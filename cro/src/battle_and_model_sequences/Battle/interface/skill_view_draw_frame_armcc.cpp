#include "skill_view_draw_records_armcc.cpp"
extern "C" void *cro_target_Battle_panelrender_0010c8(void *);
extern "C" void cro_target_Battle_attach_000720(void *,void *);
extern "C" void cro_target_Battle_panelrenderflags_0014b8(void *,unsigned,unsigned);
extern "C" const unsigned cro_address_Battle_06fc14[];

// CRO skill view draw and notification path at 0x6f840.
extern "C" void battle_skill_frame_draw_records(SkillDrawSource *source, void *first_entry, void *second_entry, void *const *selected_panel, void *owner)
{
    SkillDrawRecord draw[6];
    cro_target_Battle_copy_000490(draw, cro_address_Battle_06fc10, sizeof(SkillDrawRecord)*6);
    copy_skill_draw_record(draw[0], *source->records[0]);
    copy_skill_draw_record(draw[1], *source->records[1]);
    copy_skill_draw_record(draw[2], *source->records[2]);
    copy_skill_draw_record(draw[3], *source->records[3]);
    draw[4].handles[1] = first_entry;
    draw[4].handles[2] =
        cro_target_Battle_selectionelementsecondary_001490(source->archive, first_entry, 174, source->panel);
    draw[5].handles[1] = second_entry;
    draw[5].handles[2] =
        cro_target_Battle_selectionelementsecondary_001490(source->archive, second_entry, 174, source->panel);
    cro_target_Battle_drawprepare_001448(source->view);
    cro_target_Battle_drawsetup_0014a0(source->view, source->context, source->archive, draw, 6);
    cro_target_Battle_drawattach_0014b0(source->view, source);
    if (reinterpret_cast<const unsigned char *>(source)[46]) {
        void *render=cro_target_Battle_panelrender_0010c8(source->view);
        cro_target_Battle_panelrenderflags_0014b8(render,14,*cro_address_Battle_06fc14);
        cro_target_Battle_panelrenderflags_0014b8(render,15,*cro_address_Battle_06fc14);
        for (unsigned index=0;index<4;++index)
            cro_target_Battle_panelrenderflags_0014b8(render,reinterpret_cast<unsigned>(source->records[index]->handles[0]),0x50006);
    }
    typedef void (*Notify)(SkillDrawSource *,void *);
    Notify notify=(*reinterpret_cast<Notify *const *>(source))[18];
    notify(source,*selected_panel);
    void **cursor_owner=reinterpret_cast<void **>(static_cast<unsigned char *>(owner)+1052);
    cro_target_Battle_attach_000720(owner,*cursor_owner);
    void *cursor=*cursor_owner;
    typedef void (*Finish)(void *,SkillDrawSource *);
    Finish finish=(*reinterpret_cast<Finish *const *>(cursor))[22];
    finish(cursor,source);
}

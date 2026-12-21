// Skill view drawing records recovered from the layout path at 0x6f840.
struct SkillDrawRecord {
    union { float components[8]; void *handles[8]; };
    unsigned resource;
};
struct SkillDrawSource {
    unsigned reserved_000[3];
    void *view;
    unsigned reserved_010;
    void *archive;
    void *panel;
    void *context;
    unsigned reserved_020[5];
    const SkillDrawRecord *records[4];
};
struct SkillDrawScratch {
    void *volatile second_entry;
    SkillDrawRecord records[6];
};
extern "C" const SkillDrawRecord cro_address_Battle_06fc10[6];
extern "C" void cro_target_Battle_copy_000490(void *, const void *, unsigned);
extern "C" void *cro_target_Battle_selectionelementsecondary_001490(void *, void *, unsigned, void *);
extern "C" void cro_target_Battle_drawprepare_001448(void *);
extern "C" void cro_target_Battle_drawsetup_0014a0(void *, void *, void *, SkillDrawRecord *, unsigned);
extern "C" void cro_target_Battle_drawattach_0014b0(void *, SkillDrawSource *);
static __forceinline void copy_skill_draw_record(SkillDrawRecord &destination, const SkillDrawRecord &source)
{
    const float first=source.components[0], second=source.components[1];
    const float third=source.components[2], fourth=source.components[3];
    const float fifth=source.components[4], sixth=source.components[5];
    const float seventh=source.components[6], eighth=source.components[7];
    __schedule_barrier();
    destination.components[0]=first; destination.components[1]=second;
    destination.components[2]=third; destination.components[3]=fourth;
    destination.components[4]=fifth; destination.components[5]=sixth;
    destination.components[6]=seventh; destination.components[7]=eighth;
    destination.resource=source.resource;
}

extern "C" void battle_skill_view_draw_records(SkillDrawSource *source, void *first_entry, void *second_entry)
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
}

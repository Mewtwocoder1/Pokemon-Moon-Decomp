#include "../../../Battle/notifications/responder_view_armcc.cpp"
struct DetailPanelFrame {
    BattleCopyDetailButtons templates[4];
    union {
        struct {
            void *layout,*panel,*actor_panel;
            unsigned reserved;
            BattleCopyDetailLayout config;
            unsigned reserved_end;
        } init;
        struct {
            unsigned reserved[2];
            BattleCopyDetailHealthConfiguration health;
            unsigned remaining[3];
        } health;
        BattleCopyDetailStatusConfiguration status;
    } records;
    BattleCopyDetailButtons buttons;
    unsigned reserved[2];
    unsigned entries[4];
};
typedef char DetailFrameLayout[(offsetof(DetailPanelFrame,entries)==912)?1:-1];
__global_reg(1) BattleCopyDetailPanel *view;
__global_reg(2) unsigned index;
__global_reg(3) BattleCopyDetailParentResources *resources;
__global_reg(4) BattleCopyDetailButtons *buttons;
__global_reg(5) unsigned char *actor_slot;
__global_reg(6) BattleCopyDetailButtons *templates;
__global_reg(7) unsigned *entries;
__global_reg(8) const unsigned *entry_template;

// CRO file offsets 0xa68ac, 0xa68f4 and 0xa6ae8.
extern "C" void battle_copy_detail_build_live_button_frame(void *layout,void *archive,void *panel)
{
    DetailPanelFrame frame;
    frame.records.init.layout=layout;
    frame.records.init.panel=panel;
    frame.records.init.actor_panel=panel;
    frame.records.init.config.entry=0;
    templates=frame.templates;
    entries=frame.entries;
    buttons=&frame.buttons;
    cro_target_Battle_panelcopy_000490(frame.templates,cro_address_Battle_0a6d40,sizeof(frame.templates));
    cro_target_Battle_panelcopy_000490(buttons,&templates[index],sizeof(*buttons));
    for(unsigned i=0;i<4;++i) entries[i]=entry_template[i];
    frame.records.init.config.entry=cro_target_Battle_panelparts_000658(archive,entries[index]);
    cro_target_Battle_copydetailactorinit_067038(view->actors[index],buttons,&frame.records.init.config,
        resources->animation_context,resources->context->heap);
}

// CRO file offset 0xa6ae8. Pass the staged button configuration to the actor.
extern "C" void battle_copy_detail_submit_live_button_frame(void *layout,void *archive,void *panel)
{
    DetailPanelFrame frame;
    cro_target_Battle_panelcopy_000490(frame.templates,cro_address_Battle_0a6d40,sizeof(frame.templates));
    cro_target_Battle_panelcopy_000490(&frame.buttons,&frame.templates[index],sizeof(frame.buttons));
    frame.records.init.config.entry=cro_target_Battle_panelparts_000658(archive,entry_template[index]);
    frame.records.init.config.component=cro_target_Battle_panelpane_001358(archive,frame.records.init.config.entry,152,panel);
    cro_target_Battle_copydetailactorinit_067038(view->actors[index],&frame.buttons,&frame.records.init.config,
        resources->animation_context,resources->context->heap);
}

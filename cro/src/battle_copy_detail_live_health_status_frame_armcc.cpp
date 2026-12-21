#include "battle_copy_detail_live_initialization_frame_armcc.cpp"
struct HealthTail { unsigned words[7]; };
struct StatusTail { unsigned words[3]; };

// CRO file offset 0xa6ba0. Copy the health template's active tail into the shared initialization record.
extern "C" void battle_copy_detail_live_health_tail_frame(void *layout,void *archive,void *panel)
{
    DetailPanelFrame frame;
    cro_target_Battle_panelcopy_000490(frame.templates,cro_address_Battle_0a6d40,sizeof(frame.templates));
    cro_target_Battle_panelcopy_000490(&frame.buttons,&frame.templates[index],sizeof(frame.buttons));
    frame.records.init.config.entry=cro_target_Battle_panelparts_000658(archive,entry_template[index]);
    cro_target_Battle_copydetailactorinit_067038(view->actors[index],&frame.buttons,&frame.records.init.config,
        resources->animation_context,resources->context->heap);
    unsigned *health=frame.records.health.health.words;
    entries=health+1;
    *reinterpret_cast<HealthTail *>(entries)=*reinterpret_cast<const HealthTail *>(cro_address_Battle_0a6d44.words+1);
    health[8]=cro_address_Battle_0a6d44.words[8];
    health[9]=cro_address_Battle_0a6d44.words[9];
    health[10]=cro_address_Battle_0a6d44.words[10];
    health[0]=reinterpret_cast<unsigned>(layout);
    health[1]=view->layout_index;
    void *entry=cro_target_Battle_panelparts_000658(archive,51);
    health[4]=reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(archive,entry,213,panel));
    health[5]=reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(archive,entry,215,panel));
    health[6]=reinterpret_cast<unsigned>(cro_target_Battle_paneltextbox_0004e8(archive,entry,217,panel));
    void *memory=cro_target_Battle_panelallocate_000210(56,resources->context->heap);
    if(memory) memory=cro_target_Battle_statdetailhealthctor_001c48(memory,health,resources->context->heap);
    view->health=memory;
}

// CRO file offset 0xa6c58. Stage the status template in the overlapping record before constructing the indicator.
extern "C" void battle_copy_detail_live_status_tail_frame(void *layout,void *archive,void *panel)
{
    DetailPanelFrame frame;
    cro_target_Battle_panelcopy_000490(frame.templates,cro_address_Battle_0a6d40,sizeof(frame.templates));
    cro_target_Battle_panelcopy_000490(&frame.buttons,&frame.templates[index],sizeof(frame.buttons));
    frame.records.init.config.entry=cro_target_Battle_panelparts_000658(archive,entry_template[index]);
    cro_target_Battle_copydetailactorinit_067038(view->actors[index],&frame.buttons,&frame.records.init.config,
        resources->animation_context,resources->context->heap);
    unsigned *status=frame.records.status.words;
    *reinterpret_cast<StatusTail *>(status+1)=*reinterpret_cast<const StatusTail *>(cro_address_Battle_0a6d48+1);
    __memory_changed();
    status[0]=reinterpret_cast<unsigned>(layout);
    status[1]=view->layout_index;
    status[2]=reinterpret_cast<unsigned>(cro_target_Battle_panelparts_000658(archive,54));
    void *memory=cro_target_Battle_panelallocate_000210(28,resources->context->heap);
    if(memory) memory=cro_target_Battle_statdetailstatusctor_001c58(memory,status,resources->context->heap);
    view->status=memory;
}

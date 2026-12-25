#include "../participants/actor_motion_controls_armcc.cpp"

// CRO file offset 0x5b5d4.
extern "C" void battle_named_model_group_node_with_setting(void *reader,void *state,Command *command)
{
    int group=command->group;
    int bind,selector;
    char name[32];unsigned char copy_setting;
    cro_target_Battle_read_0005b0(reader,&bind,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0011e8(reader,name,32,1);
    cro_target_Battle_read_000e80(reader,&copy_setting,1);
    int count;
    void **actors=cro_target_Battle_group_06dc18(field<void *>(state,340),group,&count);
    void *owner=cro_target_Battle_actor_0769b0(state,selector);
    for(int i=0;i<count;++i){
        void *actor=actors[i];
        void *node=method<void *(*)(void *,const char *)>(owner,184)(owner,name);
        if(node){
            if(bind)method<void (*)(void *,void *)>(node,16)(node,field<void *>(cro_target_Battle_model_000998(actor),4));
            else cro_target_Battle_model_001020(node,field<void *>(cro_target_Battle_model_000998(actor),4));
            if(copy_setting){
                int setting=field<int>(owner,780);
                int slots=cro_target_Battle_count_000b80(cro_target_Battle_model_000998(actor));
                int selected = setting;
                __schedule_barrier();
                if (slots > 0) selected = static_cast<short>(setting + 2);
                for (int j = 0; j < slots; ++j) cro_target_Battle_enable_000ba0(cro_target_Battle_model_000998(actor), j, selected);
            }
        }
    }
}

#include "battle_action_camera_notices_armcc.cpp"

// CRO file offset 0x5c098.

// CRO file offset 0x5c960.
extern "C" void battle_sort_actor_priority_typed_parameter_order_0(void *incoming_state,unsigned char *incoming_slots,unsigned incoming_count,int incoming_code,int incoming_modifier)
{
    void * state = incoming_state;
    __schedule_barrier();
    unsigned char * slots = incoming_slots;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    int modifier = incoming_modifier;
    __schedule_barrier();
    int code = incoming_code;
    __schedule_barrier();
    if(count>=6){cro_target_Battle_assert_000188(0,0,0,0);return;}
    unsigned short *priorities=cro_address_Battle_05ca70;
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_entry_090034(state,slots[i]);
        priorities[i]=cro_target_Battle_priority_018d1c(state,entry,1);
        if(modifier&&cro_target_Battle_check_092144(field<void *>(state,4),code,slots[i]))priorities[i]+=5;
    }
    for(unsigned i=0;i<count;++i){
        for(unsigned j=i+1;j<count;++j){
            unsigned short first=priorities[i],second=priorities[j];
            if(second<first){
                priorities[i]=second;priorities[j]=first;
                unsigned char other=slots[j],current=slots[i];
                slots[i]=other;slots[j]=current;
            }
        }
    }
}

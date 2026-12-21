#include "../interface/act_selection_frame_armcc.cpp"

// CRO file offset 0x4af88.
extern "C" void battle_destroy_action_panel_with_resource(void *state, void *initial_resource)
{
    const void *table = cro_address_Battle_04afdc;
    void *resource = initial_resource;
    __schedule_barrier();
    field<const void *>(state,0)=table;
    if(resource){
        method<Action>(resource,24)(resource);
        field<void *>(state,132)=0;
    }
    if(field<void *>(state,136)){
        method<Action>(field<void *>(state,136),4)(field<void *>(state,136));
        field<void *>(state,136)=0;
    }
    cro_target_Battle_destruct_000208(state);
}

#include "battle_scene_actor_callbacks_armcc.cpp"

// CRO file offset 0x39b78.
extern "C" void battle_initialize_move_message_table_fields(void *state, unsigned id)
{
    Byte *table=cro_target_Battle_getmovetable_0001e0(field<Half>(state,614));
    field<void *>(state,732)=table;
    __schedule_barrier();
    if (id-622<=35) {
        field<Byte>(state,725)=1;
        field<void *>(state,728)=table+944;
    } else {
        for (int index=0; index<11; ++index) {
            if (cro_address_Battle_039bd0[index].move==id) {
                field<Byte>(state,725)=1;
                field<Byte>(state,726)=1;
                field<void *>(state,728)=cro_address_Battle_039bd0[index].message;
            }
        }
    }
    field<unsigned>(state,588)=0;
    cro_target_Battle_preparemessage_0755ac(state);
}

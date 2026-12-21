#include "battle_controller_lifecycle_armcc.cpp"

// CRO file offset 0xf81c. Preserve the recovered layout and stage its local field operations.
extern "C" unsigned battle_controller_finalize_reward_layout_staged_00f81c(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();

    Byte flags=field<Byte>(state,2692);
    __schedule_barrier();
    if(!(flags&8)){
        unsigned multiplier=field<Byte>(state,3244)?2:1;
        if(field<Byte>(state,3245))multiplier*=2;
        if(multiplier>1){
            field<unsigned>(state,2664)*=multiplier;
            unsigned bonus=field<unsigned>(state,2668)*multiplier;
            field<unsigned>(state,2668)=bonus;
            field<unsigned>(state,2668)=bonus>99999?99999:bonus;
        }
        unsigned total=static_cast<unsigned>(field<unsigned>(state,2664)*field<float>(field<void *>(state,12),804));
        field<unsigned>(state,2664)=total;
        field<unsigned>(state,2664)=total>999999?999999:total;
        field<Byte>(state,2692)=flags|8;
    }
    return field<unsigned>(state,2664);
}

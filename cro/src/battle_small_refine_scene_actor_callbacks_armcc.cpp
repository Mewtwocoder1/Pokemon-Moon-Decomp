#include "battle_scene_actor_callbacks_armcc.cpp"

// CRO file offset 0x37324. battle_reset_scene_actor_visibility source with original operation scheduling.
extern "C" void battle_refine_037324_captured(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();

    for (int index=0; index<4; ++index) {
        void *actor = field<void *>(state,240+4*static_cast<Byte>(index));
        if (method<Query>(actor,160)(actor)) {
            cro_target_Battle_setactoractive_076a64(actor,0);
            cro_target_Battle_setactorvisibility_07614c(actor,1,1);
        }
    }
    for (int index=0; index<4; ++index) {
        void *&view = field<void *>(state,256+4*index);
        field<Byte>(view,802) = 0;
        cro_target_Battle_resetviewmode_076020(view,4,1);
    }
}

// CRO file offset 0x3903c. battle_swap_scene_actor_slots source with original operation scheduling.
extern "C" unsigned battle_refine_03903c_field_access(void *state)
{
    if (cro_address_Battle_039150 != 3663) cro_address_Battle_039150 = 3663;
    switch (field<volatile unsigned>(state,588)) {
    case 0: {
        void *first=field<void *>(state,240+4*field<volatile Byte>(state,534));
        void *second=field<void *>(state,240+4*field<volatile Byte>(state,535));
        field<void *>(state,240+4*field<volatile Byte>(state,534))=second;
        field<void *>(state,240+4*field<volatile Byte>(state,535))=first;
        unsigned first_slot=field<volatile unsigned>(first,184);
        second=field<void *>(state,240+4*field<volatile Byte>(state,534));
        unsigned second_slot=field<volatile unsigned>(second,184);
        field<volatile unsigned>(second,184)=first_slot;
        field<volatile unsigned>(field<void *>(state,240+4*field<volatile Byte>(state,535)),184)=second_slot;
        Byte *first_entry=static_cast<Byte *>(state)+first_slot*4;
        Byte *second_entry=static_cast<Byte *>(state)+second_slot*4;
        unsigned value=field<volatile unsigned>(first_entry,32);
        field<volatile unsigned>(first_entry,32)=field<volatile unsigned>(second_entry,32);
        field<volatile unsigned>(second_entry,32)=value;
        value=field<volatile unsigned>(first_entry,112);
        field<volatile unsigned>(first_entry,112)=field<volatile unsigned>(second_entry,112);
        field<volatile unsigned>(second_entry,112)=value;
        for (int index=0; index<2; ++index) {
            Byte *slot=static_cast<Byte *>(state)+534+index;
            cro_target_Battle_resetactorslot_075958(state,*slot,0);
            void *actor=field<void *>(state,240+4 * (*slot));
            method<IndexedAction>(actor,136)(actor,1);
            cro_target_Battle_resetactor_0754f0(field<void *>(state,216),*slot);
        }
        cro_target_Battle_refreshactors_077198(field<void *>(state,216));
        ++field<volatile unsigned>(state,588);
        return 0;
    }
    case 1: return 1;
    default: return 0;
    }
}

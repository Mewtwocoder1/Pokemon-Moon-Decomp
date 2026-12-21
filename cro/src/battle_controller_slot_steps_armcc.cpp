#include "battle_controller_lifecycle_armcc.cpp"

// CRO file offset 0xfd04.
extern "C" int battle_initialize_controller_slot(Controller *state, unsigned *phase)
{
    void *config=field<void *>(state,12);
    if(field<Byte>(config,101)==2)field<Byte>(state,2690)=2;
    Byte slot=field<Byte>(config,102);
    field<Byte>(state,2686)=slot;
    Byte i;
    for(i=0;i<4;++i)
        if(cro_target_Battle_slot_089b38(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),i)==slot)break;
    field<Byte>(state,2687)=i;
    field<unsigned>(state,2556)=0;
    ++*phase;
    return 0;
}

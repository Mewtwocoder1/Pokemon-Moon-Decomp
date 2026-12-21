#include "../core/request_checks_armcc.cpp"

// CRO file offset 0x43e2c. Forward the three scalar arguments.
extern "C" void battle_forward_first_event_scalars(unsigned *value, unsigned *size, Byte *result, void *owner, float first, float second, float third)
{
    cro_target_Battle_eventfirstscalars_04416c(value, size, result, owner, first, second, third);
}

// CRO file offset 0x43e90. Forward the three scalar arguments.
extern "C" void battle_forward_second_event_scalars(unsigned *value, unsigned *size, Byte *result, void *owner, float first, float second, float third)
{
    cro_target_Battle_eventsecondscalars_0441cc(value, size, result, owner, first, second, third);
}

// CRO file offset 0x43ed8. Forward the three scalar arguments.
extern "C" void battle_forward_third_event_scalars(unsigned *value, unsigned *size, Byte *result, void *owner, float first, float second, float third)
{
    cro_target_Battle_eventthirdscalars_044260(value, size, result, owner, first, second, third);
}

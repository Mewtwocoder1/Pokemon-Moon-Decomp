#include "battle_controller_updates_armcc.cpp"

// CRO file offsets 0x10ff0 and 0x11028. Advance the phase after a completed callback.
extern "C" int battle_dispatch_link_phase(Controller *state, unsigned *phase, unsigned *progress)
{
    unsigned step = *phase;
    if (step >= 11) return 1;
    if (step == 0) {
        *progress = 0;
        ++*phase;
        return 0;
    }
    if ((state->*cro_address_Battle_011058[step])(progress)) {
        field<unsigned>(state,2556) = 0;
        ++*phase;
    }
    return 0;
}

#include "../participants/actor_model_commands_armcc.cpp"
struct TargetBindingScan {
    void *state;
    void *panel;
    int command;
    const unsigned char *bindings;
};

// CRO file offset 0x553a0.
extern "C" __value_in_regs TargetBindingScan battle_get_target_binding_scan(void *state, void *panel, int command)
{
    TargetBindingScan scan;
    scan.bindings = cro_address_Battle_05540c;
    __schedule_barrier();
    scan.state = state;
    scan.panel = panel;
    scan.command = command;
    return scan;
}

#include "../../../Battle/presentation/scene_panel_armcc.cpp"

struct HandoffMethodAddresses { const Byte *methods; const SceneHandoffConfiguration *configuration; const Byte *secondary; const Byte **signal_table; };

// CRO file offset 0x9f96c.
extern "C" __value_in_regs HandoffMethodAddresses battle_initialize_handoff_method_addresses(const Byte *methods, const SceneHandoffConfiguration *configuration, const Byte *secondary, const Byte *signal, SceneHandoffView *owner)
{
    const Byte **signal_table=&owner->signal_methods;
    owner->methods = methods;
    owner->secondary_methods = secondary;
    *signal_table = signal;
    HandoffMethodAddresses result = {methods, configuration, secondary, signal_table};
    return result;
}

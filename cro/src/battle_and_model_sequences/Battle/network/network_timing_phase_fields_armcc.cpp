#include "../../../Battle/presentation/scene_updates_armcc.cpp"

// CRO file offset 0x880cc.
extern "C" void *battle_set_network_timing_phase(int timing_id, unsigned active)
{
    BattleNetworkTiming &timing = cro_address_Battle_0880f8;
    void *game = timing.game;
    if (game) {
        timing.timing_id = timing_id;
        timing.timing_active = active;
    }
    return game;
}

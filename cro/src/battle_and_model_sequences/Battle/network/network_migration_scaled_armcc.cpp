#include "../../../Battle/network/network_static_armcc.cpp"

static __forceinline int64_t migration_milliseconds(int64_t ticks, unsigned factor)
{
    const unsigned low = static_cast<unsigned>(ticks);
    const int high = static_cast<int>(ticks >> 32);
    const int64_t upper = static_cast<int64_t>(high) * factor;
    const uint64_t lower = static_cast<uint64_t>(low) * factor;
    return upper + (lower >> 32);
}

// CRO file offset 0xaadb8.
extern "C" void battle_update_network_migration_scaled(NetworkMigrationListener *listener)
{
    if (listener->phase == 0) {
        if (listener->requested != listener->completed)
            listener->phase = 1;
        return;
    }
    if (listener->phase == 1) {
        const unsigned delay = listener->delay++;
        if (delay > 100) {
            listener->phase = 2;
            listener->delay = 0;
            cro_target_Battle_networktimingstart_001848(listener->timer_game, listener->completed + 54);
            __nop();
            __nop();
            listener->started = migration_milliseconds(cro_target_Battle_networksystemtick_000688(), 0x3e93u);
        }
        return;
    }
    if (listener->phase != 2)
        return;
    if (listener->dummy_sends != listener->requested) {
        cro_target_Battle_networkdummysend_001d70();
        ++listener->dummy_sends;
    }
    const bool ended = cro_target_Battle_networktimingend_001850(listener->timer_game, listener->completed + 54) != 0;
    __nop();
    if (ended) {
        ++listener->completed;
        listener->phase = 0;
        for (unsigned i = 0; i < 4; ++i) {
            const bool disconnected = cro_target_Battle_peerdisconnected_001d68(listener->state->header.game, i) != 0;
            __nop();
            if (disconnected && i < 4)
                listener->peers->slots[i].active = 0;
        }
        listener->peers->leader = 4;
        choose_network_leader(*listener->peers);
        const unsigned leader = listener->peers->leader;
        listener->state->header.field_00b = leader;
        if (leader == 4)
            listener->failed = 1;
    } else {
        __nop();
        const int64_t now = migration_milliseconds(cro_target_Battle_networksystemtick_000688(), 0x3e93u);
        __schedule_barrier();
        if (now - listener->started > 60000) {
            const bool online = cro_target_Battle_networkmode_001d08() == 2;
            __nop();
            if (!online)
                return;
            const bool manager = cro_target_Battle_errormanager_001898() != 0;
            __nop();
            if (manager)
                report_network_migration_error();
        }
    }
}

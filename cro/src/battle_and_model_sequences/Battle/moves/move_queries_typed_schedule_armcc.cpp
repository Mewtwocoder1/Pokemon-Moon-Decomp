#include "../../../Battle/moves/move_queries_armcc.cpp"

// CRO file offset 0x851b4.
extern "C" unsigned battle_queue_registered_slot_effect_schedule_natural(
    const BattleModeTwoParticipant *participant, unsigned key, unsigned argument)
{
    const unsigned effect_key = key;
    const unsigned effect_argument = argument;

    const volatile BattleQueuedEffectHandler *const handlers = cro_address_Battle_085298;
    const unsigned count = 335;

    unsigned index = 0;
    do {
        const unsigned registered = handlers[index].key;
        if (registered != effect_key)
            continue;

        const unsigned slot = participant->slot;
        unsigned group = 0;

        unsigned visited = 0;
        BattleQueuedSlotEntry *entry =
            static_cast<BattleQueuedSlotEntry *>(cro_target_Battle_getslotentry_0601a8(group, slot));
        if (entry) {
            do {
                __nop();
                if (entry->key == effect_key)
                    return 0;
                ++visited;
                if (visited > 8)
                    return 0;
                entry = cro_target_Battle_findnextslotentry_060080(entry);
            } while (entry);
        }

        unsigned configuration;
        const unsigned prepared = handlers[index].prepare(&configuration);
        if (!prepared)
            return 0;
        cro_target_Battle_createslotentry_0601fc(group, effect_key, 2, effect_argument, slot, prepared,
            static_cast<unsigned short>(configuration));
        return 1;
    } while (++index < count);
    return 0;
}

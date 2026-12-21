#include "battle_participant_callbacks_armcc.cpp"

// CRO file offset 0x1ec24.

// CRO file offset 0x18db0.
extern "C" void battle_collect_participant_action_records_near_7(Byte *selected_index, Byte *selected, Byte *count, CallbackQueueRecord *records, unsigned mode, CallbackContext *context)
{
    unsigned size = cro_target_Battle_collectparticipantactions_017800(context, mode, records);
    *count = size;
    if (size)
        cro_target_Battle_sortparticipantactions_0157ac(context, records, 0, static_cast<Byte>(size - 1), 0);
    size = *count;
    for (unsigned index = 0; index < size; ++index) {
        if ((records[index].action[0] & 15) == 6) {
            const unsigned slot = records[index].participant->slot;
            for (unsigned other = 0; other < size; ++other) {
                if (records[other].participant->slot == slot && (records[other].action[0] & 15) == 1)
                    cro::field<Byte>(&records[other], 19) = 1;
            }
        }
    }
    for (unsigned index = 0; index < *count; ++index) {
        const unsigned kind = records[index].action[0] & 15;
        if (kind == 1 || kind == 5) {
            *selected_index = index;
            *selected = 1;
            return;
        }
    }
    *selected = 0;
}

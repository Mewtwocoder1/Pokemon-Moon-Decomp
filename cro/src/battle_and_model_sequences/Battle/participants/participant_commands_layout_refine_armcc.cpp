#include "../../../Battle/participants/participant_commands_armcc.cpp"

// CRO file offset 0x7d110. Preserve the recovered layout and stage its local field operations.
extern "C" void battle_update_packed_participant_parameter_layout_staged_07d110(SlotCommandPair * incoming_pair, unsigned incoming_value)
{
    SlotCommandPair * pair = incoming_pair;
    unsigned value = incoming_value;
    __schedule_barrier();

    const unsigned kind = pair->command & 7;
    __schedule_barrier();
    if (kind == 1) {
        reinterpret_cast<volatile PackedCommandParameter *>(pair)->parameter = value;
    } else if (kind == 3 || kind == 2) {
        reinterpret_cast<volatile PackedCommandParameter *>(pair)->parameter = value;
    } else if (kind == 4) {
        reinterpret_cast<volatile PackedCommandWideParameter *>(pair)->parameter = value;
    }
}

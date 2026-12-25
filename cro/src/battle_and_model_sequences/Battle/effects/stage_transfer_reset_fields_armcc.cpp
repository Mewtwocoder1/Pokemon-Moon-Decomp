#include "../../../Battle/effects/stage_updates_armcc.cpp"
extern "C" unsigned battle_read_transfer_stage_word(const void *);
extern "C" unsigned battle_read_transfer_stage_byte(const void *);

// CRO file offset 0x8d10c. Transfer participant stages and reset the donor fields.
extern "C" void battle_transfer_and_reset_stages_at_08d10c(
    StageTransferParticipant *source, StageTransferParticipant *destination)
{
    unsigned index = 0;
    StageTransferParticipant *const donor = source;
    StageTransferParticipant *const receiver = destination;
    __schedule_barrier();
    receiver->first_stages = battle_read_transfer_stage_word(donor);
    receiver->middle_stages = donor->middle_stages;
    receiver->last_stage = static_cast<unsigned char>(battle_read_transfer_stage_byte(donor));
    receiver->transfer_counter = donor->transfer_counter;

    for (; index < 42; ++index) {
        if ((static_cast<unsigned>(donor->records[index]) & 7) &&
            cro_target_Battle_cantransferrecord_093348(index, receiver)) {
            receiver->records[index] = donor->records[index];
            receiver->counters[index] = donor->counters[index];
        }
    }

    unsigned char *const source_flags = donor->transfer_flags;
    unsigned char *const destination_flags = receiver->transfer_flags;
    __schedule_barrier();
    if (source_flags[1] & 4) {
        destination_flags[1] |= 4;
        const unsigned short first = cro_target_Battle_gettransferstat_07f970(receiver, 8);
        const unsigned short second = cro_target_Battle_gettransferstat_07f970(receiver, 9);
        cro_target_Battle_settransferstat_08d554(receiver, 8, second);
        cro_target_Battle_settransferstat_08d554(receiver, 9, first);
    }
    if (source_flags[1] & 2)
        destination_flags[1] |= 2;

    donor->transfer_counter = 0;
    cro_target_Battle_cleartransferredrecords_07bc58(donor, 2);
    volatile unsigned char *const stages = reinterpret_cast<unsigned char *>(donor) + 490;
    stages[1] = 6;
    stages[2] = 6;
    stages[3] = 6;
    stages[4] = 6;
    stages[5] = 6;
    stages[6] = 6;
    *reinterpret_cast<__packed unsigned short *>(source_flags) = 0;
    donor->pending_transfer = 0;
}

// CRO file offset 0x8d110. Transfer participant stages and reset the donor fields.
extern "C" void battle_transfer_and_reset_stages_at_08d110(
    StageTransferParticipant *source, StageTransferParticipant *destination)
{
    unsigned index = 0;
    StageTransferParticipant *const donor = source;
    StageTransferParticipant *const receiver = destination;
    __schedule_barrier();
    receiver->first_stages = battle_read_transfer_stage_word(donor);
    receiver->middle_stages = donor->middle_stages;
    receiver->last_stage = static_cast<unsigned char>(battle_read_transfer_stage_byte(donor));
    receiver->transfer_counter = donor->transfer_counter;

    for (; index < 42; ++index) {
        if ((static_cast<unsigned>(donor->records[index]) & 7) &&
            cro_target_Battle_cantransferrecord_093348(index, receiver)) {
            receiver->records[index] = donor->records[index];
            receiver->counters[index] = donor->counters[index];
        }
    }

    unsigned char *const source_flags = donor->transfer_flags;
    unsigned char *const destination_flags = receiver->transfer_flags;
    __schedule_barrier();
    if (source_flags[1] & 4) {
        destination_flags[1] |= 4;
        const unsigned short first = cro_target_Battle_gettransferstat_07f970(receiver, 8);
        const unsigned short second = cro_target_Battle_gettransferstat_07f970(receiver, 9);
        cro_target_Battle_settransferstat_08d554(receiver, 8, second);
        cro_target_Battle_settransferstat_08d554(receiver, 9, first);
    }
    if (source_flags[1] & 2)
        destination_flags[1] |= 2;

    donor->transfer_counter = 0;
    cro_target_Battle_cleartransferredrecords_07bc58(donor, 2);
    volatile unsigned char *const stages = reinterpret_cast<unsigned char *>(donor) + 490;
    stages[1] = 6;
    stages[3] = 6;
    *reinterpret_cast<__packed unsigned short *>(source_flags) = 0;
    donor->pending_transfer = 0;
}

#include "battle_participant_view_lifecycle_armcc.cpp"

struct ParticipantDurationState { unsigned limit; unsigned elapsed; };
struct ParticipantModifiedCounterRead { unsigned limit; unsigned elapsed; unsigned previous; void *participant; };

// CRO file offsets 0x28584, 0x28594.
extern "C" __value_in_regs ParticipantDurationState battle_read_timed_record_duration(void *participant)
{
    unsigned long long *record=&cro::field<unsigned long long>(participant, 80);
    unsigned limit = cro_target_Battle_getrecordvalue_07c358(record);
    unsigned elapsed = cro::field<Byte>(participant, 374);
    if (limit) {
        elapsed = static_cast<Byte>(elapsed+1);
        cro::field<Byte>(participant, 374) = elapsed;
    }
    ParticipantDurationState result = {limit, elapsed};
    return result;
}

// CRO file offset 0x2860c.
extern "C" __value_in_regs ParticipantModifiedCounterRead battle_read_modified_counter_guarded(void *participant)
{
    unsigned long long *record=&cro::field<unsigned long long>(participant, 48);
    ParticipantModifiedCounterRead result;
    result.limit = cro_target_Battle_getrecordvalue_07c358(record);
    if (result.limit){
        result.elapsed=!(cro::field<unsigned>(participant, 160)&7)&&cro::field<Half>(participant, 564)==48?2:1;
        __schedule_barrier();
        result.previous = cro::field<Byte>(participant, 370);
        result.elapsed = static_cast<Byte>(result.elapsed+result.previous);
        cro::field<Byte>(participant, 370) = result.elapsed;
    }else{
        result.previous = cro::field<Byte>(participant, 370);
        result.elapsed = result.previous;
    }
    result.participant = participant;
    return result;
}

// CRO file offsets 0x28620, 0x28630.
extern "C" __value_in_regs ParticipantModifiedCounterRead battle_increment_active_modified_record(void *participant)
{
    unsigned long long *record=&cro::field<unsigned long long>(participant, 48);
    ParticipantModifiedCounterRead result;
    result.limit = cro_target_Battle_getrecordvalue_07c358(record);
    if (!result.limit){
        result.elapsed = 0;
        result.previous = 0;
        result.participant = participant;
        return result;
    }
    result.elapsed=!(cro::field<unsigned>(participant, 160)&7)&&cro::field<Half>(participant, 564)==48?2:1;
    __schedule_barrier();
    result.previous = cro::field<Byte>(participant, 370);
    result.elapsed = static_cast<Byte>(result.elapsed+result.previous);
    cro::field<Byte>(participant, 370) = result.elapsed;
    result.participant = participant;
    return result;
}

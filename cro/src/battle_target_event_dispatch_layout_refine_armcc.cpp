#include "battle_target_event_dispatch_armcc.cpp"

// CRO file offset 0x16ec4. Preserve the recovered layout and stage its argument captures.
extern "C" int battle_reorder_target_event_record_layout_capture_016ec4(TargetEventRecords * incoming_state, TargetEventRecord * incoming_record, unsigned incoming_start)
{
    TargetEventRecords * state = incoming_state;
    __schedule_barrier();
    TargetEventRecord * record = incoming_record;
    __schedule_barrier();
    unsigned start = incoming_start;
    __schedule_barrier();
    int found = -1, free_index = -1;
    const int count = state->count;
    for (int index = start; index < count; ++index) {
        if (&state->records[index] == record) {
            found = index;
            break;
        }
    }
    for (int index = start; index < count; ++index) {
        if (!state->records[index].consumed) {
            free_index = index;
            break;
        }
    }
    if (found < 0 || free_index < 0 || found <= free_index)
        return -1;
    TargetEventRecord *scratch = &cro::field<TargetEventRecord>(state, 4172);
    *scratch = *record;
    for (int index = found; index > free_index; --index)
        state->records[index] = state->records[index - 1];
    state->records[free_index] = *scratch;
    return free_index;
}

// CRO file offset 0x16ec4. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_reorder_target_event_record_layout_fields_016ec4(TargetEventRecords *state, TargetEventRecord *record, unsigned start)
{
    int found = -1, free_index = -1;
    __schedule_barrier();
    const int count = state->count;
    __schedule_barrier();
    for (int index = start; index < count; ++index) {
        if (&state->records[index] == record) {
            found = index;
            break;
        }
    }
    for (int index = start; index < count; ++index) {
        if (!state->records[index].consumed) {
            free_index = index;
            break;
        }
    }
    if (found < 0 || free_index < 0 || found <= free_index)
        return -1;
    TargetEventRecord *scratch = &cro::field<TargetEventRecord>(state, 4172);
    __schedule_barrier();
    *scratch = *record;
    for (int index = found; index > free_index; --index)
        state->records[index] = state->records[index - 1];
    state->records[free_index] = *scratch;
    return free_index;
}

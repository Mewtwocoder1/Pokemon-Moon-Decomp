#include "battle_turn_phases_armcc.cpp"

// Live state, phase result and status values of the queue processor.
__global_reg(1) unsigned turn_result;
__global_reg(2) unsigned char *turn_queue;
__global_reg(3) TurnState *turn_state;
__global_reg(5) unsigned ready_status;
__global_reg(6) unsigned finished_status;
__global_reg(7) unsigned pending_status;
__global_reg(8) ActionRecord *action_records;

// CRO file offset 0x16c48.
extern "C" unsigned battle_turn_read_resort_flag()
{
    return turn_queue[63];
}

// CRO file offsets 0x16cd8 and 0x16cf8.
extern "C" void battle_turn_store_finished_status()
{
    turn_state->status = finished_status;
}

extern "C" void battle_turn_store_pending_status()
{
    turn_state->status = pending_status;
}

// CRO file offsets 0x16d68–0x16d6c.
extern "C" unsigned battle_turn_finish_ready_queue(unsigned ready)
{
    if (ready) {
        ready = turn_state->recordCount;
        turn_state->status = finished_status;
    }
    return ready;
}

// CRO file offsets 0x16d78–0x16d7c.
extern "C" unsigned battle_turn_finish_pending_phase(unsigned count)
{
    if (turn_result == 1) {
        count = turn_state->recordCount;
        turn_state->status = pending_status;
    }
    return count;
}

// CRO file offsets 0x16d88–0x16d8c.
extern "C" unsigned battle_turn_finish_ready_phase(unsigned count)
{
    if (turn_result == 2) {
        count = turn_state->recordCount;
        turn_state->status = ready_status;
    }
    return count;
}

// CRO file offset 0x16eb8.
extern "C" void battle_turn_store_next_phase(void *, unsigned phase)
{
    turn_state->status = phase;
}

// CRO file offset 0x16c38. Establish the record's page base on the active queue path.
extern "C" void battle_turn_capture_record_page(unsigned count)
{
    if (count > turn_result)
        action_records = reinterpret_cast<ActionRecord *>(reinterpret_cast<Byte *>(turn_state) + 3072);
}

// CRO file offset 0x16c3c.
extern "C" void battle_turn_capture_queue_page(unsigned count)
{
    if (count > turn_result)
        turn_queue = reinterpret_cast<Byte *>(turn_state) + 3584;
}

// CRO file offset 0x16c40.
extern "C" void battle_turn_finish_record_address(unsigned count)
{
    if (count > turn_result)
        action_records = reinterpret_cast<ActionRecord *>(reinterpret_cast<Byte *>(action_records) + 620);
}

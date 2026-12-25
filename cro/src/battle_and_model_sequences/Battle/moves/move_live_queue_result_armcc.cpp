struct QueuedMovePayload {unsigned first, second, third, fourth, fifth;};
struct QueuedMoveResult {unsigned first, second, third, fourth;};
struct QueuedMoveFrame {unsigned fifth, result;};
__global_reg(1) unsigned saved_count;
__global_reg(2) unsigned saved_kind;
__global_reg(3) unsigned saved_mode;
__global_reg(4) unsigned saved_slot;
__global_reg(5) unsigned saved_zero;
__global_reg(6) unsigned saved_index;
__global_reg(7) QueuedMovePayload *queue_destination;
__global_reg(8) unsigned saved_flags;

// CRO file offset 0x20c2c. Retain the queued-move result through the five-word record transfer.
extern "C" unsigned battle_queued_move_result_live(unsigned first, unsigned second, unsigned third, unsigned fourth, unsigned fifth, unsigned result)
{
    unsigned last_word = fifth;
    unsigned queue_result = result;
    QueuedMovePayload payload = {first, second, third, fourth, last_word};
    *queue_destination = payload;
    return queue_result;
}

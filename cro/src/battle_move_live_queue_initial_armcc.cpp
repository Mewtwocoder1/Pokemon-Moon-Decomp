struct QueuedMoveWords {unsigned first, second, third, fourth, fifth;};
struct QueueMoveResult {unsigned first, second, third, fourth;};
__global_reg(1) unsigned owner;
__global_reg(2) unsigned kind;
__global_reg(3) unsigned mode;
__global_reg(4) unsigned slot;
__global_reg(5) unsigned queue_index;
__global_reg(6) unsigned previous;
__global_reg(7) QueuedMoveWords *scratch;
__global_reg(8) unsigned saved_flags;

// CRO file offset 0x20a84. Capture the initial result before advancing the queue index.
extern "C" unsigned battle_queued_move_initial_result_live(unsigned first, unsigned second, unsigned third, unsigned fourth, unsigned fifth)
{
    const unsigned retained = fifth;
    const unsigned result = queue_index;
    ++queue_index;
    QueuedMoveWords words = {first, second, third, fourth, retained};
    *scratch = words;
    return result;
}

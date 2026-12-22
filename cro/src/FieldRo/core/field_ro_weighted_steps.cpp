#ifdef NON_MATCHING
// A row contains the overall weight and ten individual steps.
// The outer selection starts at 0x856c and the inner loop at 0x85cc.
// Only the matching address operations and component load are placed.
namespace {
struct Row { float weight; float steps[10]; };
struct Sequence {
    const float *points;
    unsigned reserved;
    float scale;
    const Row *rows;
    unsigned count;
};
}
// Reserve the caller's live registers across the selected access.
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0085cc, text +0x00844c.
extern "C" float field_ro_locate_weighted_step_at_0085cc(
    const Sequence *sequence, float value)
{
    float remaining = sequence->scale * value;
    unsigned row = 0;
    for (; row < sequence->count; ++row) {
        const float weight = sequence->rows[row].weight;
        if (remaining <= weight)
            break;
        remaining -= weight;
    }
    int step = 0;
    float weight;
    for (; step < 10; ++step) {
        weight = sequence->rows[row].steps[step];
        if (weight >= remaining)
            break;
        remaining -= weight;
    }
    const float *points = sequence->points + row * 3;
    return points[0] + points[3] * step + points[6] * (remaining / weight);
}
#endif

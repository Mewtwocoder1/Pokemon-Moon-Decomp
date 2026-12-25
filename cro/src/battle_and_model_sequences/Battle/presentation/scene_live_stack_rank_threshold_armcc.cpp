#include "../../../leaf_fields.hpp"
using cro::field;
struct ThresholdArgs { unsigned score; int threshold; unsigned other,count; };
struct SceneLiveStackRankThresholdFrame { volatile int thresholds[6]; };
__global_reg(1) unsigned index;

// CRO file offset 0x3cd68.
extern "C" __value_in_regs ThresholdArgs battle_scene_live_stack_rank_threshold_threshold(unsigned score,unsigned prior,unsigned other,unsigned count,SceneLiveStackRankThresholdFrame frame)
{
    ThresholdArgs args={score,frame.thresholds[index],other,count}; return args;
}

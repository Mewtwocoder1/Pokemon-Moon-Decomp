#include "../../../leaf_fields.hpp"
using cro::field;
struct EffectLiveStackResultStatusFrame { unsigned char preceding_0[8]; unsigned char status; };
__global_reg(6) unsigned status;

// CRO file offset 0x19260.
extern "C" void battle_effect_live_stack_result_status_status(unsigned first,unsigned second,unsigned third,unsigned fourth,EffectLiveStackResultStatusFrame frame)
{
    status=(*reinterpret_cast<volatile unsigned char *>(&frame.status));
}

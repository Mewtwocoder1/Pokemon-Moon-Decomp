#include "../../../leaf_fields.hpp"
using cro::field;
struct ActiveArgs { unsigned result,active; };
struct SceneLiveStackSlotActiveFrame { unsigned char preceding_0[56]; unsigned char active; };

// CRO file offset 0x5c158.
extern "C" __value_in_regs ActiveArgs battle_scene_live_stack_slot_active_active(unsigned first,unsigned second,unsigned third,unsigned fourth,SceneLiveStackSlotActiveFrame frame)
{
    ActiveArgs args={first,(*reinterpret_cast<volatile unsigned char *>(&frame.active))}; return args;
}

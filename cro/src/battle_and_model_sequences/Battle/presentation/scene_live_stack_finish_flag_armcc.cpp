#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneLiveStackFinishFlagFrame { unsigned char preceding_0[120]; unsigned char flag; };

// CRO file offset 0x5b938.
extern "C" unsigned battle_scene_live_stack_finish_flag_flag(unsigned first,unsigned second,unsigned third,unsigned fourth,SceneLiveStackFinishFlagFrame frame)
{
    return (*reinterpret_cast<volatile unsigned char *>(&frame.flag));
}

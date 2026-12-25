#include "../../../leaf_fields.hpp"
using cro::field;
struct SceneSlots { unsigned state,command,second; };
__global_reg(1) unsigned char *scene;

// CRO file offsets 0x36e54 and 0x36e58.
extern "C" __value_in_regs SceneSlots battle_scene_compare_reverse_22(unsigned first,unsigned command,unsigned second)
{
    if(command==22) { second=scene[534]; command=scene[536]; }
    SceneSlots result={first,command,second};
    return result;
}

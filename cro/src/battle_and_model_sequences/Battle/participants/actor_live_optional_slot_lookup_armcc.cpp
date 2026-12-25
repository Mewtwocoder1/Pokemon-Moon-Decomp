#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *actor;

// CRO file offset 0x3fa38.
extern "C" unsigned battle_actor_capture_optional_slot(unsigned state)
{
    if(state==1) state=field<unsigned>(actor,780);
    return state;
}

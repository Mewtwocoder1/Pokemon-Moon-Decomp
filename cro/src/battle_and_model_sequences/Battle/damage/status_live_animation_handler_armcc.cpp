#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *animation_state;
__global_reg(5) unsigned finished_animation_handler;

// CRO file offsets 0xba48, 0xbac0 and 0xbb28.
extern "C" unsigned battle_status_capture_handler_parameter(unsigned animation_handler)
{
    if(animation_handler==finished_animation_handler) animation_handler=field<unsigned>(animation_state,56);
    return animation_handler;
}

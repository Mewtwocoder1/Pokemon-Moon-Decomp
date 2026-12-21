#include "leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *animation_state;
__global_reg(5) unsigned finished_handler;

// CRO file offsets 0xba48, 0xbac0 and 0xbb28.
extern "C" unsigned battle_status_capture_handler_parameter(unsigned handler)
{
    if(handler==finished_handler) handler=field<unsigned>(animation_state,56);
    return handler;
}

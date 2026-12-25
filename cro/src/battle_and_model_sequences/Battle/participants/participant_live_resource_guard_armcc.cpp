#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *participant_view;

// CRO file offset 0x2663c.
extern "C" unsigned battle_participant_capture_alternate_view_resource(unsigned resource)
{
    if(!resource) resource=field<unsigned>(participant_view,3588);
    return resource;
}

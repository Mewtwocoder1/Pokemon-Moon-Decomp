#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(3) unsigned char *view;

// CRO file offset 0x9aa7c.
extern "C" unsigned battle_view_capture_existing_layout(unsigned initialized)
{
    if(initialized) initialized=field<unsigned>(view,192);
    return initialized;
}

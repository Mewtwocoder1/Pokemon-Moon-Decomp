#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(3) unsigned char *context;

// CRO file offset 0x6787c.
extern "C" void battle_widget_live_responder_animation_context_context()
{
    context=field<unsigned char *>(context,1096);
}

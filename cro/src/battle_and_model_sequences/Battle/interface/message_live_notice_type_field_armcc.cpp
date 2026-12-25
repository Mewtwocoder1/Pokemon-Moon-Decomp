#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *notice;

// CRO file offset 0x60bc8.
extern "C" void battle_message_live_notice_type_field_type(unsigned prior,unsigned first,unsigned second,unsigned type)
{
    notice[48]=type;
}

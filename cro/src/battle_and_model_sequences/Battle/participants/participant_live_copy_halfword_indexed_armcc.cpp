#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *destination;

// CRO file offset 0x8d0a8.
extern "C" void battle_participant_live_copy_halfword_indexed_value(unsigned value,unsigned first,unsigned second,unsigned char *offset)
{
    *reinterpret_cast<unsigned short *>(reinterpret_cast<unsigned>(offset)+reinterpret_cast<unsigned>(destination))=value;
}

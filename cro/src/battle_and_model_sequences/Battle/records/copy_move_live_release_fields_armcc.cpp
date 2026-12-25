#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *view;
__global_reg(4) unsigned char *slot;
__global_reg(6) unsigned clear;

// CRO file offset 0xa7dc0.
extern "C" void battle_copy_move_live_release_fields_move()
{
    field<unsigned>(slot,164)=clear;
}

// CRO file offset 0xa7e04.
extern "C" void battle_copy_move_live_release_fields_status()
{
    field<unsigned>(view,156)=clear;
}

// CRO file offset 0xa7e14.
extern "C" void battle_copy_move_live_release_fields_helper()
{
    field<unsigned>(view,140)=clear;
}

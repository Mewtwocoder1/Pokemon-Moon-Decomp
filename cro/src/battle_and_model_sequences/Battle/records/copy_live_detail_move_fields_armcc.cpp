#include "../../../leaf_fields.hpp"
using cro::field;
struct DetailArgs { void *view; unsigned count; };
__global_reg(5) unsigned char *participant;
__global_reg(2) unsigned index;
__global_reg(3) unsigned char *move;
__global_reg(7) unsigned move_id;

// CRO file offset 0xa7170.
extern "C" void battle_copy_live_detail_move_fields_move()
{
    move=participant+index*8;
}

// CRO file offset 0xa7178.
extern "C" void battle_copy_live_detail_move_fields_move_id()
{
    move_id=field<unsigned short>(move,80);
}

// CRO file offset 0xa71dc.
extern "C" __value_in_regs DetailArgs battle_copy_live_detail_move_fields_move_count(void *view)
{
    DetailArgs args={view,participant[112]}; return args;
}

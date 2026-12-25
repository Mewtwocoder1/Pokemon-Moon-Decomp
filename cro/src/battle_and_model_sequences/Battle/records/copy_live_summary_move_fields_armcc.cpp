#include "../../../leaf_fields.hpp"
using cro::field;
struct DetailArgs { void *view; unsigned count; };
__global_reg(5) unsigned char *participant;
__global_reg(1) unsigned index;
__global_reg(4) unsigned char *view;
__global_reg(3) unsigned char *move;
__global_reg(6) unsigned char *row;
__global_reg(7) unsigned value;
__global_reg(8) unsigned char *config;

// CRO file offset 0xa7af0.
extern "C" __value_in_regs DetailArgs battle_copy_live_summary_move_fields_move_count(void *panel)
{
    DetailArgs args={panel,participant[112]}; return args;
}

// CRO file offset 0xa7afc.
extern "C" void battle_copy_live_summary_move_fields_config(unsigned char *parent)
{
    config=parent+132;
}

// CRO file offset 0xa7b28.
extern "C" void battle_copy_live_summary_move_fields_row()
{
    row=view+4*index;
}

// CRO file offset 0xa7b40.
extern "C" void battle_copy_live_summary_move_fields_move()
{
    move=participant+8*index;
}

// CRO file offset 0xa7b58.
extern "C" void battle_copy_live_summary_move_fields_value()
{
    value=field<unsigned>(move,84);
}

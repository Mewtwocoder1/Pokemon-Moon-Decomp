#include "../../../leaf_fields.hpp"
using cro::field;
struct MenuArgs { void *owner; unsigned char *result; void *party; };
__global_reg(4) unsigned char *entry;
__global_reg(7) unsigned mode;

// CRO file offset 0x6abd8.
extern "C" __value_in_regs MenuArgs battle_menu_live_participant_result_fields_result(void *owner,void *unused,void *party)
{
    MenuArgs args={owner,entry+26,party}; return args;
}

// CRO file offset 0x6ac00.
extern "C" void battle_menu_live_participant_result_fields_ready(unsigned ready)
{
    entry[27]=ready;
}

// CRO file offset 0x6ac24.
extern "C" void battle_menu_live_participant_result_fields_count(unsigned count)
{
    entry[28]=count;
}

// CRO file offset 0x6ac58.
extern "C" bool battle_menu_live_participant_result_fields_mode()
{
    return mode==1||mode==3;
}

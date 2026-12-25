#include "../../../leaf_fields.hpp"
using cro::field;
struct NoticeArgs { void *list; unsigned count; void *request; };
__global_reg(1) unsigned char *state;
__global_reg(4) unsigned clear;

// CRO file offset 0x2244.
extern "C" __value_in_regs NoticeArgs battle_command_live_party_notice_fields_request(void *list,unsigned count)
{
    NoticeArgs args={list,count,state+2736}; return args;
}

// CRO file offset 0x22bc.
extern "C" __value_in_regs NoticeArgs battle_command_live_party_notice_fields_selection(void *list,unsigned count)
{
    NoticeArgs args={list,count,reinterpret_cast<void *>(state[2707])}; return args;
}

// CRO file offset 0x2308.
extern "C" void battle_command_live_party_notice_fields_clear()
{
    field<unsigned>(state,3068)=clear;
}

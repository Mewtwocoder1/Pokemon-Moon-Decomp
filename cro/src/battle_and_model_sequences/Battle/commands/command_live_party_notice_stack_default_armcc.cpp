#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandLivePartyNoticeStackDefaultFrame { unsigned char preceding_0[8]; unsigned short id; };
__global_reg(4) unsigned clear;

// CRO file offset 0x20ec.
extern "C" void battle_command_live_party_notice_stack_default_id()
{
    volatile CommandLivePartyNoticeStackDefaultFrame frame; frame.id=clear;
}

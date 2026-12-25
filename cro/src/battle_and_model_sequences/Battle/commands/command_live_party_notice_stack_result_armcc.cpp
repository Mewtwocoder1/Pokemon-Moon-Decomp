#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandLivePartyNoticeStackResultFrame { unsigned char preceding_0[20]; unsigned char mode; };
__global_reg(6) unsigned mode;

// CRO file offset 0x2130.
extern "C" void battle_command_live_party_notice_stack_result_mode(unsigned first,unsigned second,unsigned third,unsigned fourth,CommandLivePartyNoticeStackResultFrame frame)
{
    mode=(*reinterpret_cast<volatile unsigned char *>(&frame.mode));
}

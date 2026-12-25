#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandLiveStackNoticeOwnerFrame { unsigned char prior[44]; void * volatile owner; };
__global_reg(6) void *owner;
__global_reg(5) void *record;

// CRO file offset 0x156ac.
extern "C" void battle_command_live_stack_notice_owner_owner(unsigned active,unsigned unused,unsigned other,unsigned mode,CommandLiveStackNoticeOwnerFrame frame)
{
    if(active&&record) owner=frame.owner;
}

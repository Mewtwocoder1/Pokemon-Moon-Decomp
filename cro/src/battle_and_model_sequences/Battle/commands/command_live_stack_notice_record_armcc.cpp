#include "../../../leaf_fields.hpp"
using cro::field;
struct CommandLiveStackNoticeRecordFrame { unsigned char prior[16]; void * record; };
__global_reg(5) void *record;

// CRO file offset 0x156b0.
extern "C" void battle_command_live_stack_notice_record_record(unsigned enabled)
{
    volatile CommandLiveStackNoticeRecordFrame frame; if(enabled&&record) frame.record=record;
}

#include "../../../leaf_fields.hpp"
using cro::field;
struct MessageLiveStackArchiveCountFrame { unsigned arguments[4]; unsigned char preceding_0[40]; unsigned count; };
__global_reg(1) unsigned count;

// CRO file offset 0xab958.
extern "C" void battle_message_live_stack_archive_count_count(MessageLiveStackArchiveCountFrame frame)
{
    count=frame.count;
}

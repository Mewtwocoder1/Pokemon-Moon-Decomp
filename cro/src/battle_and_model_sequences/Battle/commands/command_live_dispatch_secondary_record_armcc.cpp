#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *record;

// CRO file offset 0x6874.
extern "C" void battle_command_live_dispatch_secondary_record_record()
{
    record+=136;
}

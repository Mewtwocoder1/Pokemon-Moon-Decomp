#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned char *state;

// CRO file offset 0x6af4.
extern "C" void battle_command_live_secondary_slot_record_record(void *record)
{
    field<void *>(state,3032)=record;
}

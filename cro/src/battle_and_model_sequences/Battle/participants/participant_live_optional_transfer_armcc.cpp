#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *participant_record;
__global_reg(5) void *participant;

// CRO file offset 0x6ac34.
extern "C" void battle_participant_store_eligible_transfer(unsigned inactive)
{
    if(!inactive) field<void *>(participant_record,32)=participant;
}

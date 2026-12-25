#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *item_record;
__global_reg(2) unsigned item;

// CRO file offset 0xd1114.
extern "C" void battle_participant_store_transferred_item(unsigned present)
{
    if(present) field<unsigned>(item_record,4)=item;
}

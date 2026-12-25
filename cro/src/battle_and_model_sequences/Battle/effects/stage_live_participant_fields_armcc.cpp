#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(4) unsigned char *receiver;
__global_reg(2) unsigned char *source;
__global_reg(1) unsigned char *receiver_tail;

extern "C" void battle_stage_store_live_word(void *,void *,unsigned value)
{
    field<unsigned>(receiver,490)=value;
}

extern "C" void battle_stage_store_live_entry(unsigned entry)
{
    receiver[496]=entry;
}

extern "C" void battle_stage_capture_live_receiver_tail()
{
    receiver_tail=receiver+512;
}

extern "C" void battle_stage_restore_live_source_neutral(unsigned,unsigned neutral)
{
    source[490]=neutral;
}

#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *target_queue;
__global_reg(5) unsigned clear_flags;
__global_reg(3) unsigned char *target_history;

// CRO file offset 0xb3288. Initialize the six words of flags in a packed queue record.
extern "C" void battle_target_clear_live_queue_flags()
{
    field<volatile unsigned>(target_queue,1)=clear_flags;
    field<volatile unsigned>(target_queue,5)=clear_flags;
    field<volatile unsigned>(target_queue,9)=clear_flags;
    field<volatile unsigned>(target_queue,13)=clear_flags;
    field<volatile unsigned>(target_queue,17)=clear_flags;
    field<volatile unsigned>(target_queue,21)=clear_flags;
}

extern "C" void battle_target_clear_live_pending(unsigned char *target_fields)
{
    target_fields[220]=clear_flags;
}

extern "C" void battle_target_clear_live_cursor()
{
    target_history[268]=clear_flags;
}

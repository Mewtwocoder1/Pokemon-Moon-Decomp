#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *targets;
__global_reg(3) unsigned char *owner_slot;
__global_reg(4) unsigned command;

// CRO file offset 0x87500.
extern "C" void battle_target_live_event_queue_list_base(unsigned char *owner)
{
    targets=owner+6144;
}

// CRO file offset 0x8754c.
extern "C" unsigned battle_target_live_event_queue_pending()
{
    return owner_slot[3664];
}

// CRO file offset 0x87564.
extern "C" void battle_target_live_event_queue_clear_pending()
{
    owner_slot[3664]=command;
}

// CRO file offset 0x875b4.
extern "C" void battle_target_live_event_queue_queue_first()
{
    command=107;
}

// CRO file offset 0x8770c.
extern "C" void battle_target_live_event_queue_queue_second()
{
    command=109;
}

// CRO file offset 0x877ac.
extern "C" void battle_target_live_event_queue_queue_final()
{
    command=203;
}

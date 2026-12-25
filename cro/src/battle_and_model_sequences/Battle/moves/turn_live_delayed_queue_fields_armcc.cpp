#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned char *state;
__global_reg(7) unsigned char *pending;
__global_reg(3) unsigned char *record;

// CRO file offset 0x17cd0.
extern "C" void battle_turn_live_delayed_queue_fields_pending()
{
    pending=state+7936; pending+=239;
}

// CRO file offset 0x17d24.
extern "C" void battle_turn_live_delayed_queue_fields_actor()
{
    record=field<unsigned char *>(record,3692);
}

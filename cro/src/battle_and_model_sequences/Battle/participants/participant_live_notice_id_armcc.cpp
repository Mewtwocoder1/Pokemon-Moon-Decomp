#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned message;

// CRO file offset 0x82f8c.
extern "C" void battle_participant_live_notice_id_message_82f8c()
{
    message=1518;
}

#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned message;

// CRO file offset 0x1ec6c.
extern "C" void battle_effect_live_notice_message_id_message_1ec6c()
{
    message=1518;
}

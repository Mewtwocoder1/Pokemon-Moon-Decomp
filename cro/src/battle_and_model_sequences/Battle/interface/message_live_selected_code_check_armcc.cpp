#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned id;

// CRO file offset 0xabf98.
extern "C" unsigned battle_message_live_selected_code_check_code()
{
    if(id!=361) return id-256-106; return 0;
}

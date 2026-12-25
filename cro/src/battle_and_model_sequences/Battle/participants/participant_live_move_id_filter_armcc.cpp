#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(4) unsigned id;
__global_reg(2) unsigned excluded;

// CRO file offset 0x90ae4.
extern "C" bool battle_participant_live_move_id_filter_allowed(unsigned valid)
{
    return valid&&id!=excluded;
}

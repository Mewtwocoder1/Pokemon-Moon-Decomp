#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(5) void *selection;

// CRO file offset 0x6e948.
extern "C" bool battle_choice_live_detail_selection_fields_selection(void *context,void *details)
{
    selection=details; return details!=0;
}

#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(2) unsigned index_or_position;

// CRO file offset 0x9f578.
extern "C" void battle_widget_live_selected_position_position(unsigned char *positions)
{
    index_or_position=reinterpret_cast<unsigned>(positions+8*index_or_position);
}

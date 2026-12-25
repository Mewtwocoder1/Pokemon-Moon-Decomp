#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *entry;

// CRO file offset 0xa8ec0.
extern "C" void battle_widget_live_selected_option_id_id()
{
    entry=reinterpret_cast<unsigned char *>(static_cast<int>(field<signed char>(entry,48)));
}

#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(1) unsigned char *source;

// CRO file offset 0xa89a0.
extern "C" unsigned battle_widget_live_copied_choice_flags_flag()
{
    return source[307];
}

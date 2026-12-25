#include "../../../leaf_fields.hpp"
using cro::field;

__global_reg(6) unsigned char *cursor;
__global_reg(7) unsigned count;
__global_reg(1) unsigned slot;

// CRO file offset 0x808f8.
extern "C" void battle_target_live_cursor_result_fields_cursor()
{
    cursor[2]=count; cursor[1]=slot;
}

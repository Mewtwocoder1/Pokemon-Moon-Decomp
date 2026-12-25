#include "../../../leaf_fields.hpp"
using cro::field;
struct CursorArgs { void *owner; unsigned byte; };
__global_reg(1) unsigned char *record;

// CRO file offset 0x520a0.
extern "C" __value_in_regs CursorArgs battle_scene_live_model_byte_cursor_byte(void *owner)
{
    record+=52; CursorArgs args={owner,*record}; return args;
}

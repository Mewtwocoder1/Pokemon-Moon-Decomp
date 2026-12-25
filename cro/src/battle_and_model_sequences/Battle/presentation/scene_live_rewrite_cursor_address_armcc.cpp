#include "../../../Battle/presentation/scene_records_armcc.cpp"
struct RewriteCursorFrame {unsigned char preceding[12]; unsigned start;};
__global_reg(6) unsigned *rewrite_cursor;

// CRO file offset 0x8a7ac. Inspect a command stream from a given cursor and rewrite its header.
extern "C" void battle_scene_live_rewrite_cursor_address_0(CommandStream *stream,const RewriteCursorFrame &snapshot)
{
    RewriteCursorFrame frame=snapshot;
    rewrite_cursor=&frame.start;
    unsigned start=*rewrite_cursor;
    const float *const original = reinterpret_cast<const float *>(stream);
    const float saved_limit = original[0];
    const float saved_cursor = original[1];
    stream->cursor = start;
    unsigned position = start;

    unsigned opcode = static_cast<Byte>(cro_target_Battle_readopcode_0648ec(stream));
    while (opcode == 130 || opcode == 133) {
        if (stream->cursor >= stream->limit)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        const unsigned cursor = stream->cursor;
        stream->cursor = cursor + 1;
        position = cursor + 1 + stream->bytes[cursor];
        stream->cursor = position;
        if (position >= stream->limit) {
            opcode = 129;
            break;
        }
        opcode = static_cast<Byte>(cro_target_Battle_readopcode_0648ec(stream));
    }

    if (opcode != 129 || position < stream->limit)
        *rewrite_cursor=position;
    unsigned parameter = 0;
    if (opcode == 131 || opcode == 132) {
        if (stream->cursor >= stream->limit)
            cro_target_Battle_assert_000188(0, 0, 0, 0);
        const unsigned cursor = stream->cursor;
        stream->cursor = cursor + 1;
        parameter = stream->bytes[cursor];
    }
    stream->limit = *rewrite_cursor;
    cro_target_Battle_rewritecommand_0ad1ac(stream, opcode, 133, parameter);
    float *const restored = reinterpret_cast<float *>(stream);
    restored[0] = saved_limit;
    restored[1] = saved_cursor;
}

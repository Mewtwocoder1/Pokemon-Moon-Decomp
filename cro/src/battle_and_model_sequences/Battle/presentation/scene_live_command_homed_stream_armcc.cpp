#include "../../../Battle/presentation/scene_records_armcc.cpp"
struct RewriteArguments {CommandStream *stream; unsigned start;};
static __declspec(noinline) CommandStream *rewrite_stream(CommandStream *stream)
{
    return stream;
}

// CRO file offset 0x8a7ac. Home the stream and cursor arguments while retaining both stream views.
extern "C" void battle_scene_command_rewrite_homed_live(RewriteArguments args)
{
    CommandStream *stream = args.stream;
    unsigned &start = args.start;
    const float *original = reinterpret_cast<const float *>(stream);
    const float saved_limit = original[0], saved_cursor = original[1];
    CommandStream *final_stream = rewrite_stream(stream);
    unsigned char *bytes = stream->bytes;
    unsigned *position_home = &start;
    unsigned position = start;
    stream->cursor = position;
    unsigned opcode = static_cast<Byte>(cro_target_Battle_readopcode_0648ec(stream));
    while (opcode == 130 || opcode == 133) {
        if (stream->cursor >= stream->limit) cro_target_Battle_assert_000188(0, 0, 0, 0);
        unsigned cursor = stream->cursor;
        stream->cursor = cursor + 1;
        position = cursor + 1 + bytes[cursor];
        stream->cursor = position;
        if (position >= stream->limit) {
            opcode = 129;
            break;
        }
        opcode = static_cast<Byte>(cro_target_Battle_readopcode_0648ec(stream));
    }
    if (opcode != 129 || position < stream->limit) {
        *position_home = position;
    }
    unsigned parameter = 0;
    if (opcode == 131 || opcode == 132) {
        if (final_stream->cursor >= final_stream->limit) cro_target_Battle_assert_000188(0, 0, 0, 0);
        unsigned cursor = final_stream->cursor;
        final_stream->cursor = cursor + 1;
        parameter = final_stream->bytes[cursor];
    }
    final_stream->limit = *position_home;
    cro_target_Battle_rewritecommand_0ad1ac(final_stream, opcode, 133, parameter);
    float *restored = reinterpret_cast<float *>(final_stream);
    restored[0] = saved_limit;
    restored[1] = saved_cursor;
}

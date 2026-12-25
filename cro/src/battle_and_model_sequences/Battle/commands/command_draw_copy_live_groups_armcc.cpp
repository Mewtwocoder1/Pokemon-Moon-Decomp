// The target configuration and draw data are transferred as eight-word groups.
struct DrawCopyGroup { unsigned words[8]; };
struct DrawCopyFirst { unsigned words[4]; };
__global_reg(1) unsigned fifth_draw_word;
__global_reg(3) unsigned sixth_draw_word;
__global_reg(4) unsigned seventh_draw_word;
__global_reg(5) DrawCopyGroup *output;
__global_reg(2) void *command_panel;
__global_reg(6) unsigned command_default;
__global_reg(7) void *draw_request;
__global_reg(8) unsigned name_available;

// CRO file offsets 0xa21e4–0xa2468.
extern "C" __value_in_regs DrawCopyFirst battle_command_copy_group(const DrawCopyGroup *source)
{
    DrawCopyFirst first = {{source->words[0], source->words[1], source->words[2], source->words[3]}};
    fifth_draw_word = source->words[4];
    sixth_draw_word = source->words[5];
    seventh_draw_word = source->words[6];
    unsigned eighth = source->words[7];
    DrawCopyGroup block = {{first.words[0], first.words[1], first.words[2], first.words[3],
        fifth_draw_word, sixth_draw_word, seventh_draw_word, eighth}};
    *output = block;
    return first;
}

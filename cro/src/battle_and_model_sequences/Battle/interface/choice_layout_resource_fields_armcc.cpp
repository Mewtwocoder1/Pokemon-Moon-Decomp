#include "../moves/move_choice_layout_requests_armcc.cpp"

struct LayoutColorArguments { unsigned color; unsigned color_argument; MoveChoiceLayout *layout; };

// CRO file offset 0xb0bd8.
extern "C" __value_in_regs LayoutColorArguments battle_read_choice_layout_color_arguments(void *owner, void *client)
{
    unsigned color = cro_target_Battle_cornercolor_000470(client);
    LayoutColorArguments result = {color, color, field<MoveChoiceLayout *>(owner, 1324)};
    return result;
}

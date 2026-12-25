struct StatButtonGroup { unsigned words[8]; };
struct ButtonCopyReturnA { const StatButtonGroup *source; unsigned first, second, third; };
struct ButtonCopyReturnB { unsigned first, second; const StatButtonGroup *source; unsigned third; };

// Live fields of the previous/next button transfers and the corresponding destination.
__global_reg(1) unsigned fourth_button_word;
__global_reg(3) unsigned fifth_button_word;
__global_reg(4) unsigned sixth_button_word;
__global_reg(7) unsigned seventh_button_word;
__global_reg(6) StatButtonGroup *button_output;
__global_reg(2) void *stat_panel;
__global_reg(5) const void *layout_defaults;
__global_reg(8) void *panel_animation;

// CRO file offsets 0x65a3c–0x65a48.
extern "C" __value_in_regs ButtonCopyReturnA battle_stat_copy_previous_button(const StatButtonGroup *source)
{
    const unsigned first = source->words[0];
    const unsigned second = source->words[1];
    const unsigned third = source->words[2];
    fourth_button_word = source->words[3];
    fifth_button_word = source->words[4];
    sixth_button_word = source->words[5];
    seventh_button_word = source->words[6];
    const unsigned eighth = source->words[7];
    StatButtonGroup group = {{first, second, third, fourth_button_word, fifth_button_word,
        sixth_button_word, seventh_button_word, eighth}};
    *button_output = group;
    ButtonCopyReturnA result = {source, first, second, third};
    return result;
}

// CRO file offsets 0x65a64–0x65a6c.
extern "C" __value_in_regs ButtonCopyReturnB battle_stat_copy_next_button(unsigned, unsigned, const StatButtonGroup *source)
{
    const unsigned first = source->words[0];
    const unsigned second = source->words[1];
    const unsigned third = source->words[2];
    fourth_button_word = source->words[3];
    fifth_button_word = source->words[4];
    sixth_button_word = source->words[5];
    seventh_button_word = source->words[6];
    const unsigned eighth = source->words[7];
    StatButtonGroup group = {{first, second, third, fourth_button_word, fifth_button_word,
        sixth_button_word, seventh_button_word, eighth}};
    *button_output = group;
    ButtonCopyReturnB result = {first, second, source, third};
    return result;
}

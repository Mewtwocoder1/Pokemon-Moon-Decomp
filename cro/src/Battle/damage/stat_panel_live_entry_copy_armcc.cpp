struct StatButtonPayload { unsigned words[7]; };
struct StatButtonGroup { unsigned words[8]; };
struct StatButtonCopyReturn { unsigned first, id; unsigned next_id, second; };
__global_reg(1) unsigned third_button_word;
__global_reg(3) unsigned fourth_button_word;
__global_reg(4) unsigned fifth_button_word;
__global_reg(6) unsigned sixth_button_word;
__global_reg(7) StatButtonPayload *button_output;

// CRO file offsets 0x65a88–0x65a94.
extern "C" __value_in_regs StatButtonCopyReturn battle_stat_copy_first_page_button(
    unsigned, unsigned id, unsigned next_id, const StatButtonPayload *source)
{
    const unsigned first = source->words[0];
    const unsigned second = source->words[1];
    third_button_word = source->words[2];
    fourth_button_word = source->words[3];
    fifth_button_word = source->words[4];
    sixth_button_word = source->words[5];
    const unsigned seventh = source->words[6];
    StatButtonPayload group = {{first, second, third_button_word, fourth_button_word,
        fifth_button_word, sixth_button_word, seventh}};
    *button_output = group;
    StatButtonCopyReturn result = {first, id, next_id, second};
    return result;
}

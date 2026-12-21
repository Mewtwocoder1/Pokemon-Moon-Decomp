struct StatButtonPayload { unsigned words[7]; };
struct StatButtonGroup { unsigned words[8]; };
struct StatButtonCopyReturn { unsigned first, id, next_id, second; };
struct StatButtonIdCopyReturn { unsigned id, previous, first, second; };
__global_reg(3) unsigned third_button_word;
__global_reg(4) unsigned fourth_button_word;
__global_reg(6) unsigned fifth_button_word;
__global_reg(7) unsigned sixth_button_word;
__global_reg(1) unsigned button_count;
__global_reg(2) void *stat_panel;
__global_reg(5) const void *layout_defaults;
__global_reg(8) void *panel_animation;

// CRO file offsets 0x65aac–0x65ab0.
extern "C" __value_in_regs StatButtonIdCopyReturn battle_stat_copy_second_page_button(
    unsigned id, unsigned previous, const StatButtonPayload *source, StatButtonGroup *output)
{
    const unsigned first = source->words[0];
    const unsigned second = source->words[1];
    third_button_word = source->words[2];
    fourth_button_word = source->words[3];
    fifth_button_word = source->words[4];
    sixth_button_word = source->words[5];
    const unsigned seventh = source->words[6];
    __schedule_barrier();
    StatButtonGroup group = {{id, first, second, third_button_word, fourth_button_word,
        fifth_button_word, sixth_button_word, seventh}};
    *output = group;
    StatButtonIdCopyReturn result = {id, previous, first, second};
    return result;
}

// CRO file offsets 0x65acc–0x65af8.
extern "C" __value_in_regs StatButtonCopyReturn battle_stat_copy_later_page_button(
    unsigned previous, unsigned id, unsigned next_id, const StatButtonPayload *source, StatButtonPayload *output)
{
    const unsigned first = source->words[0];
    const unsigned second = source->words[1];
    third_button_word = source->words[2];
    fourth_button_word = source->words[3];
    fifth_button_word = source->words[4];
    sixth_button_word = source->words[5];
    const unsigned seventh = source->words[6];
    __schedule_barrier();
    StatButtonPayload group = {{first, second, third_button_word, fourth_button_word,
        fifth_button_word, sixth_button_word, seventh}};
    *output = group;
    StatButtonCopyReturn result = {first, id, next_id, second};
    return result;
}

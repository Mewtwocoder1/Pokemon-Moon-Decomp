#include <stdint.h>
struct TextLiveWords {unsigned first,second,third,fourth;};
__global_reg(1) unsigned text_category;
__global_reg(2) unsigned text_index;
__global_reg(3) unsigned text_character;
__global_reg(4) unsigned text_limit;
__global_reg(5) unsigned text_mode;
__global_reg(6) unsigned text_length;
__global_reg(7) unsigned *text_result;
__global_reg(8) unsigned text_status;

// CRO file offset 0xe04c8. Compare the character with the selected text delimiter.
extern "C" __value_in_regs TextLiveWords battle_text_delimiter_first_character_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned retained_input,unsigned delimiter)
{
    const unsigned retained=retained_input;
    __schedule_barrier();
    const unsigned wanted=delimiter;
    if(text_character==wanted) text_status=1;
    *text_result=retained;
    TextLiveWords values={first,second,third,fourth};return values;
}

// CRO file offset 0xe04e8. Compare the character with the selected text delimiter.
extern "C" __value_in_regs TextLiveWords battle_text_delimiter_next_character_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned retained_input,unsigned delimiter)
{
    const unsigned retained=retained_input;
    __schedule_barrier();
    const unsigned wanted=delimiter;
    if(fourth==wanted) text_status=1;
    *text_result=retained;
    TextLiveWords values={first,second,third,fourth};return values;
}

// CRO file offset 0xe0560. Append the byte when the text category remains unchanged.
extern "C" __value_in_regs TextLiveWords battle_text_conditional_append_1(unsigned first,unsigned second,unsigned third,unsigned fourth,unsigned category_word,unsigned char *buffer)
{
    const unsigned category=category_word;
    __schedule_barrier();
    unsigned char *text=buffer;
    if(category==text_category) text[second]=third;
    TextLiveWords values={first,second,third,fourth};return values;
}

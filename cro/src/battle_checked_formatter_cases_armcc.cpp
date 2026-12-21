#include <stdint.h>
struct FormatterOutput;
extern "C" void cro_target_Battle_reportmessageoverflow_0001b8(unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_appendformatterhalfword_0637f8(FormatterOutput *,unsigned);
extern "C" void cro_target_Battle_appendformatterword_063774(FormatterOutput *,unsigned);

static __forceinline void append_checked_format_byte(unsigned &cursor,
    unsigned char *bytes,unsigned limit,unsigned value)
{
    const unsigned char byte=static_cast<unsigned char>(value);
    if (cursor>=limit)
        cro_target_Battle_reportmessageoverflow_0001b8(0,0,0);
    const unsigned position=cursor;
    cursor=position+1;
    __schedule_barrier();
    *reinterpret_cast<unsigned char *>(position + reinterpret_cast<uintptr_t>(bytes))=byte;
}

// Original checked byte append at 0x63a8c and related formatter cases.
extern "C" void battle_checked_formatter_halfword_aboc(const unsigned *arguments, unsigned char *bytes, unsigned &cursor, unsigned limit)
{
    append_checked_format_byte(cursor,bytes,limit,arguments[0]);
    cro_target_Battle_appendformatterhalfword_0637f8(reinterpret_cast<FormatterOutput *>(&cursor), static_cast<unsigned short>(arguments[1]));
}

#include <stdarg.h>
struct ChoiceArguments { void *mapping; unsigned reserved[16]; unsigned values[8]; };
extern "C" ChoiceArguments cro_address_Battle_07238c;
extern "C" const unsigned short cro_address_Battle_072390[32];
extern "C" unsigned cro_target_Battle_mappedchoice_08d2d0(void*,unsigned);
extern "C" void cro_target_Battle_three_0001b8(unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_error_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_dispatchchoice_0abf70(void*,unsigned,unsigned*);
extern "C" const unsigned char cro_address_Battle_080dd8[129];
extern "C" unsigned cro_address_Battle_080ddc[16];
struct MoveMessageOutput { unsigned limit,position; };
extern "C" void cro_target_Battle_writemovemessage_063854(MoveMessageOutput*,unsigned,unsigned,unsigned*);

// CRO file offset 0x722a4. Copy the choice's variadic argument words.
extern "C" void battle_choice_argument_copy_1(void *context,unsigned choice,unsigned count,...)
{
    if(count>8) cro_target_Battle_error_000188(0,0,0,0);
    unsigned number=count;
    ChoiceArguments *arguments=&cro_address_Battle_07238c;
    va_list values;
    va_start(values,count);
    unsigned index=0; while(index<number) arguments->values[index++]=va_arg(values,unsigned);
    va_end(values);
    for(unsigned index=number;index<8;++index) arguments->values[index]=0;
    for(unsigned special=0;special<32;++special) {
        if(cro_address_Battle_072390[special]==choice) {
            if(!arguments->mapping) cro_target_Battle_three_0001b8(0,0,0);
            if(!cro_target_Battle_mappedchoice_08d2d0(arguments->mapping,arguments->values[0]&255)) ++choice;
            break;
        }
    }
    cro_target_Battle_dispatchchoice_0abf70(context,choice,arguments->values);
}

// CRO file offset 0x80d20. Copy the message's variadic argument words.
extern "C" void battle_message_argument_copy_4(MoveMessageOutput *output,unsigned position,unsigned opcode,...)
{
    unsigned message=*reinterpret_cast<volatile unsigned char *>(&opcode);
    if(message>=129 || position==65535) {cro_target_Battle_error_000188(0,0,0,0);return;}
    unsigned format=cro_address_Battle_080dd8[message];
    unsigned count=format&15;
    if(count>16) cro_target_Battle_error_000188(0,0,0,0);
    va_list values;
    va_start(values,opcode);
    for(unsigned index=0;index<count;++index) cro_address_Battle_080ddc[index]=va_arg(values,unsigned);
    va_end(values);
    unsigned short saved=output->position;
    output->position=position;
    if(position>=output->limit-1) cro_target_Battle_error_000188(0,0,0,0);
    output->position=position+2;
    if(position+2>=output->limit) cro_target_Battle_error_000188(0,0,0,0);
    output->position=saved;
    const unsigned message_to_write=*reinterpret_cast<volatile unsigned char *>(&opcode);
    if(message_to_write==130) return;
    unsigned short saved_limit=output->limit;
    output->limit=position;
    cro_target_Battle_writemovemessage_063854(output,message_to_write,format,cro_address_Battle_080ddc);
    output->limit=saved_limit;
}

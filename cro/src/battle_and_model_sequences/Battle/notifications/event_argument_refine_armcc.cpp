#include <stdarg.h>
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct EventArguments {
    unsigned cursor;
    unsigned short ids[96];
    unsigned values[96];
    unsigned auxiliary[96];
    unsigned secondary[96];
    Byte formats[96];
};
extern "C" EventArguments cro_address_Battle_086338,cro_address_Battle_085b64,cro_address_Battle_085a04;
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
static __forceinline void report_invalid_event()
{
    cro_target_Battle_assert_000188(0,0,0,0);
}

// CRO file offsets 0x8593c, 0x85a98 and 0x8626c. Insert a typed event argument.
template<unsigned Format>
static __forceinline void insert_event_argument_final(EventArguments *queue_address,unsigned id,unsigned value)
{
    const unsigned argument=value;
    __schedule_barrier();
    if(id==0||id==1){
        report_invalid_event();
        __nop();
        __nop();
    }
    EventArguments *queue=queue_address;
    unsigned zero=0;
    unsigned index=queue->cursor;
    if(index<96){
        do{
            unsigned existing=queue->ids[index];
            if(!existing)break;
            if(existing==id){
                report_invalid_event();
                break;
            }
            ++index;
        }while(index<96);
    }
    if(index>=96){
        report_invalid_event();
        index=zero;
    }
    const unsigned short key=id;
    __schedule_barrier();
    volatile EventArguments *slots=queue;
    slots->ids[index]=key;
    slots->values[index]=argument;
    slots->secondary[index]=zero;
    slots->auxiliary[index]=zero;
    slots->formats[index]=Format;
}
extern "C" void battle_refine_insert_event_four(unsigned id,unsigned value)
{ insert_event_argument_final<4>(&cro_address_Battle_086338,id,value); }


extern "C" void battle_refine_insert_event_one(unsigned id,unsigned value)
{ insert_event_argument_final<1>(&cro_address_Battle_085b64,id,value); }
extern "C" void battle_refine_insert_event_zero(unsigned id,unsigned value)
{ insert_event_argument_final<0>(&cro_address_Battle_085a04,id,value); }

extern "C" const Byte cro_address_Battle_086de4[129];
extern "C" unsigned cro_address_Battle_086de8[16];
extern "C" void cro_target_Battle_writemovemessage_063854(void *,unsigned,unsigned,unsigned *);


// CRO file offset 0x86d44. Copy the operands of a queued message.
extern "C" void battle_refine_queue_move_message(void *output,volatile unsigned opcode,...)
{
    void *receiver=output;
    __schedule_barrier();
    unsigned message=*reinterpret_cast<const volatile Byte *>(&opcode);
    if(message<129){
        unsigned format=cro_address_Battle_086de4[message];
        __schedule_barrier();
        unsigned count=format&15;
        __schedule_barrier();
        if(count>16)report_invalid_event();
        __schedule_barrier();
        unsigned index=0;
        unsigned *scratch;
        if(count>index)scratch=cro_address_Battle_086de8;
        va_list arguments;
        va_start(arguments,opcode);
        __schedule_barrier();
        while(count>index){
            unsigned argument=va_arg(arguments,unsigned);
            __schedule_barrier();
            scratch[index]=argument;
            ++index;
        }
        va_end(arguments);
        unsigned *message_arguments=cro_address_Battle_086de8;
        __schedule_barrier();
        cro_target_Battle_writemovemessage_063854(receiver,*reinterpret_cast<const volatile Byte *>(&opcode),format,message_arguments);
    }else report_invalid_event();
}
struct RestrictionFlags {
    Byte category:4;
    Byte count:4;
};
struct RestrictionMessage {
    unsigned short id;
    Byte selector;
    union { Byte packed; RestrictionFlags fields; };
    unsigned arguments[8];
};

// CRO file offset 0x91228. Append an argument if the message has capacity.
extern "C" void battle_refine_append_restriction_argument(RestrictionMessage *message,unsigned argument)
{
    unsigned count=message->fields.count;
    if(count<8){
        message->fields.count=count+1;
        message->arguments[count]=argument;
    }
}
extern "C" void battle_refine_append_restriction_argument_masked(RestrictionMessage *message,unsigned argument)
{
    unsigned flags=message->packed;
    unsigned capacity=8;
    __schedule_barrier();
    if(capacity>(flags>>4)){
        unsigned count=flags>>4;
        flags&=~0xf0u;
        __schedule_barrier();
        unsigned next=count<<4;
        next+=16;
        next&=0xf0;
        message->packed=flags|next;
        message->arguments[count]=argument;
    }
}

// CRO file offset 0x91260. Initialize a restriction message and clear arguments.
extern "C" void battle_refine_initialize_restriction_message(RestrictionMessage *message,unsigned category,unsigned id)
{
    unsigned old_flags=static_cast<volatile RestrictionMessage *>(message)->packed;
    unsigned zero=0;
    message->id=id;
    message->arguments[0]=zero;
    message->arguments[1]=zero;
    message->arguments[2]=zero;
    message->arguments[3]=zero;
    message->arguments[4]=zero;
    __schedule_barrier();
    unsigned masked_category=category&15;
    message->arguments[5]=zero;
    unsigned cleared_flags=old_flags&~255u;
    message->arguments[6]=zero;
    unsigned flags=cleared_flags|masked_category;
    message->arguments[7]=zero;
    message->packed=flags;
    message->selector=zero;
}

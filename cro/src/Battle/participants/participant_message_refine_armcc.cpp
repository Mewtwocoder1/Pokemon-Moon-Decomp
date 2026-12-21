typedef unsigned char Byte;
struct QueuedParameters { unsigned values[16]; Byte count; };
struct ParticipantMessageState { Byte padding[2964]; QueuedParameters arguments; };
extern "C" void cro_target_Battle_diagnostic_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" unsigned battle_copy_participant_message_ordered(ParticipantMessageState *owner,unsigned unused,const unsigned *input)
{
    QueuedParameters *arguments=&owner->arguments;
    __schedule_barrier();
    unsigned count=static_cast<Byte>(*input);
    if(count<16){
        arguments->count=count;
        if(count){
            unsigned index=0;
            ++input;
            do {unsigned value=*input++;__schedule_barrier();--count;arguments->values[index]=value;++index;} while(count);
        }
    }else{
        arguments->count=count;
        cro_target_Battle_diagnostic_000188(0,0,0,0);
    }
    return 1;
}

extern "C" unsigned battle_copy_participant_message_direct(ParticipantMessageState *owner,unsigned unused,const unsigned *input)
{
    QueuedParameters *arguments=&owner->arguments;
    unsigned count=*input;
    __schedule_barrier();
    count=static_cast<Byte>(count);
    arguments->count=count;
    if(count<16){
        if(count){
            unsigned index=0;
            ++input;
            do {unsigned value=*input++;__schedule_barrier();--count;arguments->values[index]=value;++index;} while(count);
        }
    }else cro_target_Battle_diagnostic_000188(0,0,0,0);
    return 1;
}

extern "C" unsigned battle_read_participant_packed_flag_value(const void *participant, unsigned slot)
{
    const Byte *flags = reinterpret_cast<const Byte *>(participant) + 595;
    __schedule_barrier();
    const Byte value = flags[slot >> 3];
    unsigned shift = slot & 7;
    __schedule_barrier();
    return (static_cast<Byte>(1u << shift) & value) != 0;
}

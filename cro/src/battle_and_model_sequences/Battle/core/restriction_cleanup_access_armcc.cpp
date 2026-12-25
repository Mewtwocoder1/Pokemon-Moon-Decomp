typedef unsigned char Byte;
typedef unsigned short Half;
struct RestrictionMessage {
    Half id;
    Byte selector;
    Byte packed;
    unsigned arguments[8];
};
extern "C" unsigned battle_read_restriction_flags(const RestrictionMessage *message)
{
    return message->packed;
}
extern "C" void battle_clear_restriction_arguments(RestrictionMessage *message)
{
    for (unsigned index=0; index<8; ++index)
        message->arguments[index]=0;
}

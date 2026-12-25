#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_target_Battle_messagewrap_098184(void *,void *);
extern "C" void cro_target_Battle_messageassign_0009e8(void *,void *);
extern "C" void *cro_target_Battle_messagetext_001378(unsigned short *);
struct MessageWrapFrame304_16 {unsigned char prior[304];unsigned short flattened[128]; unsigned char after[16];};

// CRO file offset 0x61b94. Conditionally capture the message wrap buffer.
extern "C" void battle_message_conditional_wrap_304_16_0(void *view,void *text,const MessageWrapFrame304_16 &snapshot)
{
    MessageWrapFrame304_16 frame=snapshot;
    unsigned wrap=cro_target_Battle_messagewrap_098184(view,text);
    unsigned short *buffer;
    if(wrap) buffer=frame.flattened;
    if(wrap) cro_target_Battle_messageassign_0009e8(view,cro_target_Battle_messagetext_001378(buffer));
}

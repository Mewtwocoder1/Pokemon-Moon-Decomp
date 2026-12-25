#include "../../../leaf_fields.hpp"
using cro::field;
struct MessageWrapFrame {unsigned char preceding[272];void *volatile wrapped_buffer;unsigned char intermediate[28];unsigned buffer[7];};
extern "C" void cro_target_Battle_messagetextctor_000260(void*,unsigned,void*);
extern "C" unsigned cro_target_Battle_messagewrap_098184(void*,void*);
extern "C" unsigned cro_target_Battle_messagelang_001360(void*);
extern "C" unsigned cro_target_Battle_messagelength_001370(void*);
extern "C" void cro_target_Battle_messagecopy_000e88(void*,void*);
extern "C" void cro_target_Battle_messagetextdtor_0004f8(void*);

// CRO file offset 0x61b9c. Select the local wrapped-message buffer when required.
extern "C" unsigned battle_message_live_wrap_staged_0(void *view,void *text,const MessageWrapFrame &snapshot)
{
    MessageWrapFrame frame=snapshot;
    cro_target_Battle_messagetextctor_000260(frame.buffer,128,field<void *>(field<void *>(view,140),8));
    unsigned wrap=cro_target_Battle_messagewrap_098184(view,text);
    void *wrapped;
    if(wrap) wrapped=frame.buffer;
    __schedule_barrier();
    if(wrap) frame.wrapped_buffer=wrapped;

    unsigned delimiter=12288;
    if(wrap) {
        if(cro_target_Battle_messagelang_001360(frame.buffer)-2<=4) delimiter=32;
        if(cro_target_Battle_messagelength_001370(text)>=128) cro_target_Battle_messagecopy_000e88(frame.wrapped_buffer,text);

    }
    cro_target_Battle_messagetextdtor_0004f8(frame.buffer);
    return delimiter;
}

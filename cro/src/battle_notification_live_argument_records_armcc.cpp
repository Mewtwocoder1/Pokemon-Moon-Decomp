#include "leaf_fields.hpp"
using cro::field;
struct NotificationFrame {unsigned char slot;unsigned char pad_slot[3];unsigned char count;unsigned char pad_count[3];unsigned values[5];unsigned cursor;unsigned reserve;};
extern "C" void cro_target_Battle_start_0ab65c(void*);
extern "C" unsigned cro_target_Battle_next_0ab598(void*,unsigned*,unsigned char*,unsigned char*,unsigned*);

// CRO file offsets 0xd1c0 and 0xd1cc. Read the notice payload into the selected slot.
extern "C" void battle_notification_live_argument_record_0(void *state)
{
    NotificationFrame frame;
    frame.cursor=0;
    field<unsigned>(state,6268)=0;
    void *source=static_cast<unsigned char *>(state)+6076;
    cro_target_Battle_start_0ab65c(source);
    while(cro_target_Battle_next_0ab598(source,&frame.cursor,&frame.slot,&frame.count,frame.values)) {
        unsigned length=frame.count;
        const unsigned *input=frame.values;
        unsigned index=0;
        if(length) {

            
            #pragma unroll(0)
            do {
                unsigned slot=frame.slot;
                unsigned value=*input++;
                field<unsigned>(state,6172+slot*24+index*4)=value;
                ++index;

            } while(--length);
        }
        field<unsigned char>(state,6268+frame.slot)=frame.count;

    }
}

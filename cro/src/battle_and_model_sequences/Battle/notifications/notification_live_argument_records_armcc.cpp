#include "../../../leaf_fields.hpp"
using cro::field;
struct NotificationPayloadFrame {unsigned char slot;unsigned char pad_slot[3];unsigned char count;unsigned char pad_count[3];unsigned arguments[5];unsigned read_cursor;unsigned reserve;};
extern "C" void cro_target_Battle_start_0ab65c(void*);
extern "C" unsigned cro_target_Battle_next_0ab598(void*,unsigned*,unsigned char*,unsigned char*,unsigned*);

// CRO file offsets 0xd1c0 and 0xd1cc. Read the notice payload into the selected slot.
extern "C" void battle_notification_live_argument_record_0(void *state)
{
    NotificationPayloadFrame frame;
    frame.read_cursor=0;
    field<unsigned>(state,6268)=0;
    void *source=static_cast<unsigned char *>(state)+6076;
    cro_target_Battle_start_0ab65c(source);
    while(cro_target_Battle_next_0ab598(source,&frame.read_cursor,&frame.slot,&frame.count,frame.arguments)) {
        unsigned remaining_arguments=frame.count;
        const unsigned *next_argument=frame.arguments;
        unsigned argument_index=0;
        if(remaining_arguments) {

            
            #pragma unroll(0)
            do {
                unsigned slot=frame.slot;
                unsigned argument=*next_argument++;
                field<unsigned>(state,6172+slot*24+argument_index*4)=argument;
                ++argument_index;

            } while(--remaining_arguments);
        }
        field<unsigned char>(state,6268+frame.slot)=frame.count;

    }
}

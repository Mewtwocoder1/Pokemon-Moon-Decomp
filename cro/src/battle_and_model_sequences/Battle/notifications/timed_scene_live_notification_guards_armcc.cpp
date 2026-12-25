#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *timed_scene;
__global_reg(4) unsigned sent_flag;
__global_reg(5) unsigned pending_flag;

// CRO file offset 0x2dba8.
extern "C" void battle_timed_scene_store_first_notification_sent(unsigned sent)
{
    if(sent) timed_scene[220]=sent_flag;
}

// CRO file offset 0x2dbdc.
extern "C" void battle_timed_scene_store_second_notification_sent(unsigned sent)
{
    if(sent) timed_scene[221]=sent_flag;
}

// CRO file offset 0x2dac0.
extern "C" void battle_timed_scene_store_pending_message(unsigned char *message_fields,unsigned kind)
{
    if(kind==2) field<unsigned>(message_fields,208)=pending_flag;
}

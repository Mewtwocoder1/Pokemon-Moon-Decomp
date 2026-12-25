#include "../../../leaf_fields.hpp"
using cro::field;
struct NotificationArgs { unsigned ready,value; };
__global_reg(3) unsigned char *notification;

// CRO file offset 0x91be0.
extern "C" __value_in_regs NotificationArgs battle_notification_capture_live_optional_value(unsigned ready,unsigned value)
{
    if(ready) value=field<unsigned short>(notification,172);
    NotificationArgs result={ready,value}; return result;
}

#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *message;

// CRO file offset 0xe2498.
extern "C" unsigned battle_message_capture_pending_resource(unsigned primary)
{
    if(primary) primary=field<unsigned>(message,20);
    return primary;
}

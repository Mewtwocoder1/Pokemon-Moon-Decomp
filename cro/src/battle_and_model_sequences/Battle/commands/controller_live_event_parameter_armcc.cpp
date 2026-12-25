#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) const unsigned char *request;
struct EventArguments { unsigned first,parameter; };

// CRO file offsets 0x13ec0, 0x13eec and 0x13f50.
extern "C" __value_in_regs EventArguments battle_controller_capture_live_event_parameter(unsigned first)
{
    EventArguments args={first,field<const unsigned short>(request,10)};
    return args;
}

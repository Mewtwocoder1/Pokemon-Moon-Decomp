#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(1) unsigned char *roster_frame;

// CRO file offset 0x47bf4.
extern "C" void battle_roster_capture_selected_command(unsigned action,unsigned command)
{
    if(action==1 || action==2) roster_frame[84]=command;
}

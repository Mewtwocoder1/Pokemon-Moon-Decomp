#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(6) unsigned clear;
__global_reg(1) unsigned char *display;

// CRO file offset 0x28f34.
extern "C" __value_in_regs LiveArgs battle_roster_live_empty_progress_progress(unsigned progress,unsigned span,unsigned mode,unsigned other)
{
    if(!span) {
        progress=clear;
        *reinterpret_cast<volatile unsigned *>(display+180)=clear;
    }
    LiveArgs args={progress,span,mode,other};
    return args;
}

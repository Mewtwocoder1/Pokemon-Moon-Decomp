#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned long long Pair __attribute__((aligned(4)));
struct CaptureArgs { unsigned first,second,third; };
__global_reg(3) unsigned char *source;
__global_reg(1) unsigned *destination;
__global_reg(2) unsigned third;

// CRO file offset 0x10358.
extern "C" __value_in_regs CaptureArgs battle_command_live_capture_pair_load_pair(unsigned mode)
{
    Pair pair;
    if(mode) pair=field<Pair>(source,28);
    else pair=field<Pair>(source,20);
    CaptureArgs args={static_cast<unsigned>(pair),static_cast<unsigned>(pair>>32),third};
    *reinterpret_cast<Pair *>(destination)=pair;
    return args;
}

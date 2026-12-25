#include "../../../leaf_fields.hpp"
using cro::field;
struct Payload { unsigned words[8]; };
struct LiveArgs { unsigned a,b,c,d; };
__global_reg(2) const Payload *source;
__global_reg(5) unsigned fifth;
__global_reg(7) unsigned sixth;
__global_reg(8) unsigned seventh;

// CRO file offset 0xa5e74.
extern "C" __value_in_regs LiveArgs battle_widget_live_copy_panel_payload_group_copy(Payload *destination)
{
    const unsigned a=source->words[0],b=source->words[1],c=source->words[2],d=source->words[3];
    fifth=source->words[4];
    sixth=source->words[5];
    seventh=source->words[6];
    unsigned last=source->words[7];
    __schedule_barrier();
    ++source;
    Payload block={{a,b,c,d,fifth,sixth,seventh,last}};
    *destination=block;
    LiveArgs args={a,b,c,d};
    return args;
}

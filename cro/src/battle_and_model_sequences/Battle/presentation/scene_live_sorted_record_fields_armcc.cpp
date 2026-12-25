#include "../../../leaf_fields.hpp"
using cro::field;
struct LiveArgs { unsigned first,second,third,fourth; };
__global_reg(3) unsigned active;
__global_reg(4) unsigned score;

// CRO file offset 0x4bce0.
extern "C" __value_in_regs LiveArgs battle_scene_live_sorted_record_fields_active(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned char *entry)
{
    active=entry[13]; LiveArgs args={owner,first,second,third}; return args;
}

// CRO file offset 0x4bcf0.
extern "C" __value_in_regs LiveArgs battle_scene_live_sorted_record_fields_score(unsigned owner,unsigned first,unsigned second,unsigned third,unsigned char *entry)
{
    score=field<unsigned short>(entry,4); LiveArgs args={owner,first,second,third}; return args;
}

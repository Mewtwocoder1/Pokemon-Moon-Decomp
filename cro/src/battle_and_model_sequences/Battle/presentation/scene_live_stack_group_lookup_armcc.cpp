#include "../../../leaf_fields.hpp"
using cro::field;
struct EntryArgs { unsigned owner,entry,other,count; };
struct SceneLiveStackGroupLookupFrame { volatile unsigned entries[16]; };
__global_reg(7) unsigned index;

// CRO file offset 0x2c128.
extern "C" __value_in_regs EntryArgs battle_scene_live_stack_group_lookup_entry(unsigned owner,unsigned selected,unsigned other,unsigned count,SceneLiveStackGroupLookupFrame frame)
{
    EntryArgs args={owner,frame.entries[index],other,count}; return args;
}

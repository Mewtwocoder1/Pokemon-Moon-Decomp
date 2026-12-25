#include "../../../leaf_fields.hpp"
using cro::field;
struct IdentifierArgs { unsigned owner,slot,id,other; };
struct SceneLiveStackRecordIdFrame { volatile unsigned char ids[4]; };
__global_reg(4) unsigned id;
__global_reg(3) unsigned index;

// CRO file offset 0x47ddc.
extern "C" __value_in_regs IdentifierArgs battle_scene_live_stack_record_id_first(unsigned owner,unsigned slot,unsigned index,unsigned other,SceneLiveStackRecordIdFrame frame)
{
    IdentifierArgs args={owner,slot,frame.ids[index],other}; return args;
}

// CRO file offset 0x48038.
extern "C" void battle_scene_live_stack_record_id_second(unsigned first,unsigned second,unsigned third,unsigned fourth,SceneLiveStackRecordIdFrame frame)
{
    id=frame.ids[index];
}

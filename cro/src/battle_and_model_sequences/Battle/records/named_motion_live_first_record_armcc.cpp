#include "../../../leaf_fields.hpp"
using cro::field;
struct NamedMotionVector {float position[3];float scale;};
struct NamedMotionFrame {unsigned char preceding[44];char name[32];unsigned char before_motion[12];NamedMotionVector motion;unsigned selector;unsigned char remaining[28];};
__global_reg(7) const NamedMotionVector *motion_cursor;
extern "C" void cro_target_Battle_setnamedmotion_0010e8(void *,const char *,unsigned,const NamedMotionVector *);

// CRO file offset 0x95048. Retain the first local named-motion record.
extern "C" void battle_named_motion_live_first_record_0(const NamedMotionFrame &snapshot,void **actors,int count)
{
    NamedMotionFrame frame=snapshot;
    if(count>0) motion_cursor=&frame.motion;

    for(int index=0;index<count;++index) {
        cro_target_Battle_setnamedmotion_0010e8(actors[index],frame.name,frame.selector,motion_cursor);

    }
}

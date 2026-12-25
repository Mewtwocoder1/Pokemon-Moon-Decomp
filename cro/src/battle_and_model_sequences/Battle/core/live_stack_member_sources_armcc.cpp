#include "../../../leaf_fields.hpp"
using cro::field;
extern "C" unsigned cro_target_Battle_collectgrouptargets_05f040(void *,unsigned,unsigned char *);
extern "C" void *cro_target_Battle_findtargetparticipant_090034(void *,unsigned);
extern "C" unsigned cro_target_Battle_readtargetproperty_0903c4(void *,unsigned);
extern "C" void *cro_target_Battle_member_091690(void *,unsigned);
extern "C" bool cro_target_Battle_available_086dec(void *);
extern "C" unsigned cro_target_Battle_random_082c00(unsigned);
extern "C" unsigned cro_target_Battle_next_0ab598(void *,unsigned *,unsigned char *,unsigned char *,unsigned *);
extern "C" void cro_target_Battle_damage_086d44(void *,unsigned,...);
extern "C" unsigned cro_target_Battle_camera_random_0009b0(unsigned);
extern "C" void cro_target_Battle_copy_000490(void *,const void *,unsigned);
extern "C" void cro_target_Battle_actor_setposition(void *,const float *);
extern "C" void cro_target_Battle_readmotionorigin_0011b8(void *,void *,const char *,unsigned);
__global_reg(7) unsigned char *members_cursor;
__global_reg(6) unsigned char *eligible_cursor;
__global_reg(1) unsigned char *state;
__global_reg(8) unsigned *motion_second;

struct NoticeFrame { unsigned cursor; unsigned char slot; unsigned char pad0[3]; unsigned char count; unsigned char pad1[3]; unsigned values[5]; };
struct MotionFrame { unsigned char previous[88]; unsigned first[8],second[8]; };
struct CameraFrame { unsigned char previous[20]; float position[3]; };
struct WeightFrame { unsigned total; unsigned indices[79]; };

// CRO file offsets 0xd69dc, 0xd7e78 and 0xd8278. Scan the collected group targets.
extern "C" bool battle_live_stack_member_sources(void *context,unsigned group,unsigned selected,unsigned ability)
{
    unsigned char members[8];
    int count=cro_target_Battle_collectgrouptargets_05f040(context,group,members);
    if(count>0) members_cursor=members;
    __schedule_barrier();
    for(int i=0;i<count;++i) {
    const unsigned member=members_cursor[i];
        if(member!=selected && cro_target_Battle_readtargetproperty_0903c4(cro_target_Battle_findtargetparticipant_090034(context,member),17)==ability)
    return true;
    }
    return false;
}

// CRO file offset 0x18a4c. Append only eligible replacements to the local slot list.
extern "C" int battle_live_stack_eligible_sources(void *party,unsigned first,unsigned length)
{
    unsigned char eligible[8];
    unsigned count=0;
    if(first<length) eligible_cursor=eligible;
    __schedule_barrier();
    for(unsigned i=first;i<length;++i)
    if(cro_target_Battle_available_086dec(cro_target_Battle_member_091690(party,i))) eligible_cursor[count++]=i;
    return count?eligible_cursor[cro_target_Battle_random_082c00(count)]:-1;
}

// CRO file offset 0x9504c. Retain the second of the local motion records.
extern "C" void battle_live_stack_motion_second(const MotionFrame &snapshot,void *actor,int count)
{
    MotionFrame frame=snapshot;
    if(count>0) motion_second=frame.second;
    __schedule_barrier();
    for(int i=0;i<count;++i) cro_target_Battle_readmotionorigin_0011b8(motion_second,actor,reinterpret_cast<const char *>(frame.previous+44),frame.first[5]);
}

// CRO file offset 0x59f84. Preserve the prepared camera position across virtual calls.
extern "C" void battle_live_stack_position_direct(const CameraFrame &snapshot,void **actors,int count)
{
    CameraFrame frame=snapshot;
    if(count>0) eligible_cursor=reinterpret_cast<unsigned char *>(frame.position);
    __schedule_barrier();
    for(int i=0;i<count;++i) {
    void *actor=actors[i];
    typedef void (*SetPosition)(void *,const float *);
    reinterpret_cast<SetPosition>(field<void **>(actor,0)[24])(actor,reinterpret_cast<float *>(eligible_cursor));
    }
}

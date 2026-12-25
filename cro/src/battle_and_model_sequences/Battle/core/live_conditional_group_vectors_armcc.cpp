#include "../../../leaf_fields.hpp"
using cro::field;
struct GroupVector {float x,y,z;};
struct GroupMotionFrame {GroupVector direction,position;int count;};
extern "C" void cro_target_Battle_read_000ee8(void*,void*,int);
extern "C" void cro_target_Battle_read_0005b0(void*,void*,int);
extern "C" void cro_target_Battle_read_000f18(void*,void*,int);
extern "C" void **cro_target_Battle_group_06c9e4(void*,unsigned,int*);

struct GroupMotionComponents {float x,y,z,position_x;};
struct QueuedTransformFrame { union {unsigned property;float property_bits;};float start,end;GroupVector position;int count;};
struct QueuedTransformValues {float property_bits,start,end,position_x;};

// CRO file offset 0x5775c. Load the selected group transform before updating each target.
extern "C" __value_in_regs GroupMotionComponents battle_live_conditional_group_result_0(void *reader,void *state,unsigned group)
{
    GroupMotionFrame frame;
    frame.position.x=0.0f;frame.position.y=0.0f;frame.position.z=0.0f;
    cro_target_Battle_read_000ee8(reader,&frame.position,1);
    cro_target_Battle_read_0005b0(reader,&frame.direction.x,1);
    cro_target_Battle_read_000f18(reader,&frame.direction.y,1);
    cro_target_Battle_read_000f18(reader,&frame.direction.z,1);
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&frame.count);
    int count=frame.count;
    int index=0;
    float x=0.0f,y=0.0f,z=0.0f,px=0.0f;
    if(count>0) { x=frame.direction.x;y=frame.direction.y;z=frame.direction.z;px=frame.position.x; }
    __schedule_barrier();
    if(count<=0) {GroupMotionComponents empty={0.0f,0.0f,0.0f,0.0f};return empty;}
#pragma unroll(0)
    for(;index<count;++index) {
        void *actor=actors[index];
        field<unsigned>(actor,216)=2;
        field<float>(actor,224)=px;
        field<unsigned>(actor,228)=field<unsigned>(&frame.position,4);
        field<unsigned>(actor,232)=field<unsigned>(&frame.position,8);
        field<float>(actor,236)=x;field<float>(actor,240)=y;field<float>(actor,244)=z;

    }
    GroupMotionComponents result={x,y,z,px};
    return result;
}

// CRO file offset 0x923f8. Load the queued model's raw property and transition components.
extern "C" __value_in_regs QueuedTransformValues battle_live_queued_transform_result_0(void *reader,void *state,unsigned group)
{
    QueuedTransformFrame frame;
    frame.position.x=0.0f;frame.position.y=0.0f;frame.position.z=0.0f;
    cro_target_Battle_read_0005b0(reader,&frame.property,1);
    cro_target_Battle_read_000ee8(reader,&frame.position,1);
    cro_target_Battle_read_000f18(reader,&frame.start,1);
    cro_target_Battle_read_000f18(reader,&frame.end,1);
    void **actors=cro_target_Battle_group_06c9e4(field<void *>(state,348),group,&frame.count);
    int count=frame.count;
    int index=0;
    float property=0.0f,start=0.0f,end=0.0f,position_x=0.0f;
    if(count>0) {property=frame.property_bits;start=frame.start;end=frame.end;position_x=frame.position.x;}
    __schedule_barrier();
    if(count<=0) {QueuedTransformValues empty={0.0f,0.0f,0.0f,0.0f};return empty;}
#pragma unroll(0)
    for(;index<count;++index) {
        void *actor=actors[index];
        field<unsigned>(actor,216)=1;
        field<float>(actor,220)=property;
        field<float>(actor,224)=position_x;
        field<unsigned>(actor,228)=field<unsigned>(&frame.position,4);
        field<unsigned>(actor,232)=field<unsigned>(&frame.position,8);
        field<float>(actor,240)=start;field<float>(actor,244)=end;

    }
    QueuedTransformValues result={property,start,end,position_x};
    return result;
}

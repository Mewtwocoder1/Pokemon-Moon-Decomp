struct Position { float x,y,z; };
struct ActorPositionFrame20 {
    unsigned char prior[8];
    Position position;
    unsigned flags;
    Position target;
    unsigned other[6];
};
struct ActorPositionFrame44 {
    unsigned char prior[28];
    Position position;
    Position target;
    unsigned relative;
};
struct ActorPositionFrame12 {
    Position position;
};
struct MotionFrame {
    unsigned char prior[72];
    unsigned first[8];
    unsigned second[8];
};
extern "C" void cro_target_Battle_actorposition_000dc8(void *,unsigned,void *,const Position *,const Position *,unsigned,unsigned);
extern "C" void cro_target_Battle_actormotion_0010f0(void *,unsigned,void *,const Position *,void *,void *,void *,void *);
extern "C" void *cro_target_Battle_positioncopy_000490(void *,const void *,unsigned);
__global_reg(8) Position *position;
__global_reg(7) unsigned *motion_first;

struct Actor {
    void **methods;
};
typedef const Position *(*PositionGetter)(Actor *);
static __forceinline const Position *get_actor_position(Actor *actor,unsigned method)
{
    return reinterpret_cast<PositionGetter>(actor->methods[method/4])(actor);
}

// CRO file offsets 0x4a214, 0x50c40 and 0x544b8. Prepare each actor position in the recovered scratch slot.
extern "C" void battle_live_stack_actor_position20(const ActorPositionFrame20 &snapshot,Actor **actors,int count,void *owner)
{
    ActorPositionFrame20 frame=snapshot;
    if(count>0) position=&frame.position;
    __schedule_barrier();
    for(int index=0;index<count;++index){
        frame.position=frame.target;
        Actor *actor=actors[index];
        if(frame.flags){
            const Position *current=get_actor_position(actor,40);
            position->x+=current->x; position->y+=current->y; position->z+=current->z;
        }
        cro_target_Battle_actorposition_000dc8(owner,index,actor,&frame.target,position,frame.flags,0);
    }
}

// CRO file offsets 0x59814, 0x92228 and 0x93ab0. Prepare a relative position for the selected actor.
extern "C" void battle_live_stack_actor_position44(const ActorPositionFrame44 &snapshot,Actor **actors,int count,void *owner)
{
    ActorPositionFrame44 frame=snapshot;
    if(count>0) position=&frame.position;
    __schedule_barrier();
    for(int index=0;index<count;++index){
        frame.position=frame.target;
        Actor *actor=actors[index];
        const Position *current=get_actor_position(actor,12);
        if(frame.relative){ position->x+=current->x; position->y+=current->y; position->z+=current->z; }
        cro_target_Battle_actorposition_000dc8(owner,index,actor,current,position,frame.relative,0);
    }
}

// CRO file offsets 0x587ec and 0x928d8. Retain the selected actor's position through the motion call.
extern "C" void battle_live_stack_actor_position12(const ActorPositionFrame12 &snapshot,Actor **actors,int count,void *owner)
{
    ActorPositionFrame12 frame=snapshot;
    if(count>0) position=&frame.position;
    __schedule_barrier();
    for(int index=0;index<count;++index){
        Actor *actor=actors[index];
        const Position *current=get_actor_position(actor,24);
        cro_target_Battle_actorposition_000dc8(owner,index,actor,current,position,count,0);
    }
}

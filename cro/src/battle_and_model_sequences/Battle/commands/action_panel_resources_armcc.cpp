#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void (*Set)(void *,int);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *,void *);
struct Vector {float x,y,z;};
struct Score {
    unsigned char slot,padding;
    unsigned short bonus,remaining,percent,total,tiebreak;
    unsigned char rank,priority;
};
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_request_000728(void *,void *);
extern "C" int cro_target_Battle_ready_000730(void *,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" int cro_target_Battle_ready_000740(void *,void *);
extern "C" void cro_target_Battle_request_000748(void *,void *);
extern "C" int cro_target_Battle_ready_000750(void *,int);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_panel_06d29c(void *);
extern "C" int cro_target_Battle_mode_06e924(void *);
extern "C" int cro_target_Battle_enabled_06d348(void *);
extern "C" void cro_target_Battle_activate_06d750(void *,int);
extern "C" const unsigned char cro_address_Battle_04b6a0[],cro_address_Battle_04b6a4[],cro_address_Battle_04b6a8[],cro_address_Battle_04b6ac[];
extern "C" const unsigned char cro_address_Battle_04b828[],cro_address_Battle_04b938[],cro_address_Battle_04b93c[],cro_address_Battle_04b940[],cro_address_Battle_04b950[];
extern "C" void *cro_target_Battle_packet_000ed8(void *,const void *,int,int);
extern "C" void cro_target_Battle_sincos_000868(float *,float *,float);
extern "C" void *cro_target_Battle_channel_06fef8(void *,Vector *,Vector *,int,void *);
extern "C" float cro_target_Battle_sine_000b10(float);
extern "C" unsigned cro_target_Battle_tiebreak_0df554(void *);
extern "C" int cro_target_Battle_haspriority_08bfac(void *);
extern "C" void *cro_target_Battle_party_0916f0(void *,unsigned);
extern "C" void *cro_target_Battle_member_091690(void *,unsigned);
extern "C" int cro_target_Battle_fainted_091660(void *);
extern "C" unsigned cro_target_Battle_stat_0903c4(void *,int);
extern "C" unsigned cro_target_Battle_bonus_07c0c8(void *);
extern "C" unsigned cro_target_Battle_divide_0001a8(unsigned,unsigned);
extern "C" void cro_target_Battle_order_04bc6c(Score *,unsigned,int);
extern "C" void cro_target_Battle_rank_04b994(Score *,unsigned,int);
extern "C" void cro_target_Battle_ranking_08a2bc(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_loaded_000990(void *);
extern "C" void *cro_target_Battle_model_000998(void *);
extern "C" void cro_target_Battle_update_06ff70(void *,int);
extern "C" void cro_target_Battle_refresh_074564(void *);
extern "C" void cro_target_Battle_set_0006d8(void *,int,int);
extern "C" void cro_target_Battle_set_0009a0(void *,int,int);
extern "C" void cro_target_Battle_position_079be8(void *,unsigned,Vector *,int *);
extern "C" void cro_target_Battle_restore_06d254(void *,int);
extern "C" void cro_target_Battle_finish_000dd0(void *,void *);
extern "C" const unsigned char cro_address_Battle_04c0fc[];
// Batch source.
// CRO file offset 0x4b244. Load action select frame resources.
extern "C" int battle_action_frame_load(void *state)
{
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,24))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,24),24))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,24),20))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,24),20);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=4;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,28),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+44))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
    case 6:{
        void *panel=0;
        int mode=cro_target_Battle_mode_06e924(field<void *>(field<void *>(state,24),28));
        switch(mode){
        case 0:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6a0;}
            break;
        case 1:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<unsigned char>(panel,147)=1;field<unsigned char>(panel,146)=0;field<const void *>(panel,0)=cro_address_Battle_04b6a4;}
            break;
        case 2:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6a8;}
            break;
        case 3:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6ac;}
            break;
        default:cro_target_Battle_assert_000188(0,0,0,0);break;
        }
        if(mode>=0&&mode<=3){
            field<void *>(state,36)=panel;
            typedef void (*Initialize)(void *,void *,void *,void *,void *);
            method<Initialize>(panel,16)(panel,field<void *>(state,24),field<void *>(state,20),field<void *>(state,28),field<void *>(state,44));
        }
        if(cro_target_Battle_enabled_06d348(field<void *>(field<void *>(state,24),28))){
            void *panel=field<void *>(state,36);
            field<unsigned char>(panel,144)=1;
            void *view=field<void *>(panel,132);
            if(!field<unsigned char>(view,1080))field<unsigned char>(panel,144)=0;
            cro_target_Battle_activate_06d750(view,5);
        }else{
            field<unsigned char>(field<void *>(state,36),144)=0;
            cro_target_Battle_activate_06d750(field<void *>(field<void *>(state,36),132),5);
        }
        if(cro_target_Battle_enabled_06d348(field<void *>(field<void *>(state,24),28))){
            void *panel=field<void *>(state,36);
            field<unsigned char>(panel,144)=1;
            void *view=field<void *>(panel,132);
            if(!field<unsigned char>(view,1080))field<unsigned char>(panel,144)=0;
            cro_target_Battle_activate_06d750(view,5);
        }else{
            field<unsigned char>(field<void *>(state,36),144)=0;
            cro_target_Battle_activate_06d750(field<void *>(field<void *>(state,36),132),5);
        }
    }
    case 7:return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x4b714. Allocate relative actor translation channel.
extern "C" void battle_actor_relative_translation(void *queue,void *heap,void *owner,void *actor)
{
    void *packet=cro_target_Battle_packet_000ed8(queue,cro_address_Battle_04b828,16,48);
    void *data=field<void *>(packet,16);
    field<int>(data,12)=0;field<void *>(data,4)=actor;field<void *>(data,0)=owner;
    Vector movement={0,0,-60},origin={0,0,0};
    typedef float (*Angle)(void *);
    float angle=-method<Angle>(actor,88)(actor)*0.7111111283302307f;
    float sine,cosine;
    float x=movement.x,z=movement.z;
    cro_target_Battle_sincos_000868(&sine,&cosine,angle);
    movement.x=x*cosine-z*sine;movement.z=x*sine+z*cosine;
    Vector *scale=static_cast<Vector *>(method<Query>(actor,68)(actor));
    movement.x*=scale->x;movement.y*=scale->y;movement.z*=scale->z;
    void *channel=cro_target_Battle_allocate_000210(64,heap);
    if(channel)channel=cro_target_Battle_channel_06fef8(channel,&origin,&movement,3,heap);
    field<void *>(data,8)=channel;
}
// CRO file offset 0x4b838. Allocate actor scalar channels.
extern "C" void battle_actor_scalar_channels(void *queue,void *heap,void *owner,int duration,float start,float end,float turns,unsigned char axis)
{
    void *packet=cro_target_Battle_packet_000ed8(queue,cro_address_Battle_04b938,16,47);
    void *data=field<void *>(packet,16);
    field<void *>(data,0)=owner;
    void *wave=cro_target_Battle_allocate_000210(40,heap);
    if(wave){
        field<const void *>(wave,0)=cro_address_Battle_04b950;
        field<int>(wave,16)=0;field<float>(wave,4)=0;field<float>(wave,12)=0;field<float>(wave,8)=turns*360;
        field<int>(wave,20)=duration;field<unsigned char>(wave,24)=0;
        field<float>(wave,28)=1;field<float>(wave,32)=0;
        field<float>(wave,36)=field<float>(wave,32)+cro_target_Battle_sine_000b10(0)*field<float>(wave,28);
    }
    field<void *>(data,4)=wave;
    void *linear=cro_target_Battle_allocate_000210(28,heap);
    if(linear){
        field<const void *>(linear,0)=cro_address_Battle_04b93c;
        field<float>(linear,4)=start;field<float>(linear,12)=start;field<float>(linear,8)=end;
        field<int>(linear,20)=duration;field<int>(linear,16)=0;field<unsigned char>(linear,24)=0;
        field<const void *>(linear,0)=cro_address_Battle_04b940;
    }
    field<void *>(data,8)=linear;field<unsigned char>(data,12)=axis;
}
inline int compare_scores(const Score &first,const Score &second,int priority)
{
    if(first.remaining&&!second.remaining)return 1;
    if(!first.remaining&&second.remaining)return -1;
    if(priority){
        if(first.priority&&!second.priority)return -1;
        if(!first.priority&&second.priority)return 1;
    }
    unsigned first_total=first.remaining+first.bonus,second_total=second.remaining+second.bonus;
    if(first_total>second_total)return 1;
    if(first_total<second_total)return -1;
    if(first.bonus>second.bonus)return 1;
    if(first.bonus<second.bonus)return -1;
    if(first.percent>second.percent)return 1;
    if(first.percent<second.percent)return -1;
    if(first.total>second.total)return 1;
    if(first.total<second.total)return -1;
    if(first.tiebreak>second.tiebreak)return 1;
    if(first.tiebreak<second.tiebreak)return -1;
    return 0;
}
// CRO file offset 0x4b994. Assign ranks to sorted scores.
extern "C" void battle_assign_score_ranks(Score *scores,unsigned count,int priority)
{
    unsigned rank=0,ties=0;
    scores[0].rank=0;
    for(unsigned i=1;i<count;++i){
        int result=compare_scores(scores[i-1],scores[i],priority);
        if(result==0)++ties;
        else{
            if(result<0)cro_target_Battle_assert_000188(0,0,0,0);
            rank+=ties+1;ties=0;
        }
        scores[i].rank=rank;
    }
}
// CRO file offset 0x4bac4. Collect and rank four party scores.
extern "C" void battle_collect_party_scores(void *output,void *flags,void *parties,void *context,const unsigned short *priority)
{
    Score scores[4];
    for(unsigned i=0;i<4;++i){
        Score *score=&scores[i];
        score->slot=i;
        score->tiebreak=cro_target_Battle_tiebreak_0df554(context);
        score->priority=cro_target_Battle_haspriority_08bfac(flags)&&priority[i]==0;
        void *party=cro_target_Battle_party_0916f0(parties,i);
        unsigned short remaining=0;unsigned hp=0,total=0;
        unsigned count=field<unsigned char>(party,24);
        for(unsigned char j=0;j<count;++j){
            void *member=cro_target_Battle_member_091690(party,j);
            if(!cro_target_Battle_fainted_091660(member))++remaining;
            hp+=cro_target_Battle_stat_0903c4(member,13);
            total+=cro_target_Battle_stat_0903c4(member,14);
        }
        score->bonus=cro_target_Battle_bonus_07c0c8(party);
        score->remaining=remaining;score->total=hp;
        score->percent=cro_target_Battle_divide_0001a8(hp*100,total);
    }
    int use_priority=1;
    for(unsigned i=0;i<4;i+=2)if(!scores[i].remaining||!scores[i+1].remaining){use_priority=0;break;}
    cro_target_Battle_order_04bc6c(scores,4,use_priority);
    cro_target_Battle_rank_04b994(scores,4,use_priority);
    for(unsigned i=0;i<4;++i)cro_target_Battle_ranking_08a2bc(output,scores[i].slot,scores[i].rank);
}
// CRO file offset 0x4bc6c. Sort party scores descending.
extern "C" void battle_sort_party_scores(Score *scores,unsigned count,int priority)
{
    for(unsigned i=0;i<count-1;++i){
        for(unsigned j=i;j<count;++j){
            if(compare_scores(scores[i],scores[j],priority)<0){
                Score temporary=scores[i];scores[i]=scores[j];scores[j]=temporary;
            }
        }
    }
}
// CRO file offset 0x4bdd0. Restore actor presentation in stages.
extern "C" void battle_actor_restore_presentation(void *queue,void *data)
{
    void *owner=field<void *>(data,0);
    void *actor=field<void *>(owner,240+4*field<unsigned char>(data,4));
    switch(field<unsigned>(data,12)){
    case 0:
        if(!method<Check>(actor,160)(actor)){field<int>(data,12)=2;break;}
        field<unsigned char>(data,6)=field<int>(actor,228)>0;
        field<unsigned char>(data,7)=field<unsigned char>(actor,232);
        field<unsigned char>(data,8)=field<unsigned char>(actor,224);
        method<Set>(actor,136)(actor,0);
        method<Action>(actor,228)(actor);
        ++field<int>(data,12);
    case 1:
        if(!cro_target_Battle_loaded_000990(field<void *>(actor,160)))break;
        if(field<void *>(field<void *>(field<void *>(field<void *>(data,0),176),1212),720))break;
        if(field<void *>(actor,200)){
            void *model=cro_target_Battle_model_000998(field<void *>(actor,200));
            if(!method<Check>(model,12)(model))break;
        }
        method<Action>(actor,220)(actor);
        ++field<int>(data,12);
    case 2:
        cro_target_Battle_update_06ff70(actor,field<unsigned char>(data,5));
        ++field<int>(data,12);
    case 3:{
        if(!method<Check>(actor,212)(actor))break;
        cro_target_Battle_refresh_074564(field<void *>(data,0));
        typedef void *(*Slot)(void *,unsigned);
        void *resource=method<Slot>(field<void *>(data,0),312)(field<void *>(data,0),field<unsigned char>(data,4));
        typedef void (*Setup)(void *,void *,void *,int);
        method<Setup>(actor,216)(actor,resource,field<void *>(field<void *>(data,0),112+4*field<unsigned char>(data,4)),1);
        method<Set>(actor,224)(actor,0);method<Set>(actor,136)(actor,0);
        cro_target_Battle_set_0006d8(actor,0,0);cro_target_Battle_set_0009a0(actor,1,0);
        Vector position={0,0,0};int orientation;
        cro_target_Battle_position_079be8(field<void *>(data,0),field<unsigned char>(data,4),&position,&orientation);
        Vector copy=position;
        method<Pair>(actor,16)(actor,&copy);
        typedef void (*Angle)(void *,float);
        method<Angle>(actor,100)(actor,static_cast<float>(orientation));
        if(field<unsigned char>(data,6))cro_target_Battle_restore_06d254(actor,field<signed char>(data,7));
        field<unsigned char>(actor,224)=field<unsigned char>(data,8);
        ++field<int>(data,12);break;
    }
    case 4:field<int>(data,12)=5;break;
    case 5:field<unsigned char>(owner,565)=0;cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);break;
    }
}
// CRO file offset 0x4c078. Copy action panel configuration.
extern "C" void *battle_action_panel_copy_config(void *state,const void *config)
{
    field<const void *>(state,0)=cro_address_Battle_04c0fc;
    field<int>(state,4)=field<int>(config,0);field<int>(state,8)=field<int>(config,4);field<int>(state,12)=field<int>(config,8);
    field<int>(state,16)=field<int>(config,12);field<int>(state,20)=field<int>(config,16);field<int>(state,24)=field<int>(config,20);
    field<int>(state,28)=field<int>(config,24);field<int>(state,32)=field<int>(config,28);field<int>(state,36)=field<int>(config,32);
    field<int>(state,40)=field<int>(config,36);field<int>(state,44)=field<int>(config,40);field<int>(state,48)=field<int>(config,44);field<int>(state,52)=field<int>(config,48);
    field<unsigned char>(state,64)=0;field<unsigned char>(state,65)=0;field<unsigned char>(state,66)=0;
    return state;
}


extern "C" void battle_capture_sort_party_scores(Score *incoming_scores, unsigned incoming_count, int incoming_priority)
{
    Score *scores = incoming_scores;
    __schedule_barrier();
    unsigned count = incoming_count;
    __schedule_barrier();
    int priority = incoming_priority;
    __schedule_barrier();

    for(unsigned i=0;i<count-1;++i){
        for(unsigned j=i;j<count;++j){
            if(compare_scores(scores[i],scores[j],priority)<0){
                Score temporary=scores[i];scores[i]=scores[j];scores[j]=temporary;
            }
        }
    }
}

extern "C" void battle_capture_reverse_actor_relative_translation(void *incoming_queue, void *incoming_heap, void *incoming_owner, void *incoming_actor)
{
    void *actor = incoming_actor;
    __schedule_barrier();
    void *owner = incoming_owner;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();
    void *queue = incoming_queue;
    __schedule_barrier();

    void *packet=cro_target_Battle_packet_000ed8(queue,cro_address_Battle_04b828,16,48);
    void *data=field<void *>(packet,16);
    field<int>(data,12)=0;field<void *>(data,4)=actor;field<void *>(data,0)=owner;
    Vector movement={0,0,-60},origin={0,0,0};
    typedef float (*Angle)(void *);
    float angle=-method<Angle>(actor,88)(actor)*0.7111111283302307f;
    float sine,cosine;
    float x=movement.x,z=movement.z;
    cro_target_Battle_sincos_000868(&sine,&cosine,angle);
    movement.x=x*cosine-z*sine;movement.z=x*sine+z*cosine;
    Vector *scale=static_cast<Vector *>(method<Query>(actor,68)(actor));
    movement.x*=scale->x;movement.y*=scale->y;movement.z*=scale->z;
    void *channel=cro_target_Battle_allocate_000210(64,heap);
    if(channel)channel=cro_target_Battle_channel_06fef8(channel,&origin,&movement,3,heap);
    field<void *>(data,8)=channel;
}


extern "C" int battle_stage_action_frame_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,24))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,24),24))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,24),20))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,24),20);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=4;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,28),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+44))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
    case 6:{
        void *panel=0;
        int mode=cro_target_Battle_mode_06e924(field<void *>(field<void *>(state,24),28));
        switch(mode){
        case 0:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6a0;}
            break;
        case 1:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<unsigned char>(panel,147)=1;field<unsigned char>(panel,146)=0;field<const void *>(panel,0)=cro_address_Battle_04b6a4;}
            break;
        case 2:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6a8;}
            break;
        case 3:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6ac;}
            break;
        default:cro_target_Battle_assert_000188(0,0,0,0);break;
        }
        if(mode>=0&&mode<=3){
            field<void *>(state,36)=panel;
            typedef void (*Initialize)(void *,void *,void *,void *,void *);
            method<Initialize>(panel,16)(panel,field<void *>(state,24),field<void *>(state,20),field<void *>(state,28),field<void *>(state,44));
        }
        if(cro_target_Battle_enabled_06d348(field<void *>(field<void *>(state,24),28))){
            void *panel=field<void *>(state,36);
            field<unsigned char>(panel,144)=1;
            void *view=field<void *>(panel,132);
            if(!field<unsigned char>(view,1080))field<unsigned char>(panel,144)=0;
            cro_target_Battle_activate_06d750(view,5);
        }else{
            field<unsigned char>(field<void *>(state,36),144)=0;
            cro_target_Battle_activate_06d750(field<void *>(field<void *>(state,36),132),5);
        }
        if(cro_target_Battle_enabled_06d348(field<void *>(field<void *>(state,24),28))){
            void *panel=field<void *>(state,36);
            field<unsigned char>(panel,144)=1;
            void *view=field<void *>(panel,132);
            if(!field<unsigned char>(view,1080))field<unsigned char>(panel,144)=0;
            cro_target_Battle_activate_06d750(view,5);
        }else{
            field<unsigned char>(field<void *>(state,36),144)=0;
            cro_target_Battle_activate_06d750(field<void *>(field<void *>(state,36),132),5);
        }
    }
    case 7:return 2;
    }
    field<int>(state,4)=stage;return 0;
}

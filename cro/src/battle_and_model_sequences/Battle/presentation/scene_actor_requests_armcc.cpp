// Scene actor movement, initialization and notification message selection.
#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef signed char SignedByte;
struct Vector3 { float x,y,z; };
template<class T> __forceinline T method(void *object,unsigned offset)
{
    return field<T>(field<void *>(object,0),offset);
}
typedef void *(*PointerQuery)(void *);
typedef unsigned (*Query)(void *);
typedef float (*AngleQuery)(void *);
extern "C" {
void cro_target_Battle_read_0005b0(void *,void *,unsigned);
int cro_target_Battle_slot_07b448(void *,unsigned,int);
int cro_target_Battle_count_070790(void *,int);
void cro_target_Battle_relativetranslation_04b714(void *,void *,void *,void *);
void cro_target_Battle_sincos_000868(float *,float *,float);
void cro_target_Battle_move_000dc8(void *,void *,void *,const Vector3 *,const Vector3 *,int,int);
void cro_target_Battle_load_000738(void *,void *);
void *cro_target_Battle_getactormode_070780(unsigned);
void *cro_target_Battle_getdefaultactorslot_0706c8(void *,unsigned,unsigned,void *);
void *cro_target_Battle_allocate_000210(unsigned,void *);
void *cro_target_Battle_constructscene_00c3fc(void *,void *,void *,void *,void *,void *,unsigned,unsigned,void *,unsigned,unsigned,unsigned,int,unsigned,void *,void *);
void cro_target_Battle_formatmessage_0abc0c(void *,unsigned,const unsigned *);
}
struct MovementScratch {
    int selector;
    int enabled;
    Vector3 movement;
    Vector3 origin;
    float sine,cosine;
};
// CRO file offset 0x45a90. Read actor selection and apply the relative movement or action.
extern "C" void battle_actor_selection_movement(void *reader,void *state)
{
    MovementScratch scratch;
    cro_target_Battle_read_0005b0(reader,&scratch.selector,1);
    cro_target_Battle_read_0005b0(reader,&scratch.enabled,1);
    void *heap=method<PointerQuery>(state,324)(state);
    int count=1;
    if(scratch.selector==1) count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i) {
        int slot=cro_target_Battle_slot_07b448(state,scratch.selector,i);
        void *actor=field<void *>(state,240+4*slot);
        if(actor && method<Query>(actor,160)(actor)) {
            if(scratch.enabled) {
                cro_target_Battle_relativetranslation_04b714(field<void *>(state,224),heap,state,actor);
            } else {
                scratch.movement.x=0.0f;
                scratch.movement.y=0.0f;
                scratch.movement.z=-60.0f;
                scratch.origin.x=0.0f;
                scratch.origin.y=0.0f;
                scratch.origin.z=0.0f;
                float angle=-method<AngleQuery>(actor,88)(actor);
                float x=scratch.movement.x,z=scratch.movement.z;
                cro_target_Battle_sincos_000868(&scratch.sine,&scratch.cosine,angle*0.7111111283302307f);
                scratch.movement.x=x*scratch.cosine-z*scratch.sine;
                scratch.movement.z=x*scratch.sine+z*scratch.cosine;
                const Vector3 *scale=static_cast<const Vector3 *>(method<PointerQuery>(actor,68)(actor));
                scratch.movement.x*=scale->x;
                scratch.movement.y*=scale->y;
                scratch.movement.z*=scale->z;
                cro_target_Battle_move_000dc8(field<void *>(state,224),heap,actor,&scratch.origin,&scratch.movement,6,0);
                field<Byte>(actor,233)=1;
            }
        }
    }
}
struct LoadRequest {
    unsigned mode,id,extra;
    Byte priority,kind,reserved14[2];
    void *output;
    unsigned flags[2];
    void *heap;
    unsigned alignment;
    void *allocator;
    unsigned extra_flags;
    Byte immediate,reserved45[3];
    unsigned args[3];
};
// CRO file offset 0x4616c. Submit a resource load for the scene actor manager.
extern "C" void battle_request_scene_actor_resources(void *state)
{
    LoadRequest request;
    request.priority=255;
    request.kind=16;
    request.mode=0;
    request.output=0;
    request.flags[1]=0;
    request.heap=0;
    request.flags[0]=0;
    request.allocator=0;
    request.immediate=0;
    request.args[0]=0;
    request.args[1]=0;
    request.extra_flags=0;
    request.args[2]=0;
    request.id=136;
    request.extra=0;
    request.alignment=128;
    void *owner=field<void *>(state,4);
    request.heap=method<PointerQuery>(owner,308)(owner);
    owner=field<void *>(state,4);
    void *allocator=method<PointerQuery>(owner,324)(owner);
    request.allocator=method<PointerQuery>(allocator,52)(allocator);
    request.output=field<void *>(state,16);
    cro_target_Battle_load_000738(field<void *>(field<void *>(state,4),12),&request);
}
struct SceneActorConfiguration {
    void *heap;
    Byte type,mode,group,reserved,alternate,selected,secondary;
    SignedByte control;
    void *first,*second,*third,*fourth,*fifth,*sixth;
    unsigned orientations[4],seeds[4];
    void *options;
};
// CRO file offset 0x705f0. Allocate and configure one participant scene.
extern "C" void *battle_create_participant_scene(SceneActorConfiguration *configuration,void *scene,void *control,unsigned slot,unsigned kind)
{
    unsigned alternate=configuration->mode!=0 && kind==0;
    void *type=cro_target_Battle_getactormode_070780(configuration->mode);
    void *default_actor=cro_target_Battle_getdefaultactorslot_0706c8(type,alternate,slot,configuration->heap);
    void *storage=cro_target_Battle_allocate_000210(5680,configuration->heap);
    if(storage) {
        storage=cro_target_Battle_constructscene_00c3fc(storage,configuration->second,field<void *>(scene,16),configuration->third,
            configuration->fifth,default_actor,configuration->orientations[slot],configuration->seeds[slot],control,
            configuration->mode,slot,kind,static_cast<Byte>(configuration->control),0,configuration->first,configuration->heap);
    }
    return storage;
}
typedef void (*MessageFormat)(void *,unsigned,const unsigned *);
struct MessageFormatter { unsigned id; MessageFormat format; };
extern "C" const MessageFormatter cro_address_Battle_07797c[];
// CRO file offset 0x77938. Select the message formatter for a known trainer message.
extern "C" void battle_select_trainer_message_formatter(void *output,unsigned message,const unsigned *arguments)
{
    const MessageFormatter *formatters=cro_address_Battle_07797c;
    for(unsigned index=0;index<20;++index) {
        if(formatters[index].id==message) {
            formatters[index].format(output,static_cast<unsigned short>(message),arguments);
            return;
        }
    }
    cro_target_Battle_formatmessage_0abc0c(output,static_cast<unsigned short>(message),arguments);
}

struct PresentationState {
    Byte reserved0[216];
    void *selection;
    Byte reserved220[314];
    Byte participant;
    Byte reserved535[53];
    int phase;
    Byte reserved592[8];
    unsigned message;
    Byte reserved604[62];
    Byte show_extra;
    Byte reserved667[57];
    Byte alternate;
};
extern "C" {
unsigned cro_target_Battle_advancepresentation_0771c0(PresentationState *);
unsigned cro_target_Battle_selectionpending_077bd4(void *,unsigned);
void cro_target_Battle_acceptselection_077b90(void *,unsigned);
unsigned cro_target_Battle_selectionready_03eca0(void *);
void cro_target_Battle_showpresentationmessage_0785c4(PresentationState *,unsigned);
unsigned cro_target_Battle_presentationready_078044(PresentationState *,unsigned);
void cro_target_Battle_finishselection_077198(void *);
}
typedef void *(*ParticipantQuery)(PresentationState *,unsigned);
// CRO file offset 0x77980. Drive the selection and presentation phases.
extern "C" unsigned battle_update_selection_presentation(PresentationState *state)
{
    if(state->phase>=100)
        return cro_target_Battle_advancepresentation_0771c0(state);
    int next_phase;
    switch(state->phase) {
    case 0:
        state->phase=2;
        if(cro_target_Battle_selectionpending_077bd4(state->selection,0)) {
            cro_target_Battle_acceptselection_077b90(state->selection,0);
            state->phase=1;
        }
        if(!cro_target_Battle_selectionpending_077bd4(state->selection,1))
            return 0;
        cro_target_Battle_acceptselection_077b90(state->selection,1);
        next_phase=1;
        break;
    case 1: {
        unsigned ready=cro_target_Battle_selectionready_03eca0(state->selection);
        if(!ready) return ready;
        state->phase=2;
    }
    case 2:
        if(state->show_extra) {
            next_phase=3;
        } else {
            cro_target_Battle_showpresentationmessage_0785c4(state,state->message);
            next_phase=7;
        }
        break;
    case 3:
        cro_target_Battle_showpresentationmessage_0785c4(state,52);
        next_phase=5;
        break;
    case 5:
        if(cro_target_Battle_presentationready_078044(state,0)) {
            cro_target_Battle_showpresentationmessage_0785c4(state,state->message);
            next_phase=7;
            break;
        }
        return 0;
    case 7: {
        void *participant=method<ParticipantQuery>(state,44)(state,state->participant);
        if(field<unsigned short>(participant,12)==681) {
            const Byte alternate=state->alternate;
            Byte *detail=reinterpret_cast<Byte *>(state)+512;
            __schedule_barrier();
            if(alternate==1) {
                if(!cro_target_Battle_presentationready_078044(state,1)) return 0;
                next_phase=detail[154]?8:11;
                break;
            }
        }
        if(!cro_target_Battle_presentationready_078044(state,0)) return 0;
        cro_target_Battle_finishselection_077198(state->selection);
        next_phase=state->show_extra?8:11;
        break;
    }
    case 8:
        cro_target_Battle_showpresentationmessage_0785c4(state,53);
        next_phase=10;
        break;
    case 10:
        if(cro_target_Battle_presentationready_078044(state,0)) state->phase=11;
        return 0;
    case 11:
        return 1;
    default:
        return 0;
    }
    state->phase=next_phase;
    return 0;
}


extern "C" void battle_branch_order_actor_selection_movement(void *reader,void *state)
{
    MovementScratch scratch;
    cro_target_Battle_read_0005b0(reader,&scratch.selector,1);
    cro_target_Battle_read_0005b0(reader,&scratch.enabled,1);
    void *heap=method<PointerQuery>(state,324)(state);
    int count=1;
    if(scratch.selector==1) count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i) {
        int slot=cro_target_Battle_slot_07b448(state,scratch.selector,i);
        void *actor=field<void *>(state,240+4*slot);
        if(actor && method<Query>(actor,160)(actor)) {
            if (!(scratch.enabled)) {
                scratch.movement.x=0.0f;
                scratch.movement.y=0.0f;
                scratch.movement.z=-60.0f;
                scratch.origin.x=0.0f;
                scratch.origin.y=0.0f;
                scratch.origin.z=0.0f;
                float angle=-method<AngleQuery>(actor,88)(actor);
                float x=scratch.movement.x,z=scratch.movement.z;
                cro_target_Battle_sincos_000868(&scratch.sine,&scratch.cosine,angle*0.7111111283302307f);
                scratch.movement.x=x*scratch.cosine-z*scratch.sine;
                scratch.movement.z=x*scratch.sine+z*scratch.cosine;
                const Vector3 *scale=static_cast<const Vector3 *>(method<PointerQuery>(actor,68)(actor));
                scratch.movement.x*=scale->x;
                scratch.movement.y*=scale->y;
                scratch.movement.z*=scale->z;
                cro_target_Battle_move_000dc8(field<void *>(state,224),heap,actor,&scratch.origin,&scratch.movement,6,0);
                field<Byte>(actor,233)=1;
            } else {
                cro_target_Battle_relativetranslation_04b714(field<void *>(state,224),heap,state,actor);
            }
        }
    }
}

#include "../../../leaf_fields.hpp"
#include <math.h>
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void (*Set)(void *,int);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
typedef void (*Pair)(void *,void *);
typedef void (*FloatSet)(void *,float);
struct Vector {float x,y,z;};
struct MotionVector {Vector position;float scale;};
struct Matrix3 {union {float values[12];unsigned words[12];};};
struct CommandArgs {int unused,start,end,selector;};
struct ModelMove {unsigned char slot,comparison,padding[2];unsigned method;Vector position;unsigned parameters[5];unsigned char flags;};
struct Timeline {void *context;int frame;void *models[2];unsigned char slots[2];};
extern "C" void cro_target_Battle_update_0010b0(void *);
extern "C" void *cro_target_Battle_constructarray_000238(void *,const void *,int,int);
extern "C" void *cro_target_Battle_identity_072bbc(void *);
extern "C" float cro_target_Battle_atan_000ae8(float,float);
extern "C" float cro_target_Battle_asin_000af0(float);
extern "C" float cro_target_Battle_acos_000af8(float);
extern "C" void cro_target_Battle_sincos_000868(float *,float *,float);
extern "C" const unsigned char cro_address_Battle_04f078[];
extern "C" void cro_target_Battle_detach_000a50(void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,unsigned);
extern "C" void cro_target_Battle_finish_000dd0(void *,void *);
extern "C" void cro_target_Battle_setnamedmotion_0010e8(void *,const char *,unsigned,const MotionVector *);
extern "C" void cro_target_Battle_queuenamedmotion_0010f0(void *,void *,void *,const char *,unsigned,const MotionVector *,const MotionVector *,unsigned);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_07437c(void *,void *);
extern "C" int cro_target_Battle_resource_0010f8(void *,int,int);
extern "C" void cro_target_Battle_assert_0001b8(int,int,int);
extern "C" void cro_target_Battle_visit_001100(void *,void *,void *,unsigned);
extern "C" void cro_target_Battle_modelmove_074128(void *,void *,unsigned,ModelMove *);
extern "C" void cro_target_Battle_background_000818(void *);
extern "C" void cro_target_Battle_background_000820(void *);
extern "C" const unsigned char cro_address_Battle_050890[];
extern "C" void cro_target_Battle_soundrequest_06cae4(void *);
extern "C" void cro_target_Battle_selectsound_07372c(void *,int);
extern "C" void cro_target_Battle_playsound_000f30(unsigned,int,void *);
extern "C" void cro_target_Battle_volume_000f38(unsigned,float);
extern "C" void cro_target_Battle_pitch_000f40(unsigned,float);
extern "C" void cro_target_Battle_pan_000f48(unsigned,float);
extern "C" void cro_target_Battle_audioreset_06cad8(void *,int,int);
extern "C" void cro_target_Battle_read_0005b0(void *,int *,int);
extern "C" void cro_target_Battle_read_000ee8(void *,Vector *,int);
extern "C" void cro_target_Battle_read_000e80(void *,unsigned char *,int);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" void cro_target_Battle_scale_000ef0(void *,void *,void *,void *,Vector *,int,int);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
inline void copy_matrix(Matrix3 &out,const Matrix3 &in)
{
    out.words[0]=in.words[0];out.words[1]=in.words[1];out.words[2]=in.words[2];out.words[3]=in.words[3];
    out.words[4]=in.words[4];out.words[5]=in.words[5];out.words[6]=in.words[6];out.words[7]=in.words[7];
    out.words[8]=in.words[8];out.words[9]=in.words[9];out.words[10]=in.words[10];out.words[11]=in.words[11];
}
// Batch source.
// CRO file offset 0x4ed04. Update presentation orientation and deferred resource release.
extern "C" void battle_presentation_normalize_orientation(void *state,const Matrix3 *orientation)
{
    cro_target_Battle_update_0010b0(state);
    Matrix3 normalized;
    cro_target_Battle_constructarray_000238(&normalized,cro_address_Battle_04f078,16,3);
    copy_matrix(normalized,*orientation);
    float inverse_x=1.0f/sqrtf(normalized.values[0]*normalized.values[0]+normalized.values[4]*normalized.values[4]+normalized.values[8]*normalized.values[8]);
    float inverse_y=1.0f/sqrtf(normalized.values[1]*normalized.values[1]+normalized.values[5]*normalized.values[5]+normalized.values[9]*normalized.values[9]);
    float inverse_z=1.0f/sqrtf(normalized.values[2]*normalized.values[2]+normalized.values[6]*normalized.values[6]+normalized.values[10]*normalized.values[10]);
    normalized.values[0]*=inverse_x;normalized.values[4]*=inverse_x;normalized.values[8]*=inverse_x;
    normalized.values[1]*=inverse_y;normalized.values[5]*=inverse_y;normalized.values[9]*=inverse_y;
    normalized.values[2]*=inverse_z;normalized.values[6]*=inverse_z;normalized.values[10]*=inverse_z;
    float pitch=-normalized.values[8];
    union {float value;unsigned bits;} angle;
    angle.value=pitch;
    if(angle.bits>=0xbf7fff58u||static_cast<int>(angle.bits)>=0x3f7fff58){
        if(pitch<0){
            pitch=-1.5707963705062866f;
            cro_target_Battle_acos_000af8(normalized.values[5]);
        }else{
            cro_target_Battle_asin_000af0(pitch);
            pitch=1.5707963705062866f;
        }
    }else{
        cro_target_Battle_atan_000ae8(normalized.values[9],normalized.values[10]);
        pitch=cro_target_Battle_asin_000af0(pitch);
        cro_target_Battle_atan_000ae8(normalized.values[4],normalized.values[0]);
    }
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,-40.7436637878418f*pitch*0.02454369328916073f*40.7436637878418f);
    Vector axis={0,1,0};
    float inverse=1.0f/sqrtf(axis.x*axis.x+axis.y*axis.y+axis.z*axis.z);
    axis.x*=inverse;axis.y*=inverse;axis.z*=inverse;
    float complement=1-cosine;
    Matrix3 result,rotation;
    cro_target_Battle_identity_072bbc(&result);
    cro_target_Battle_constructarray_000238(&rotation,cro_address_Battle_04f078,16,3);
    rotation.values[0]=cosine+complement*axis.x*axis.x;
    rotation.values[1]=complement*axis.x*axis.y-sine*axis.z;
    rotation.values[2]=complement*axis.x*axis.z+sine*axis.y;
    rotation.values[3]=0;
    rotation.values[4]=complement*axis.x*axis.y+sine*axis.z;
    rotation.values[5]=cosine+complement*axis.y*axis.y;
    rotation.values[6]=complement*axis.y*axis.z-sine*axis.x;
    rotation.values[7]=0;
    rotation.values[8]=complement*axis.x*axis.z-sine*axis.y;
    rotation.values[9]=complement*axis.y*axis.z+sine*axis.x;
    rotation.values[10]=cosine+complement*axis.z*axis.z;
    rotation.values[11]=0;
    copy_matrix(result,rotation);
    if(field<int>(state,724)>0){
        --field<int>(state,724);
        if(field<int>(state,724)<=0){
            method<Pair>(state,28)(state,field<void *>(state,720));
            field<void *>(state,720)=0;
        }
    }
}
// CRO file offset 0x504b0. Animate timed background and sound effect.
extern "C" void battle_actor_timed_background(void *queue,Timeline *timeline)
{
    void *state=timeline->context;
    if(field<unsigned char>(state,688)==1)return;
    int frame=++timeline->frame;
    typedef void (*SoundAttach)(void *,void *,int,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    if(frame==1){
        MotionVector begin={{0,0,0},0},end={{0,0,0},0.5f};
        void *background=field<void *>(state,352);
        method<Set>(background,136)(background,1);
        cro_target_Battle_setnamedmotion_0010e8(background,0,0,&begin);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,7);
        for(int i=0;i<2;++i){
            if(timeline->slots[i]!=255){
                void *actor=cro_target_Battle_allocate_000210(220,heap);
                if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
                timeline->models[i]=actor;
                cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
                int resource=cro_target_Battle_resource_0010f8(field<void *>(state,236),87,0x471);
                if(resource==-1)cro_target_Battle_assert_0001b8(0,0,0);
                method<Setup>(timeline->models[i],224)(timeline->models[i],field<void *>(state,144),resource);
                method<Set>(timeline->models[i],232)(timeline->models[i],0);
                cro_target_Battle_visit_001100(field<void *>(state,232),heap,timeline->models[i],33);
                ModelMove move;
                move.position.x=0;move.position.y=0;move.method=15;move.position.z=0;move.position.y=25;
                move.parameters[0]=100;move.parameters[1]=0;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
                move.slot=timeline->slots[i];move.comparison=timeline->slots[0];
                cro_target_Battle_modelmove_074128(state,timeline->models[i],0,&move);
                method<FloatSet>(timeline->models[i],44)(timeline->models[i],1.55f);
            }
        }
        Vector first=field<Vector>(cro_address_Battle_050890,0);
        cro_target_Battle_background_000818(&first);
        Vector second=field<Vector>(cro_address_Battle_050890,12);
        cro_target_Battle_background_000820(&second);
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[3]=0x80000;request[0]=2;
        void *sound=field<void *>(state,272);
        cro_target_Battle_selectsound_07372c(sound,0xc0120);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(0,0xc0120,request);
            cro_target_Battle_volume_000f38(0,0.5039370059967041f);
            cro_target_Battle_pitch_000f40(0,1.2362204790115356f);
            cro_target_Battle_pan_000f48(0,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80001;
        sound=field<void *>(state,276);
        cro_target_Battle_selectsound_07372c(sound,0xc000f);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(1,0xc000f,request);
            cro_target_Battle_volume_000f38(1,0.8661417365074158f);
            cro_target_Battle_pitch_000f40(1,1.3937008380889893f);
            cro_target_Battle_pan_000f48(1,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        zero.x=0;zero.y=0;zero.z=0;
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==7){
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80002;
        void *sound=field<void *>(state,280);
        cro_target_Battle_selectsound_07372c(sound,0xc0034);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(2,0xc0034,request);
            cro_target_Battle_volume_000f38(2,0.23622047901153564f);
            cro_target_Battle_pitch_000f40(2,1.251968502998352f);
            cro_target_Battle_pan_000f48(2,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==24){
        MotionVector begin={{0,0,0},0.5f},end={{0,0,0},0};
        void *background=field<void *>(state,352);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,10);
    }else if(frame==35){
        method<Set>(field<void *>(state,352),136)(field<void *>(state,352),0);
    }else if(frame>=38){
        for(int i=0;i<2;++i){
            cro_target_Battle_detach_000a50(field<void *>(state,220),timeline->models[i]);
            if(timeline->models[i]){
                method<Action>(timeline->models[i],4)(timeline->models[i]);timeline->models[i]=0;
            }
        }
        method<SoundAttach>(field<void *>(state,272),172)(field<void *>(state,272),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,276),172)(field<void *>(state,276),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,280),172)(field<void *>(state,280),0,0,0,0,0);
        cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
    }
}
// CRO file offset 0x50fac. Scale selected participant actors.
extern "C" void battle_participant_scale_command(void *reader,void *state,const CommandArgs *args)
{
    int duration=args->end-args->start;
    Vector scale={0,0,0};int selection;unsigned char relative;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_scale_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}


extern "C" void battle_capture_presentation_normalize_orientation(void *incoming_state, const Matrix3 *incoming_orientation)
{
    void *state = incoming_state;
    __schedule_barrier();
    const Matrix3 *orientation = incoming_orientation;
    __schedule_barrier();

    cro_target_Battle_update_0010b0(state);
    Matrix3 normalized;
    cro_target_Battle_constructarray_000238(&normalized,cro_address_Battle_04f078,16,3);
    copy_matrix(normalized,*orientation);
    float inverse_x=1.0f/sqrtf(normalized.values[0]*normalized.values[0]+normalized.values[4]*normalized.values[4]+normalized.values[8]*normalized.values[8]);
    float inverse_y=1.0f/sqrtf(normalized.values[1]*normalized.values[1]+normalized.values[5]*normalized.values[5]+normalized.values[9]*normalized.values[9]);
    float inverse_z=1.0f/sqrtf(normalized.values[2]*normalized.values[2]+normalized.values[6]*normalized.values[6]+normalized.values[10]*normalized.values[10]);
    normalized.values[0]*=inverse_x;normalized.values[4]*=inverse_x;normalized.values[8]*=inverse_x;
    normalized.values[1]*=inverse_y;normalized.values[5]*=inverse_y;normalized.values[9]*=inverse_y;
    normalized.values[2]*=inverse_z;normalized.values[6]*=inverse_z;normalized.values[10]*=inverse_z;
    float pitch=-normalized.values[8];
    union {float value;unsigned bits;} angle;
    angle.value=pitch;
    if(angle.bits>=0xbf7fff58u||static_cast<int>(angle.bits)>=0x3f7fff58){
        if(pitch<0){
            pitch=-1.5707963705062866f;
            cro_target_Battle_acos_000af8(normalized.values[5]);
        }else{
            cro_target_Battle_asin_000af0(pitch);
            pitch=1.5707963705062866f;
        }
    }else{
        cro_target_Battle_atan_000ae8(normalized.values[9],normalized.values[10]);
        pitch=cro_target_Battle_asin_000af0(pitch);
        cro_target_Battle_atan_000ae8(normalized.values[4],normalized.values[0]);
    }
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,-40.7436637878418f*pitch*0.02454369328916073f*40.7436637878418f);
    Vector axis={0,1,0};
    float inverse=1.0f/sqrtf(axis.x*axis.x+axis.y*axis.y+axis.z*axis.z);
    axis.x*=inverse;axis.y*=inverse;axis.z*=inverse;
    float complement=1-cosine;
    Matrix3 result,rotation;
    cro_target_Battle_identity_072bbc(&result);
    cro_target_Battle_constructarray_000238(&rotation,cro_address_Battle_04f078,16,3);
    rotation.values[0]=cosine+complement*axis.x*axis.x;
    rotation.values[1]=complement*axis.x*axis.y-sine*axis.z;
    rotation.values[2]=complement*axis.x*axis.z+sine*axis.y;
    rotation.values[3]=0;
    rotation.values[4]=complement*axis.x*axis.y+sine*axis.z;
    rotation.values[5]=cosine+complement*axis.y*axis.y;
    rotation.values[6]=complement*axis.y*axis.z-sine*axis.x;
    rotation.values[7]=0;
    rotation.values[8]=complement*axis.x*axis.z-sine*axis.y;
    rotation.values[9]=complement*axis.y*axis.z+sine*axis.x;
    rotation.values[10]=cosine+complement*axis.z*axis.z;
    rotation.values[11]=0;
    copy_matrix(result,rotation);
    if(field<int>(state,724)>0){
        --field<int>(state,724);
        if(field<int>(state,724)<=0){
            method<Pair>(state,28)(state,field<void *>(state,720));
            field<void *>(state,720)=0;
        }
    }
}

extern "C" void battle_capture_reverse_actor_timed_background(void *incoming_queue, Timeline *incoming_timeline)
{
    Timeline *timeline = incoming_timeline;
    __schedule_barrier();
    void *queue = incoming_queue;
    __schedule_barrier();

    void *state=timeline->context;
    if(field<unsigned char>(state,688)==1)return;
    int frame=++timeline->frame;
    typedef void (*SoundAttach)(void *,void *,int,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    if(frame==1){
        MotionVector begin={{0,0,0},0},end={{0,0,0},0.5f};
        void *background=field<void *>(state,352);
        method<Set>(background,136)(background,1);
        cro_target_Battle_setnamedmotion_0010e8(background,0,0,&begin);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,7);
        for(int i=0;i<2;++i){
            if(timeline->slots[i]!=255){
                void *actor=cro_target_Battle_allocate_000210(220,heap);
                if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
                timeline->models[i]=actor;
                cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
                int resource=cro_target_Battle_resource_0010f8(field<void *>(state,236),87,0x471);
                if(resource==-1)cro_target_Battle_assert_0001b8(0,0,0);
                method<Setup>(timeline->models[i],224)(timeline->models[i],field<void *>(state,144),resource);
                method<Set>(timeline->models[i],232)(timeline->models[i],0);
                cro_target_Battle_visit_001100(field<void *>(state,232),heap,timeline->models[i],33);
                ModelMove move;
                move.position.x=0;move.position.y=0;move.method=15;move.position.z=0;move.position.y=25;
                move.parameters[0]=100;move.parameters[1]=0;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
                move.slot=timeline->slots[i];move.comparison=timeline->slots[0];
                cro_target_Battle_modelmove_074128(state,timeline->models[i],0,&move);
                method<FloatSet>(timeline->models[i],44)(timeline->models[i],1.55f);
            }
        }
        Vector first=field<Vector>(cro_address_Battle_050890,0);
        cro_target_Battle_background_000818(&first);
        Vector second=field<Vector>(cro_address_Battle_050890,12);
        cro_target_Battle_background_000820(&second);
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[3]=0x80000;request[0]=2;
        void *sound=field<void *>(state,272);
        cro_target_Battle_selectsound_07372c(sound,0xc0120);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(0,0xc0120,request);
            cro_target_Battle_volume_000f38(0,0.5039370059967041f);
            cro_target_Battle_pitch_000f40(0,1.2362204790115356f);
            cro_target_Battle_pan_000f48(0,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80001;
        sound=field<void *>(state,276);
        cro_target_Battle_selectsound_07372c(sound,0xc000f);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(1,0xc000f,request);
            cro_target_Battle_volume_000f38(1,0.8661417365074158f);
            cro_target_Battle_pitch_000f40(1,1.3937008380889893f);
            cro_target_Battle_pan_000f48(1,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        zero.x=0;zero.y=0;zero.z=0;
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==7){
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80002;
        void *sound=field<void *>(state,280);
        cro_target_Battle_selectsound_07372c(sound,0xc0034);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(2,0xc0034,request);
            cro_target_Battle_volume_000f38(2,0.23622047901153564f);
            cro_target_Battle_pitch_000f40(2,1.251968502998352f);
            cro_target_Battle_pan_000f48(2,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==24){
        MotionVector begin={{0,0,0},0.5f},end={{0,0,0},0};
        void *background=field<void *>(state,352);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,10);
    }else if(frame==35){
        method<Set>(field<void *>(state,352),136)(field<void *>(state,352),0);
    }else if(frame>=38){
        for(int i=0;i<2;++i){
            cro_target_Battle_detach_000a50(field<void *>(state,220),timeline->models[i]);
            if(timeline->models[i]){
                method<Action>(timeline->models[i],4)(timeline->models[i]);timeline->models[i]=0;
            }
        }
        method<SoundAttach>(field<void *>(state,272),172)(field<void *>(state,272),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,276),172)(field<void *>(state,276),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,280),172)(field<void *>(state,280),0,0,0,0,0);
        cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
    }
}

extern "C" void battle_capture_reverse_presentation_normalize_orientation(void *incoming_state, const Matrix3 *incoming_orientation)
{
    const Matrix3 *orientation = incoming_orientation;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    cro_target_Battle_update_0010b0(state);
    Matrix3 normalized;
    cro_target_Battle_constructarray_000238(&normalized,cro_address_Battle_04f078,16,3);
    copy_matrix(normalized,*orientation);
    float inverse_x=1.0f/sqrtf(normalized.values[0]*normalized.values[0]+normalized.values[4]*normalized.values[4]+normalized.values[8]*normalized.values[8]);
    float inverse_y=1.0f/sqrtf(normalized.values[1]*normalized.values[1]+normalized.values[5]*normalized.values[5]+normalized.values[9]*normalized.values[9]);
    float inverse_z=1.0f/sqrtf(normalized.values[2]*normalized.values[2]+normalized.values[6]*normalized.values[6]+normalized.values[10]*normalized.values[10]);
    normalized.values[0]*=inverse_x;normalized.values[4]*=inverse_x;normalized.values[8]*=inverse_x;
    normalized.values[1]*=inverse_y;normalized.values[5]*=inverse_y;normalized.values[9]*=inverse_y;
    normalized.values[2]*=inverse_z;normalized.values[6]*=inverse_z;normalized.values[10]*=inverse_z;
    float pitch=-normalized.values[8];
    union {float value;unsigned bits;} angle;
    angle.value=pitch;
    if(angle.bits>=0xbf7fff58u||static_cast<int>(angle.bits)>=0x3f7fff58){
        if(pitch<0){
            pitch=-1.5707963705062866f;
            cro_target_Battle_acos_000af8(normalized.values[5]);
        }else{
            cro_target_Battle_asin_000af0(pitch);
            pitch=1.5707963705062866f;
        }
    }else{
        cro_target_Battle_atan_000ae8(normalized.values[9],normalized.values[10]);
        pitch=cro_target_Battle_asin_000af0(pitch);
        cro_target_Battle_atan_000ae8(normalized.values[4],normalized.values[0]);
    }
    float sine,cosine;
    cro_target_Battle_sincos_000868(&sine,&cosine,-40.7436637878418f*pitch*0.02454369328916073f*40.7436637878418f);
    Vector axis={0,1,0};
    float inverse=1.0f/sqrtf(axis.x*axis.x+axis.y*axis.y+axis.z*axis.z);
    axis.x*=inverse;axis.y*=inverse;axis.z*=inverse;
    float complement=1-cosine;
    Matrix3 result,rotation;
    cro_target_Battle_identity_072bbc(&result);
    cro_target_Battle_constructarray_000238(&rotation,cro_address_Battle_04f078,16,3);
    rotation.values[0]=cosine+complement*axis.x*axis.x;
    rotation.values[1]=complement*axis.x*axis.y-sine*axis.z;
    rotation.values[2]=complement*axis.x*axis.z+sine*axis.y;
    rotation.values[3]=0;
    rotation.values[4]=complement*axis.x*axis.y+sine*axis.z;
    rotation.values[5]=cosine+complement*axis.y*axis.y;
    rotation.values[6]=complement*axis.y*axis.z-sine*axis.x;
    rotation.values[7]=0;
    rotation.values[8]=complement*axis.x*axis.z-sine*axis.y;
    rotation.values[9]=complement*axis.y*axis.z+sine*axis.x;
    rotation.values[10]=cosine+complement*axis.z*axis.z;
    rotation.values[11]=0;
    copy_matrix(result,rotation);
    if(field<int>(state,724)>0){
        --field<int>(state,724);
        if(field<int>(state,724)<=0){
            method<Pair>(state,28)(state,field<void *>(state,720));
            field<void *>(state,720)=0;
        }
    }
}

extern "C" void battle_capture_reverse_participant_scale_command(void *incoming_reader, void *incoming_state, const CommandArgs *incoming_args)
{
    const CommandArgs *args = incoming_args;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *reader = incoming_reader;
    __schedule_barrier();

    int duration=args->end-args->start;
    Vector scale={0,0,0};int selection;unsigned char relative;
    cro_target_Battle_read_0005b0(reader,&selection,1);
    cro_target_Battle_read_000ee8(reader,&scale,1);
    cro_target_Battle_read_000e80(reader,&relative,1);
    void *heap=method<Query>(state,324)(state);
    int count=1;
    if(selection==1)count=cro_target_Battle_count_070790(state,1);
    for(int i=0;i<count;++i){
        int slot=cro_target_Battle_slot_07b448(state,selection,i);
        void *actor=field<void *>(state,240+4*slot);
        Vector result=scale;
        if(relative){
            Vector *current=static_cast<Vector *>(method<Query>(actor,40)(actor));
            result.x*=current->x;result.y*=current->y;result.z*=current->z;
        }
        if(result.x==0&&result.y==0&&result.z==0)cro_target_Battle_assert_000188(0,0,0,0);
        if(duration){
            void *current=method<Query>(actor,40)(actor);
            cro_target_Battle_scale_000ef0(field<void *>(state,224),heap,actor,current,&result,duration,0);
        }else{
            Vector copy=result;
            method<Pair>(actor,48)(actor,&copy);
        }
    }
}


extern "C" void battle_volatile_repeated_actor_timed_background(void *queue,Timeline *timeline)
{
    void *state=timeline->context;
    if(field<unsigned char>(state,688)==1)return;
    int frame=++timeline->frame;
    typedef void (*SoundAttach)(void *,void *,int,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    if(frame==1){
        MotionVector begin={{0,0,0},0},end={{0,0,0},0.5f};
        void *background=field<void * volatile>(state,352);
        method<Set>(background,136)(background,1);
        cro_target_Battle_setnamedmotion_0010e8(background,0,0,&begin);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void * volatile>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,7);
        for(int i=0;i<2;++i){
            if(timeline->slots[i]!=255){
                void *actor=cro_target_Battle_allocate_000210(220,heap);
                if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
                timeline->models[i]=actor;
                cro_target_Battle_attach_000800(field<void * volatile>(state,220),actor,64);
                int resource=cro_target_Battle_resource_0010f8(field<void *>(state,236),87,0x471);
                if(resource==-1)cro_target_Battle_assert_0001b8(0,0,0);
                method<Setup>(timeline->models[i],224)(timeline->models[i],field<void *>(state,144),resource);
                method<Set>(timeline->models[i],232)(timeline->models[i],0);
                cro_target_Battle_visit_001100(field<void * volatile>(state,232),heap,timeline->models[i],33);
                ModelMove move;
                move.position.x=0;move.position.y=0;move.method=15;move.position.z=0;move.position.y=25;
                move.parameters[0]=100;move.parameters[1]=0;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
                move.slot=timeline->slots[i];move.comparison=timeline->slots[0];
                cro_target_Battle_modelmove_074128(state,timeline->models[i],0,&move);
                method<FloatSet>(timeline->models[i],44)(timeline->models[i],1.55f);
            }
        }
        Vector first=field<Vector>(cro_address_Battle_050890,0);
        cro_target_Battle_background_000818(&first);
        Vector second=field<Vector>(cro_address_Battle_050890,12);
        cro_target_Battle_background_000820(&second);
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[3]=0x80000;request[0]=2;
        void *sound=field<void * volatile>(state,272);
        cro_target_Battle_selectsound_07372c(sound,0xc0120);
        field<unsigned char volatile>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(0,0xc0120,request);
            cro_target_Battle_volume_000f38(0,0.5039370059967041f);
            cro_target_Battle_pitch_000f40(0,1.2362204790115356f);
            cro_target_Battle_pan_000f48(0,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void * volatile>(state,220),sound);
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80001;
        sound=field<void * volatile>(state,276);
        cro_target_Battle_selectsound_07372c(sound,0xc000f);
        field<unsigned char volatile>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(1,0xc000f,request);
            cro_target_Battle_volume_000f38(1,0.8661417365074158f);
            cro_target_Battle_pitch_000f40(1,1.3937008380889893f);
            cro_target_Battle_pan_000f48(1,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        zero.x=0;zero.y=0;zero.z=0;
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void * volatile>(state,220),sound);
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==7){
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80002;
        void *sound=field<void * volatile>(state,280);
        cro_target_Battle_selectsound_07372c(sound,0xc0034);
        field<unsigned char volatile>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(2,0xc0034,request);
            cro_target_Battle_volume_000f38(2,0.23622047901153564f);
            cro_target_Battle_pitch_000f40(2,1.251968502998352f);
            cro_target_Battle_pan_000f48(2,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void * volatile>(state,220),sound);
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==24){
        MotionVector begin={{0,0,0},0.5f},end={{0,0,0},0};
        void *background=field<void * volatile>(state,352);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void * volatile>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,10);
    }else if(frame==35){
        method<Set>(field<void * volatile>(state,352),136)(field<void * volatile>(state,352),0);
    }else if(frame>=38){
        for(int i=0;i<2;++i){
            cro_target_Battle_detach_000a50(field<void * volatile>(state,220),timeline->models[i]);
            if(timeline->models[i]){
                method<Action>(timeline->models[i],4)(timeline->models[i]);timeline->models[i]=0;
            }
        }
        method<SoundAttach>(field<void * volatile>(state,272),172)(field<void * volatile>(state,272),0,0,0,0,0);
        method<SoundAttach>(field<void * volatile>(state,276),172)(field<void * volatile>(state,276),0,0,0,0,0);
        method<SoundAttach>(field<void * volatile>(state,280),172)(field<void * volatile>(state,280),0,0,0,0,0);
        cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
    }
}

extern "C" void battle_volatile_view_actor_timed_background(void *queue,volatile Timeline *timeline)
{
    void *state=timeline->context;
    if(field<unsigned char>(state,688)==1)return;
    int frame=++timeline->frame;
    typedef void (*SoundAttach)(void *,void *,int,int,int,int);
    typedef void (*Setup)(void *,void *,int);
    if(frame==1){
        MotionVector begin={{0,0,0},0},end={{0,0,0},0.5f};
        void *background=field<void *>(state,352);
        method<Set>(background,136)(background,1);
        cro_target_Battle_setnamedmotion_0010e8(background,0,0,&begin);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,7);
        for(int i=0;i<2;++i){
            if(timeline->slots[i]!=255){
                void *actor=cro_target_Battle_allocate_000210(220,heap);
                if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
                timeline->models[i]=actor;
                cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
                int resource=cro_target_Battle_resource_0010f8(field<void *>(state,236),87,0x471);
                if(resource==-1)cro_target_Battle_assert_0001b8(0,0,0);
                method<Setup>(timeline->models[i],224)(timeline->models[i],field<void *>(state,144),resource);
                method<Set>(timeline->models[i],232)(timeline->models[i],0);
                cro_target_Battle_visit_001100(field<void *>(state,232),heap,timeline->models[i],33);
                ModelMove move;
                move.position.x=0;move.position.y=0;move.method=15;move.position.z=0;move.position.y=25;
                move.parameters[0]=100;move.parameters[1]=0;move.parameters[2]=0;move.parameters[3]=0;move.parameters[4]=1;move.flags=0;
                move.slot=timeline->slots[i];move.comparison=timeline->slots[0];
                cro_target_Battle_modelmove_074128(state,timeline->models[i],0,&move);
                method<FloatSet>(timeline->models[i],44)(timeline->models[i],1.55f);
            }
        }
        Vector first=field<Vector>(cro_address_Battle_050890,0);
        cro_target_Battle_background_000818(&first);
        Vector second=field<Vector>(cro_address_Battle_050890,12);
        cro_target_Battle_background_000820(&second);
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[3]=0x80000;request[0]=2;
        void *sound=field<void *>(state,272);
        cro_target_Battle_selectsound_07372c(sound,0xc0120);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(0,0xc0120,request);
            cro_target_Battle_volume_000f38(0,0.5039370059967041f);
            cro_target_Battle_pitch_000f40(0,1.2362204790115356f);
            cro_target_Battle_pan_000f48(0,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80001;
        sound=field<void *>(state,276);
        cro_target_Battle_selectsound_07372c(sound,0xc000f);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(1,0xc000f,request);
            cro_target_Battle_volume_000f38(1,0.8661417365074158f);
            cro_target_Battle_pitch_000f40(1,1.3937008380889893f);
            cro_target_Battle_pan_000f48(1,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        zero.x=0;zero.y=0;zero.z=0;
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==7){
        unsigned request[42];
        cro_target_Battle_soundrequest_06cae4(request);
        request[0]=2;request[3]=0x80002;
        void *sound=field<void *>(state,280);
        cro_target_Battle_selectsound_07372c(sound,0xc0034);
        field<unsigned char>(sound,156)=1;
        if(!method<Check>(state,292)(state)){
            cro_target_Battle_playsound_000f30(2,0xc0034,request);
            cro_target_Battle_volume_000f38(2,0.23622047901153564f);
            cro_target_Battle_pitch_000f40(2,1.251968502998352f);
            cro_target_Battle_pan_000f48(2,0);
        }
        method<SoundAttach>(sound,172)(sound,timeline->models[0],0,1,0,0);
        Vector zero={0,0,0};
        method<Pair>(sound,28)(sound,&zero);
        cro_target_Battle_audioreset_06cad8(sound,0,0);
        cro_target_Battle_detach_000a50(field<void *>(state,220),sound);
        cro_target_Battle_attach_000800(field<void *>(state,220),sound,field<unsigned>(timeline->models[0],136)+1);
    }else if(frame==24){
        MotionVector begin={{0,0,0},0.5f},end={{0,0,0},0};
        void *background=field<void *>(state,352);
        void *heap=method<Query>(state,324)(state);
        cro_target_Battle_queuenamedmotion_0010f0(field<void *>(state,232),heap,background,"BG_PlaneMT",0,&begin,&end,10);
    }else if(frame==35){
        method<Set>(field<void *>(state,352),136)(field<void *>(state,352),0);
    }else if(frame>=38){
        for(int i=0;i<2;++i){
            cro_target_Battle_detach_000a50(field<void *>(state,220),timeline->models[i]);
            if(timeline->models[i]){
                method<Action>(timeline->models[i],4)(timeline->models[i]);timeline->models[i]=0;
            }
        }
        method<SoundAttach>(field<void *>(state,272),172)(field<void *>(state,272),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,276),172)(field<void *>(state,276),0,0,0,0,0);
        method<SoundAttach>(field<void *>(state,280),172)(field<void *>(state,280),0,0,0,0,0);
        cro_target_Battle_finish_000dd0(field<void *>(queue,0),queue);
    }
}

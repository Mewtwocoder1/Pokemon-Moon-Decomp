#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef int (*Check)(void *);
typedef int (*Index)(void *,int);
typedef void *(*Slot)(void *,int);
typedef void *(*Query)(void *);
typedef void (*Action)(void *);
typedef void (*SetIndex)(void *,int);
extern "C" void cro_target_Battle_read_0005b0(void *,void *,int);
extern "C" int cro_target_Battle_slot_07b448(void *,int,int);
extern "C" void cro_target_Battle_format_072264(void *,int,int,...);
extern "C" void cro_target_Battle_publish_07790c(void *,void *,int);
extern "C" int cro_target_Battle_compare_0001c0(int,int);
extern "C" int cro_target_Battle_selection_06a1f4(void *,int);
extern "C" unsigned cro_target_Battle_score_08e7cc(void *,void *);
extern "C" void cro_target_Battle_enable_098104(void *,int);
extern "C" void cro_target_Battle_refresh_098294(void *);
extern "C" int cro_target_Battle_resource_07b254(void *,int,unsigned short);
extern "C" int cro_target_Battle_count_070790(void *,int);
extern "C" void **cro_target_Battle_allocate_000798(unsigned,void *);
extern "C" void cro_target_Battle_remove_000a50(void *,void *);
extern "C" void cro_target_Battle_release_0008e8(void *);
extern "C" void *cro_target_Battle_new_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_07437c(void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" int cro_target_Battle_resolve_0010f8(void *,int,int);
extern "C" void cro_target_Battle_assert_0001b8(int,int,int);
extern "C" void cro_target_Battle_schedule_001100(void *,void *,void *,int);
// Batch source.
// CRO file offset 0x55fe0. Format a battle message for the current group.
extern "C" void battle_group_message_dispatch(void *reader,void *state)
{
    int code,extra;
    cro_target_Battle_read_0005b0(reader,&code,1);
    cro_target_Battle_read_0005b0(reader,&extra,1);
    if(method<Check>(state,28)(state))method<void (*)(void *,int,void *)>(state,436)(state,code,field<void *>(state,672));
    else switch(code){
    default:case 0:case 15:case 18:case 340:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        void *entry=method<Slot>(state,44)(state,slot);
        cro_target_Battle_format_072264(field<void *>(state,672),code,1,field<unsigned char>(entry,25));
        break;
    }
    case 1:case 2:case 3:case 4:case 5:case 6:case 7:case 8:{
        int slot=cro_target_Battle_slot_07b448(state,1,0);
        void *entry=method<Slot>(state,44)(state,slot);
        cro_target_Battle_format_072264(field<void *>(state,672),code,1,field<unsigned char>(entry,25));
        break;
    }
    case 9:case 10:{
        int slot=method<Index>(state,164)(state,0);
        cro_target_Battle_format_072264(field<void *>(state,672),code,1,slot);
        break;
    }
    case 11:case 12:{
        if(method<Index>(state,172)(state,method<Index>(state,164)(state,0))){
            int first=method<Index>(state,196)(state,method<Index>(state,164)(state,0));
            int second=method<Index>(state,196)(state,method<Index>(state,164)(state,1));
            int comparison=cro_target_Battle_compare_0001c0(first,second);
            if(comparison!=-1){
                int right=method<Index>(state,164)(state,1);
                int left=method<Index>(state,164)(state,0);
                cro_target_Battle_format_072264(field<void *>(state,672),361,3,comparison,left,right);
            }else{
                int right=method<Index>(state,164)(state,1);
                int left=method<Index>(state,164)(state,0);
                cro_target_Battle_format_072264(field<void *>(state,672),11,2,left,right);
            }
        }else{
            int right=method<Index>(state,164)(state,1);
            int left=method<Index>(state,164)(state,0);
            cro_target_Battle_format_072264(field<void *>(state,672),12,2,left,right);
        }
        break;
    }
    case 13:case 16:case 19:{
        unsigned char slot;
        if(extra)slot=cro_target_Battle_selection_06a1f4(state,5);
        else slot=cro_target_Battle_selection_06a1f4(state,4);
        void *entry=method<Slot>(state,44)(state,slot);
        int group=method<Index>(state,180)(state,slot);
        if(method<Check>(state,156)(state)==group){
            if(!method<Check>(state,28)(state)&&cro_target_Battle_score_08e7cc(field<void *>(state,4),entry)>=100)
                cro_target_Battle_format_072264(field<void *>(state,672),256,1,field<unsigned char>(entry,25));
            else cro_target_Battle_format_072264(field<void *>(state,672),13,1,field<unsigned char>(entry,25));
        }else if(method<Index>(state,172)(state,group))
            cro_target_Battle_format_072264(field<void *>(state,672),16,2,group,field<unsigned char>(entry,25));
        else cro_target_Battle_format_072264(field<void *>(state,672),19,2,group,field<unsigned char>(entry,25));
        break;
    }
    case 14:case 17:case 20:{
        unsigned char slot;
        if(extra)slot=cro_target_Battle_selection_06a1f4(state,5);
        else slot=cro_target_Battle_selection_06a1f4(state,4);
        void *first=method<Slot>(state,44)(state,field<unsigned char>(state,534));
        void *second=method<Slot>(state,44)(state,field<unsigned char>(state,535));
        int group=method<Index>(state,180)(state,slot);
        if(method<Check>(state,156)(state)==group)
            cro_target_Battle_format_072264(field<void *>(state,672),14,2,field<unsigned char>(first,25),field<unsigned char>(second,25));
        else if(method<Index>(state,172)(state,group))
            cro_target_Battle_format_072264(field<void *>(state,672),code,3,group,field<unsigned char>(first,25),field<unsigned char>(second,25));
        else cro_target_Battle_format_072264(field<void *>(state,672),20,3,group,field<unsigned char>(first,25),field<unsigned char>(second,25));
        break;
    }
    case 346:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        void *entry=method<Slot>(state,44)(state,slot);
        int group=method<Index>(state,180)(state,slot);
        if(method<Index>(state,172)(state,group))
            cro_target_Battle_format_072264(field<void *>(state,672),group+346,2,group,field<unsigned char>(entry,25));
        else cro_target_Battle_format_072264(field<void *>(state,672),group+350,2,group,field<unsigned char>(entry,25));
        cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        cro_target_Battle_enable_098104(field<void *>(state,216),1);
        cro_target_Battle_refresh_098294(field<void *>(state,216));
        return;
    }
    case 300:case 318:{
        int message=300;
        int group=method<Index>(state,164)(state,0);
        unsigned char *flags=static_cast<unsigned char *>(method<Slot>(state,84)(state,group));
        if(flags[1]){
            if(flags[2]&&flags[3]&&flags[4]&&flags[5])message=flags[1]+314;
            else message=flags[1]+299;
        }else if(flags[2])message=flags[2]+302;
        else if(flags[3])message=flags[3]+305;
        else if(flags[4])message=flags[4]+308;
        else if(flags[5])message=flags[5]+311;
        if(code==318)message+=18;
        int slot=cro_target_Battle_slot_07b448(state,1,0);
        void *entry=method<Slot>(state,44)(state,slot);
        cro_target_Battle_format_072264(field<void *>(state,672),message,1,field<unsigned char>(entry,25));
        break;
    }
    case 344:
        cro_target_Battle_format_072264(field<void *>(state,672),code,0);
        cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        cro_target_Battle_enable_098104(field<void *>(state,216),1);
        return;
    }
    cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
}
// CRO file offset 0x567f0. Construct and schedule a group of effect actors.
extern "C" void battle_construct_effect_group(void *reader,void *state,void *command)
{
    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    int resource,variant,selector,setting,mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&setting,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    mode=mode==0?5:mode-1;
    void *heap=method<Query>(state,324)(state);
    resource=cro_target_Battle_resource_07b254(state,resource,static_cast<unsigned short>(variant));
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_allocate_000798(count*4,heap);
    void *manager=field<void *>(state,220);
    void *groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(field<void ***>(groups,4)[i]){
            bool live=false;
            for(int j=0;j<field<int *>(groups,8)[i];++j){
                void *actor=field<void ***>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))live=true;
                else{
                    cro_target_Battle_remove_000a50(manager,actor);
                    actor=field<void ***>(groups,4)[i][j];
                    if(actor){method<Action>(actor,4)(actor);field<void ***>(groups,4)[i][j]=0;}
                }
            }
            if(!live&&field<void ***>(groups,4)[i]){
                cro_target_Battle_release_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_new_000210(220,heap);
        if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        int index=cro_target_Battle_resolve_0010f8(field<void *>(state,236),87,resource);
        if(index==-1)cro_target_Battle_assert_0001b8(0,0,0);
        method<void (*)(void *,void *,int)>(actors[i],224)(actors[i],field<void *>(state,144),index);
        method<SetIndex>(actors[i],232)(actors[i],setting);
        method<SetIndex>(actors[i],120)(actors[i],static_cast<unsigned char>(mode));
        if(duration)cro_target_Battle_schedule_001100(field<void *>(state,224),heap,actors[i],duration);
    }
}


extern "C" void battle_stage_group_message_dispatch(void *incoming_reader, void *incoming_state)
{
    void *state = incoming_state;
    void *reader = incoming_reader;
    __schedule_barrier();

    int code,extra;
    cro_target_Battle_read_0005b0(reader,&code,1);
    cro_target_Battle_read_0005b0(reader,&extra,1);
    if(method<Check>(state,28)(state))method<void (*)(void *,int,void *)>(state,436)(state,code,field<void *>(state,672));
    else switch(code){
    default:case 0:case 15:case 18:case 340:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        void *entry=method<Slot>(state,44)(state,slot);
        cro_target_Battle_format_072264(field<void *>(state,672),code,1,field<unsigned char>(entry,25));
        break;
    }
    case 1:case 2:case 3:case 4:case 5:case 6:case 7:case 8:{
        int slot=cro_target_Battle_slot_07b448(state,1,0);
        void *entry=method<Slot>(state,44)(state,slot);
        cro_target_Battle_format_072264(field<void *>(state,672),code,1,field<unsigned char>(entry,25));
        break;
    }
    case 9:case 10:{
        int slot=method<Index>(state,164)(state,0);
        cro_target_Battle_format_072264(field<void *>(state,672),code,1,slot);
        break;
    }
    case 11:case 12:{
        if(method<Index>(state,172)(state,method<Index>(state,164)(state,0))){
            int first=method<Index>(state,196)(state,method<Index>(state,164)(state,0));
            int second=method<Index>(state,196)(state,method<Index>(state,164)(state,1));
            int comparison=cro_target_Battle_compare_0001c0(first,second);
            if(comparison!=-1){
                int right=method<Index>(state,164)(state,1);
                int left=method<Index>(state,164)(state,0);
                cro_target_Battle_format_072264(field<void *>(state,672),361,3,comparison,left,right);
            }else{
                int right=method<Index>(state,164)(state,1);
                int left=method<Index>(state,164)(state,0);
                cro_target_Battle_format_072264(field<void *>(state,672),11,2,left,right);
            }
        }else{
            int right=method<Index>(state,164)(state,1);
            int left=method<Index>(state,164)(state,0);
            cro_target_Battle_format_072264(field<void *>(state,672),12,2,left,right);
        }
        break;
    }
    case 13:case 16:case 19:{
        unsigned char slot;
        if(extra)slot=cro_target_Battle_selection_06a1f4(state,5);
        else slot=cro_target_Battle_selection_06a1f4(state,4);
        void *entry=method<Slot>(state,44)(state,slot);
        int group=method<Index>(state,180)(state,slot);
        if(method<Check>(state,156)(state)==group){
            if(!method<Check>(state,28)(state)&&cro_target_Battle_score_08e7cc(field<void *>(state,4),entry)>=100)
                cro_target_Battle_format_072264(field<void *>(state,672),256,1,field<unsigned char>(entry,25));
            else cro_target_Battle_format_072264(field<void *>(state,672),13,1,field<unsigned char>(entry,25));
        }else if(method<Index>(state,172)(state,group))
            cro_target_Battle_format_072264(field<void *>(state,672),16,2,group,field<unsigned char>(entry,25));
        else cro_target_Battle_format_072264(field<void *>(state,672),19,2,group,field<unsigned char>(entry,25));
        break;
    }
    case 14:case 17:case 20:{
        unsigned char slot;
        if(extra)slot=cro_target_Battle_selection_06a1f4(state,5);
        else slot=cro_target_Battle_selection_06a1f4(state,4);
        void *first=method<Slot>(state,44)(state,field<unsigned char>(state,534));
        void *second=method<Slot>(state,44)(state,field<unsigned char>(state,535));
        int group=method<Index>(state,180)(state,slot);
        if(method<Check>(state,156)(state)==group)
            cro_target_Battle_format_072264(field<void *>(state,672),14,2,field<unsigned char>(first,25),field<unsigned char>(second,25));
        else if(method<Index>(state,172)(state,group))
            cro_target_Battle_format_072264(field<void *>(state,672),code,3,group,field<unsigned char>(first,25),field<unsigned char>(second,25));
        else cro_target_Battle_format_072264(field<void *>(state,672),20,3,group,field<unsigned char>(first,25),field<unsigned char>(second,25));
        break;
    }
    case 346:{
        int slot=cro_target_Battle_slot_07b448(state,0,0);
        void *entry=method<Slot>(state,44)(state,slot);
        int group=method<Index>(state,180)(state,slot);
        if(method<Index>(state,172)(state,group))
            cro_target_Battle_format_072264(field<void *>(state,672),group+346,2,group,field<unsigned char>(entry,25));
        else cro_target_Battle_format_072264(field<void *>(state,672),group+350,2,group,field<unsigned char>(entry,25));
        cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        cro_target_Battle_enable_098104(field<void *>(state,216),1);
        cro_target_Battle_refresh_098294(field<void *>(state,216));
        return;
    }
    case 300:case 318:{
        int message=300;
        int group=method<Index>(state,164)(state,0);
        unsigned char *flags=static_cast<unsigned char *>(method<Slot>(state,84)(state,group));
        if(flags[1]){
            if(flags[2]&&flags[3]&&flags[4]&&flags[5])message=flags[1]+314;
            else message=flags[1]+299;
        }else if(flags[2])message=flags[2]+302;
        else if(flags[3])message=flags[3]+305;
        else if(flags[4])message=flags[4]+308;
        else if(flags[5])message=flags[5]+311;
        if(code==318)message+=18;
        int slot=cro_target_Battle_slot_07b448(state,1,0);
        void *entry=method<Slot>(state,44)(state,slot);
        cro_target_Battle_format_072264(field<void *>(state,672),message,1,field<unsigned char>(entry,25));
        break;
    }
    case 344:
        cro_target_Battle_format_072264(field<void *>(state,672),code,0);
        cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
        cro_target_Battle_enable_098104(field<void *>(state,216),1);
        return;
    }
    cro_target_Battle_publish_07790c(field<void *>(state,216),field<void *>(state,672),0);
}

extern "C" void battle_stage_construct_effect_group(void *incoming_reader, void *incoming_state, void *incoming_command)
{
    void *reader = incoming_reader;
    void *state = incoming_state;
    void *command = incoming_command;
    __schedule_barrier();

    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    int resource,variant,selector,setting,mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&setting,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    mode=mode==0?5:mode-1;
    void *heap=method<Query>(state,324)(state);
    resource=cro_target_Battle_resource_07b254(state,resource,static_cast<unsigned short>(variant));
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_allocate_000798(count*4,heap);
    void *manager=field<void *>(state,220);
    void *groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(field<void ***>(groups,4)[i]){
            bool live=false;
            for(int j=0;j<field<int *>(groups,8)[i];++j){
                void *actor=field<void ***>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))live=true;
                else{
                    cro_target_Battle_remove_000a50(manager,actor);
                    actor=field<void ***>(groups,4)[i][j];
                    if(actor){method<Action>(actor,4)(actor);field<void ***>(groups,4)[i][j]=0;}
                }
            }
            if(!live&&field<void ***>(groups,4)[i]){
                cro_target_Battle_release_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_new_000210(220,heap);
        if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        int index=cro_target_Battle_resolve_0010f8(field<void *>(state,236),87,resource);
        if(index==-1)cro_target_Battle_assert_0001b8(0,0,0);
        method<void (*)(void *,void *,int)>(actors[i],224)(actors[i],field<void *>(state,144),index);
        method<SetIndex>(actors[i],232)(actors[i],setting);
        method<SetIndex>(actors[i],120)(actors[i],static_cast<unsigned char>(mode));
        if(duration)cro_target_Battle_schedule_001100(field<void *>(state,224),heap,actors[i],duration);
    }
}


extern "C" void battle_sequence_construct_effect_group(void *incoming_reader, void *incoming_state, void *incoming_command)
{
    void *reader = incoming_reader;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();
    void *command = incoming_command;
    __schedule_barrier();

    int duration=field<int>(command,8)-field<int>(command,4);
    int group=field<int>(command,12);
    int resource,variant,selector,setting,mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&setting,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    mode=mode==0?5:mode-1;
    void *heap=method<Query>(state,324)(state);
    resource=cro_target_Battle_resource_07b254(state,resource,static_cast<unsigned short>(variant));
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_allocate_000798(count*4,heap);
    void *manager=field<void *>(state,220);
    void *groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(field<void ***>(groups,4)[i]){
            bool live=false;
            for(int j=0;j<field<int *>(groups,8)[i];++j){
                void *actor=field<void ***>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))live=true;
                else{
                    cro_target_Battle_remove_000a50(manager,actor);
                    actor=field<void ***>(groups,4)[i][j];
                    if(actor){method<Action>(actor,4)(actor);field<void ***>(groups,4)[i][j]=0;}
                }
            }
            if(!live&&field<void ***>(groups,4)[i]){
                cro_target_Battle_release_0008e8(field<void ***>(groups,4)[i]);
                field<void ***>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void *>(state,344);
    for(int i=0;i<field<int>(groups,16);++i){
        if(!field<void ***>(groups,4)[i]){
            field<void ***>(groups,4)[i]=actors;
            field<int *>(groups,8)[i]=count;
            field<int *>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_new_000210(220,heap);
        if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void *>(state,220),actor,64);
        int index=cro_target_Battle_resolve_0010f8(field<void *>(state,236),87,resource);
        if(index==-1)cro_target_Battle_assert_0001b8(0,0,0);
        method<void (*)(void *,void *,int)>(actors[i],224)(actors[i],field<void *>(state,144),index);
        method<SetIndex>(actors[i],232)(actors[i],setting);
        method<SetIndex>(actors[i],120)(actors[i],static_cast<unsigned char>(mode));
        if(duration)cro_target_Battle_schedule_001100(field<void *>(state,224),heap,actors[i],duration);
    }
}


extern "C" void battle_volatile_fields_construct_effect_group(void *reader,void *state,void *command)
{
    int duration=field<int volatile>(command,8)-field<int volatile>(command,4);
    int group=field<int volatile>(command,12);
    int resource,variant,selector,setting,mode;
    cro_target_Battle_read_0005b0(reader,&resource,1);
    cro_target_Battle_read_0005b0(reader,&variant,1);
    cro_target_Battle_read_0005b0(reader,&selector,1);
    cro_target_Battle_read_0005b0(reader,&setting,1);
    cro_target_Battle_read_0005b0(reader,&mode,1);
    mode=mode==0?5:mode-1;
    void *heap=method<Query>(state,324)(state);
    resource=cro_target_Battle_resource_07b254(state,resource,static_cast<unsigned short>(variant));
    int count=1;
    if(selector==1)count=cro_target_Battle_count_070790(state,1);
    void **actors=cro_target_Battle_allocate_000798(count*4,heap);
    void *manager=field<void * volatile>(state,220);
    void *groups=field<void * volatile>(state,344);
    for(int i=0;i<field<int volatile>(groups,16);++i){
        if(field<void *** volatile>(groups,4)[i]){
            bool live=false;
            for(int j=0;j<field<int * volatile>(groups,8)[i];++j){
                void *actor=field<void *** volatile>(groups,4)[i][j];
                if(method<Check>(actor,160)(actor))live=true;
                else{
                    cro_target_Battle_remove_000a50(manager,actor);
                    actor=field<void *** volatile>(groups,4)[i][j];
                    if(actor){method<Action>(actor,4)(actor);field<void *** volatile>(groups,4)[i][j]=0;}
                }
            }
            if(!live&&field<void *** volatile>(groups,4)[i]){
                cro_target_Battle_release_0008e8(field<void *** volatile>(groups,4)[i]);
                field<void *** volatile>(groups,4)[i]=0;
            }
        }
    }
    groups=field<void * volatile>(state,344);
    for(int i=0;i<field<int volatile>(groups,16);++i){
        if(!field<void *** volatile>(groups,4)[i]){
            field<void *** volatile>(groups,4)[i]=actors;
            field<int * volatile>(groups,8)[i]=count;
            field<int * volatile>(groups,12)[i]=group;
            break;
        }
    }
    for(int i=0;i<count;++i){
        void *actor=cro_target_Battle_new_000210(220,heap);
        if(actor)actor=cro_target_Battle_construct_07437c(actor,state);
        actors[i]=actor;
        cro_target_Battle_attach_000800(field<void * volatile>(state,220),actor,64);
        int index=cro_target_Battle_resolve_0010f8(field<void * volatile>(state,236),87,resource);
        if(index==-1)cro_target_Battle_assert_0001b8(0,0,0);
        method<void (*)(void *,void *,int)>(actors[i],224)(actors[i],field<void * volatile>(state,144),index);
        method<SetIndex>(actors[i],232)(actors[i],setting);
        method<SetIndex>(actors[i],120)(actors[i],static_cast<unsigned char>(mode));
        if(duration)cro_target_Battle_schedule_001100(field<void * volatile>(state,224),heap,actors[i],duration);
    }
}

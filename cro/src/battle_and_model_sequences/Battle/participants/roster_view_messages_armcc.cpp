#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void *(*Query)(void *);
typedef unsigned (*Count)(void *);
struct Vector {float x,y,z;};
struct RosterEntry {void *participant;unsigned char index,side,marked,padding;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_allocate_000350(unsigned,void *,int);
extern "C" unsigned cro_target_Battle_textsize_000ea0(void *);
extern "C" void *cro_target_Battle_textconstruct_000260(void *,unsigned,void *);
extern "C" void cro_target_Battle_message_000ea8(void *,int,void *);
extern "C" void cro_target_Battle_substitute_000eb0(void *,int,void *);
extern "C" void cro_target_Battle_format_000d88(void *,void *,void *);
extern "C" int cro_target_Battle_unavailable_091660(void *);
extern "C" int cro_target_Battle_mode_06e924(void *);
extern "C" void *cro_target_Battle_entry_06e914(void *,unsigned);
extern "C" void *cro_target_Battle_primary_06e564(void *);
extern "C" void *cro_target_Battle_secondary_06e494(void *);
extern "C" int cro_target_Battle_rostermode_06e4a4(void *);
extern "C" void *cro_target_Battle_partyentry_091690(void *,unsigned);
extern "C" unsigned cro_target_Battle_partyindex_0de658(void *,unsigned);
extern "C" void cro_target_Battle_sincos_000868(float *,float *,float);
extern "C" void cro_target_Battle_actorprepare_000e38(void *);
extern "C" void cro_target_Battle_actortag_000e40(void *,int);
extern "C" void cro_target_Battle_actorenable_000e48(void *,int);
extern "C" int cro_target_Battle_parts_000b80(void *);
extern "C" void cro_target_Battle_tagpart_000ba0(void *,int,int);
extern "C" void cro_target_Battle_actorflags_000e50(void *,unsigned);
extern "C" void cro_target_Battle_lock_000b88(void *);
extern "C" int cro_target_Battle_partkind_000e58(void *,int);
extern "C" void cro_target_Battle_setkind_000b90(void *,int,int);
extern "C" void cro_target_Battle_unlock_000b98(void *);
extern "C" int cro_target_Battle_actorsize_000e60(void *);
extern "C" void *cro_target_Battle_model_000998(void *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_secondaryactor_0792c4(void *,void *,void *);
extern "C" void cro_target_Battle_attach_000800(void *,void *,int);
extern "C" void cro_target_Battle_finish_0702d8(void *);
struct Request {int id,variant,extra;};
// Batch source.
// CRO file offset 0x46bbc. Transform attachment position.
extern "C" void battle_actor_attachment_position(void *state,unsigned type,Vector *position)
{
    switch(type){
    case 0:position->x=0;position->y=0;position->z=0;break;
    case 1:case 2:case 5:position->x=0;position->y=21;position->z=27;break;
    case 4:case 9:position->x=0;position->y=58;position->z=0;break;
    case 6:position->x=0;position->y=42;position->z=12;break;
    case 7:position->x=0;position->y=48;position->z=25;break;
    case 8:position->x=0;position->y=40;position->z=30;break;
    case 10:position->x=0;position->y=8;position->z=-44;break;
    case 11:position->x=-13;position->y=27;position->z=21;break;
    case 12:position->x=13;position->y=27;position->z=21;break;
    case 13:position->x=-14;position->y=7;position->z=27;break;
    case 14:position->x=14;position->y=7;position->z=27;break;
    case 3:default:position->x=0;position->y=29;position->z=0;break;
    }
    void *actor=field<void *>(state,200);
    Vector *scale=static_cast<Vector *>(method<Query>(actor,68)(actor));
    position->x*=scale->x;position->y*=scale->y;position->z*=scale->z;
    Vector rotation=*static_cast<Vector *>(method<Query>(state,84)(state));
    float sine,cosine;
    float z=position->z,y=position->y;
    cro_target_Battle_sincos_000868(&sine,&cosine,-0.7111111283302307f*rotation.x);
    position->y=z*sine+y*cosine;
    z=z*cosine-y*sine;
    position->z=z;
    float x=position->x;
    cro_target_Battle_sincos_000868(&sine,&cosine,-0.7111111283302307f*rotation.y);
    float rotated_x=x*cosine-z*sine;
    position->x=rotated_x;position->z=x*sine+z*cosine;
    y=position->y;
    cro_target_Battle_sincos_000868(&sine,&cosine,rotation.z*0.7111111283302307f);
    position->x=rotated_x*cosine-y*sine;position->y=rotated_x*sine+y*cosine;
    Vector *origin=static_cast<Vector *>(method<Query>(state,12)(state));
    position->x+=origin->x;position->y+=origin->y;position->z+=origin->z;
}
// CRO file offset 0x46e60. Initialize render actor and accessory.
extern "C" void battle_actor_initialize_render(void *state,void *heap,void *config)
{
    cro_target_Battle_actorprepare_000e38(state);
    cro_target_Battle_actortag_000e40(field<void *>(state,160),field<int>(state,196));
    cro_target_Battle_actorenable_000e48(field<void *>(state,160),1);
    int count=cro_target_Battle_parts_000b80(field<void *>(state,160));
    for(int i=0;i<count;++i)cro_target_Battle_tagpart_000ba0(field<void *>(state,160),i,static_cast<short>(field<int>(state,196)));
    cro_target_Battle_actorflags_000e50(field<void *>(state,160),static_cast<unsigned char>(field<int>(state,184)));
    void *child=field<void *>(field<void *>(state,160),4764);
    if(child){
        count=cro_target_Battle_parts_000b80(child);
        for(int i=0;i<count;++i){
            cro_target_Battle_tagpart_000ba0(field<void *>(field<void *>(state,160),4764),i,static_cast<short>(field<int>(state,196)));
            cro_target_Battle_lock_000b88(field<void *>(field<void *>(field<void *>(state,160),4764),4));
            if(cro_target_Battle_partkind_000e58(field<void *>(field<void *>(state,160),4764),i)!=7)
                cro_target_Battle_setkind_000b90(field<void *>(field<void *>(state,160),4764),i,6);
            void *part=field<void *>(field<void *>(field<void *>(field<void *>(state,160),4764),4),232);
            void *object=field<void *>(field<void *>(part,i*688+40),728);
            method<Action>(object,52)(object);
            cro_target_Battle_unlock_000b98(field<void *>(field<void *>(field<void *>(state,160),4764),4));
        }
    }
    typedef void (*Flag)(void *,int,int);
    typedef void (*Load)(void *,Request *,void *,void *);
    typedef void (*Set)(void *,int);
    typedef void (*Scale)(void *,int,float);
    method<Flag>(state,240)(state,0,1);
    field<unsigned char>(state,260)=cro_target_Battle_actorsize_000e60(field<void *>(state,160));
    Request request={119,0,-1};
    void *actor=field<void *>(state,200);
    method<Load>(actor,256)(actor,&request,heap,config);
    actor=field<void *>(state,200);
    method<Set>(actor,136)(actor,0);
    count=cro_target_Battle_parts_000b80(cro_target_Battle_model_000998(field<void *>(state,200)));
    for(int i=0;i<count;++i)cro_target_Battle_tagpart_000ba0(cro_target_Battle_model_000998(field<void *>(state,200)),i,static_cast<short>(field<int>(state,196)));
    actor=field<void *>(state,200);
    if(field<unsigned char>(state,260)==0)method<Scale>(actor,72)(actor,0,1.0f);
    else if(field<unsigned char>(state,260)==2)method<Scale>(actor,72)(actor,0,2.0f);
    else method<Scale>(actor,72)(actor,0,1.5f);
    int species=field<int>(state,188);
    if(species==50||species==51||species==769||species==770||(species==94&&field<int>(state,192)==1)){
        void *accessory=cro_target_Battle_allocate_000210(708,heap);
        if(accessory){
            void *owner=field<void *>(state,180);
            accessory=cro_target_Battle_secondaryactor_0792c4(accessory,owner,field<void *>(field<void *>(owner,176),1212)?static_cast<char *>(field<void *>(field<void *>(owner,176),1212))+128:0);
        }
        field<void *>(state,204)=accessory;
        cro_target_Battle_attach_000800(field<void *>(field<void *>(state,180),220),accessory,80);
        typedef void (*Initialize)(void *,void *,void *,void *);
        method<Initialize>(accessory,224)(accessory,field<void *>(field<void *>(state,180),440),heap,config);
        switch(field<int>(state,188)){
        case 94:field<float>(state,208)=1;field<float>(state,212)=1;break;
        case 50:field<float>(state,208)=0.16f;field<float>(state,212)=0.13f;break;
        case 51:field<float>(state,208)=0.3f;field<float>(state,212)=0.25f;break;
        case 769:field<float>(state,208)=0.25f;field<float>(state,212)=0.2f;break;
        case 770:field<float>(state,208)=0.4f;field<float>(state,212)=0.33f;break;
        }
        method<Set>(field<void *>(state,204),136)(field<void *>(state,204),0);
    }else field<void *>(state,204)=0;
    field<unsigned char>(state,216)=1;field<unsigned char>(state,217)=1;field<unsigned char>(state,218)=1;
    field<unsigned char>(state,219)=0;field<unsigned char>(state,220)=0;field<unsigned char>(state,224)=0;field<int>(state,236)=-1;
    cro_target_Battle_finish_0702d8(state);
}
// CRO file offset 0x48a5c. Build roster entry message.
extern "C" int battle_roster_entry_message(void *state,void *text,RosterEntry *entry)
{
    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
    if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
    if(!text)cro_target_Battle_assert_000188(0,0,0,0);
    void *view=field<void *>(field<void *>(state,28),24);
    void *archive=field<void *>(view,4);
    void *formatter=field<void *>(view,88);
    void *core=field<void *>(entry->participant,0);
    if(entry->side==1){
        void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
        if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
        cro_target_Battle_message_000ea8(archive,45,buffer);
        cro_target_Battle_format_000d88(formatter,text,buffer);
        if(buffer)method<Action>(buffer,4)(buffer);
    }else if(entry->marked){
        void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
        if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
        cro_target_Battle_message_000ea8(archive,47,buffer);
        cro_target_Battle_substitute_000eb0(formatter,1,core);
        cro_target_Battle_format_000d88(formatter,text,buffer);
        if(buffer)method<Action>(buffer,4)(buffer);
    }else if(cro_target_Battle_unavailable_091660(entry->participant)){
        void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
        if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
        cro_target_Battle_message_000ea8(archive,44,buffer);
        cro_target_Battle_substitute_000eb0(formatter,1,core);
        cro_target_Battle_format_000d88(formatter,text,buffer);
        if(buffer)method<Action>(buffer,4)(buffer);
    }else{
        if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
        void *party=field<void *>(field<void *>(field<void *>(state,28),24),112);
        Count count=entry->side==0?method<Count>(party,220):method<Count>(party,224);
        if(count(party)>entry->index){
            void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
            if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
            cro_target_Battle_message_000ea8(archive,43,buffer);
            cro_target_Battle_substitute_000eb0(formatter,1,core);
            cro_target_Battle_format_000d88(formatter,text,buffer);
            if(buffer)method<Action>(buffer,4)(buffer);
        }else{
            if(field<unsigned char>(field<void *>(state,28),32))return 1;
            if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
            core=field<void *>(field<void *>(field<void *>(state,28),44),0);
            void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
            if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
            cro_target_Battle_message_000ea8(archive,46,buffer);
            cro_target_Battle_substitute_000eb0(formatter,1,core);
            cro_target_Battle_format_000d88(formatter,text,buffer);
            if(buffer)method<Action>(buffer,4)(buffer);
        }
    }
    return 0;
}
// CRO file offset 0x48e34. Build selected participant message.
extern "C" int battle_roster_selected_message(void *state,void *text,unsigned index)
{
    if(!text)cro_target_Battle_assert_000188(0,0,0,0);
    void *view=field<void *>(field<void *>(state,28),24);
    void *archive=field<void *>(view,4);
    void *formatter=field<void *>(view,88);
    if(cro_target_Battle_mode_06e924(view)==1){
        unsigned slot=field<unsigned char>(field<void *>(state,28),196+12*index);
        if(slot!=255){
            void *entry=cro_target_Battle_entry_06e914(view,slot);
            if(entry){
                void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
                if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
                cro_target_Battle_message_000ea8(archive,47,buffer);
                cro_target_Battle_substitute_000eb0(formatter,1,field<void *>(entry,0));
                cro_target_Battle_format_000d88(formatter,text,buffer);
                if(buffer)method<Action>(buffer,4)(buffer);
                return 0;
            }
        }
    }
    return 1;
}
// CRO file offset 0x48f58. Populate roster slots.
extern "C" int battle_roster_populate_slots(void *state,RosterEntry *entries)
{
    if(!entries){cro_target_Battle_assert_000188(0,0,0,0);return 0;}
    void *primary=cro_target_Battle_primary_06e564(field<void *>(field<void *>(state,28),24));
    if(!primary)cro_target_Battle_assert_000188(0,0,0,0);
    for(int i=0;i<6;++i){entries[i].participant=0;entries[i].index=255;entries[i].side=0;entries[i].marked=0;}
    int mode=cro_target_Battle_rostermode_06e4a4(field<void *>(field<void *>(state,28),24));
    int filled=0;
    switch(mode){
    case 2:{
        unsigned count=field<unsigned char>(primary,24);
        for(unsigned char i=0;i<count;++i){
            RosterEntry *entry=&entries[filled];
            entry->side=0;void *participant=cro_target_Battle_partyentry_091690(primary,i);
            entry->index=i;entry->participant=participant;
            if(!participant)cro_target_Battle_assert_000188(0,0,0,0);
            ++filled;
        }break;
    }
    case 1:{
        void *secondary=cro_target_Battle_secondary_06e494(field<void *>(field<void *>(state,28),24));
        if(!secondary)cro_target_Battle_assert_000188(0,0,0,0);
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=0;void *p=cro_target_Battle_partyentry_091690(primary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=1;void *p=cro_target_Battle_partyentry_091690(secondary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        break;
    }
    case 0:{
        void *secondary=cro_target_Battle_secondary_06e494(field<void *>(field<void *>(state,28),24));
        if(!secondary)cro_target_Battle_assert_000188(0,0,0,0);
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=1;void *p=cro_target_Battle_partyentry_091690(secondary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=0;void *p=cro_target_Battle_partyentry_091690(primary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        break;
    }}
    if(field<unsigned char>(field<void *>(state,28),0)==1){
        for(int i=0;i<filled;++i){
            for(unsigned char j=0;j<2;++j){
                if(entries[i].side==0&&field<unsigned char>(field<void *>(state,28),196+12*j)!=255&&field<unsigned char>(field<void *>(state,28),192+12*j)==entries[i].index){entries[i].marked=1;break;}
            }
        }
    }else{
        unsigned count=field<unsigned char>(field<void *>(field<void *>(state,28),4),25);
        for(int i=0;i<filled;++i){
            for(unsigned char j=0;j<count;++j){
                if(entries[i].side==0&&cro_target_Battle_partyindex_0de658(field<void *>(field<void *>(state,28),4),j)==entries[i].index){entries[i].marked=1;break;}
            }
        }
    }
    return filled;
}


extern "C" int battle_capture_roster_populate_slots(void *incoming_state, RosterEntry *incoming_entries)
{
    void *state = incoming_state;
    __schedule_barrier();
    RosterEntry *entries = incoming_entries;
    __schedule_barrier();

    if(!entries){cro_target_Battle_assert_000188(0,0,0,0);return 0;}
    void *primary=cro_target_Battle_primary_06e564(field<void *>(field<void *>(state,28),24));
    if(!primary)cro_target_Battle_assert_000188(0,0,0,0);
    for(int i=0;i<6;++i){entries[i].participant=0;entries[i].index=255;entries[i].side=0;entries[i].marked=0;}
    int mode=cro_target_Battle_rostermode_06e4a4(field<void *>(field<void *>(state,28),24));
    int filled=0;
    switch(mode){
    case 2:{
        unsigned count=field<unsigned char>(primary,24);
        for(unsigned char i=0;i<count;++i){
            RosterEntry *entry=&entries[filled];
            entry->side=0;void *participant=cro_target_Battle_partyentry_091690(primary,i);
            entry->index=i;entry->participant=participant;
            if(!participant)cro_target_Battle_assert_000188(0,0,0,0);
            ++filled;
        }break;
    }
    case 1:{
        void *secondary=cro_target_Battle_secondary_06e494(field<void *>(field<void *>(state,28),24));
        if(!secondary)cro_target_Battle_assert_000188(0,0,0,0);
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=0;void *p=cro_target_Battle_partyentry_091690(primary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=1;void *p=cro_target_Battle_partyentry_091690(secondary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        break;
    }
    case 0:{
        void *secondary=cro_target_Battle_secondary_06e494(field<void *>(field<void *>(state,28),24));
        if(!secondary)cro_target_Battle_assert_000188(0,0,0,0);
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=1;void *p=cro_target_Battle_partyentry_091690(secondary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=0;void *p=cro_target_Battle_partyentry_091690(primary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        break;
    }}
    if(field<unsigned char>(field<void *>(state,28),0)==1){
        for(int i=0;i<filled;++i){
            for(unsigned char j=0;j<2;++j){
                if(entries[i].side==0&&field<unsigned char>(field<void *>(state,28),196+12*j)!=255&&field<unsigned char>(field<void *>(state,28),192+12*j)==entries[i].index){entries[i].marked=1;break;}
            }
        }
    }else{
        unsigned count=field<unsigned char>(field<void *>(field<void *>(state,28),4),25);
        for(int i=0;i<filled;++i){
            for(unsigned char j=0;j<count;++j){
                if(entries[i].side==0&&cro_target_Battle_partyindex_0de658(field<void *>(field<void *>(state,28),4),j)==entries[i].index){entries[i].marked=1;break;}
            }
        }
    }
    return filled;
}

extern "C" int battle_capture_roster_entry_message(void *incoming_state, void *incoming_text, RosterEntry *incoming_entry)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *text = incoming_text;
    __schedule_barrier();
    RosterEntry *entry = incoming_entry;
    __schedule_barrier();

    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
    if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
    if(!text)cro_target_Battle_assert_000188(0,0,0,0);
    void *view=field<void *>(field<void *>(state,28),24);
    void *archive=field<void *>(view,4);
    void *formatter=field<void *>(view,88);
    void *core=field<void *>(entry->participant,0);
    if(entry->side==1){
        void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
        if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
        cro_target_Battle_message_000ea8(archive,45,buffer);
        cro_target_Battle_format_000d88(formatter,text,buffer);
        if(buffer)method<Action>(buffer,4)(buffer);
    }else if(entry->marked){
        void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
        if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
        cro_target_Battle_message_000ea8(archive,47,buffer);
        cro_target_Battle_substitute_000eb0(formatter,1,core);
        cro_target_Battle_format_000d88(formatter,text,buffer);
        if(buffer)method<Action>(buffer,4)(buffer);
    }else if(cro_target_Battle_unavailable_091660(entry->participant)){
        void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
        if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
        cro_target_Battle_message_000ea8(archive,44,buffer);
        cro_target_Battle_substitute_000eb0(formatter,1,core);
        cro_target_Battle_format_000d88(formatter,text,buffer);
        if(buffer)method<Action>(buffer,4)(buffer);
    }else{
        if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
        void *party=field<void *>(field<void *>(field<void *>(state,28),24),112);
        Count count=entry->side==0?method<Count>(party,220):method<Count>(party,224);
        if(count(party)>entry->index){
            void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
            if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
            cro_target_Battle_message_000ea8(archive,43,buffer);
            cro_target_Battle_substitute_000eb0(formatter,1,core);
            cro_target_Battle_format_000d88(formatter,text,buffer);
            if(buffer)method<Action>(buffer,4)(buffer);
        }else{
            if(field<unsigned char>(field<void *>(state,28),32))return 1;
            if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
            core=field<void *>(field<void *>(field<void *>(state,28),44),0);
            void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
            if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
            cro_target_Battle_message_000ea8(archive,46,buffer);
            cro_target_Battle_substitute_000eb0(formatter,1,core);
            cro_target_Battle_format_000d88(formatter,text,buffer);
            if(buffer)method<Action>(buffer,4)(buffer);
        }
    }
    return 0;
}

extern "C" void battle_capture_actor_attachment_position(void *incoming_state, unsigned incoming_type, Vector *incoming_position)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned type = incoming_type;
    __schedule_barrier();
    Vector *position = incoming_position;
    __schedule_barrier();

    switch(type){
    case 0:position->x=0;position->y=0;position->z=0;break;
    case 1:case 2:case 5:position->x=0;position->y=21;position->z=27;break;
    case 4:case 9:position->x=0;position->y=58;position->z=0;break;
    case 6:position->x=0;position->y=42;position->z=12;break;
    case 7:position->x=0;position->y=48;position->z=25;break;
    case 8:position->x=0;position->y=40;position->z=30;break;
    case 10:position->x=0;position->y=8;position->z=-44;break;
    case 11:position->x=-13;position->y=27;position->z=21;break;
    case 12:position->x=13;position->y=27;position->z=21;break;
    case 13:position->x=-14;position->y=7;position->z=27;break;
    case 14:position->x=14;position->y=7;position->z=27;break;
    case 3:default:position->x=0;position->y=29;position->z=0;break;
    }
    void *actor=field<void *>(state,200);
    Vector *scale=static_cast<Vector *>(method<Query>(actor,68)(actor));
    position->x*=scale->x;position->y*=scale->y;position->z*=scale->z;
    Vector rotation=*static_cast<Vector *>(method<Query>(state,84)(state));
    float sine,cosine;
    float z=position->z,y=position->y;
    cro_target_Battle_sincos_000868(&sine,&cosine,-0.7111111283302307f*rotation.x);
    position->y=z*sine+y*cosine;
    z=z*cosine-y*sine;
    position->z=z;
    float x=position->x;
    cro_target_Battle_sincos_000868(&sine,&cosine,-0.7111111283302307f*rotation.y);
    float rotated_x=x*cosine-z*sine;
    position->x=rotated_x;position->z=x*sine+z*cosine;
    y=position->y;
    cro_target_Battle_sincos_000868(&sine,&cosine,rotation.z*0.7111111283302307f);
    position->x=rotated_x*cosine-y*sine;position->y=rotated_x*sine+y*cosine;
    Vector *origin=static_cast<Vector *>(method<Query>(state,12)(state));
    position->x+=origin->x;position->y+=origin->y;position->z+=origin->z;
}

extern "C" int battle_capture_roster_selected_message(void *incoming_state, void *incoming_text, unsigned incoming_index)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *text = incoming_text;
    __schedule_barrier();
    unsigned index = incoming_index;
    __schedule_barrier();

    if(!text)cro_target_Battle_assert_000188(0,0,0,0);
    void *view=field<void *>(field<void *>(state,28),24);
    void *archive=field<void *>(view,4);
    void *formatter=field<void *>(view,88);
    if(cro_target_Battle_mode_06e924(view)==1){
        unsigned slot=field<unsigned char>(field<void *>(state,28),196+12*index);
        if(slot!=255){
            void *entry=cro_target_Battle_entry_06e914(view,slot);
            if(entry){
                void *buffer=cro_target_Battle_allocate_000350(16,field<void *>(field<void *>(state,32),8),1);
                if(buffer)buffer=cro_target_Battle_textconstruct_000260(buffer,cro_target_Battle_textsize_000ea0(text),field<void *>(field<void *>(state,32),8));
                cro_target_Battle_message_000ea8(archive,47,buffer);
                cro_target_Battle_substitute_000eb0(formatter,1,field<void *>(entry,0));
                cro_target_Battle_format_000d88(formatter,text,buffer);
                if(buffer)method<Action>(buffer,4)(buffer);
                return 0;
            }
        }
    }
    return 1;
}

extern "C" void battle_capture_reverse_actor_initialize_render(void *incoming_state, void *incoming_heap, void *incoming_config)
{
    void *config = incoming_config;
    __schedule_barrier();
    void *heap = incoming_heap;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    cro_target_Battle_actorprepare_000e38(state);
    cro_target_Battle_actortag_000e40(field<void *>(state,160),field<int>(state,196));
    cro_target_Battle_actorenable_000e48(field<void *>(state,160),1);
    int count=cro_target_Battle_parts_000b80(field<void *>(state,160));
    for(int i=0;i<count;++i)cro_target_Battle_tagpart_000ba0(field<void *>(state,160),i,static_cast<short>(field<int>(state,196)));
    cro_target_Battle_actorflags_000e50(field<void *>(state,160),static_cast<unsigned char>(field<int>(state,184)));
    void *child=field<void *>(field<void *>(state,160),4764);
    if(child){
        count=cro_target_Battle_parts_000b80(child);
        for(int i=0;i<count;++i){
            cro_target_Battle_tagpart_000ba0(field<void *>(field<void *>(state,160),4764),i,static_cast<short>(field<int>(state,196)));
            cro_target_Battle_lock_000b88(field<void *>(field<void *>(field<void *>(state,160),4764),4));
            if(cro_target_Battle_partkind_000e58(field<void *>(field<void *>(state,160),4764),i)!=7)
                cro_target_Battle_setkind_000b90(field<void *>(field<void *>(state,160),4764),i,6);
            void *part=field<void *>(field<void *>(field<void *>(field<void *>(state,160),4764),4),232);
            void *object=field<void *>(field<void *>(part,i*688+40),728);
            method<Action>(object,52)(object);
            cro_target_Battle_unlock_000b98(field<void *>(field<void *>(field<void *>(state,160),4764),4));
        }
    }
    typedef void (*Flag)(void *,int,int);
    typedef void (*Load)(void *,Request *,void *,void *);
    typedef void (*Set)(void *,int);
    typedef void (*Scale)(void *,int,float);
    method<Flag>(state,240)(state,0,1);
    field<unsigned char>(state,260)=cro_target_Battle_actorsize_000e60(field<void *>(state,160));
    Request request={119,0,-1};
    void *actor=field<void *>(state,200);
    method<Load>(actor,256)(actor,&request,heap,config);
    actor=field<void *>(state,200);
    method<Set>(actor,136)(actor,0);
    count=cro_target_Battle_parts_000b80(cro_target_Battle_model_000998(field<void *>(state,200)));
    for(int i=0;i<count;++i)cro_target_Battle_tagpart_000ba0(cro_target_Battle_model_000998(field<void *>(state,200)),i,static_cast<short>(field<int>(state,196)));
    actor=field<void *>(state,200);
    if(field<unsigned char>(state,260)==0)method<Scale>(actor,72)(actor,0,1.0f);
    else if(field<unsigned char>(state,260)==2)method<Scale>(actor,72)(actor,0,2.0f);
    else method<Scale>(actor,72)(actor,0,1.5f);
    int species=field<int>(state,188);
    if(species==50||species==51||species==769||species==770||(species==94&&field<int>(state,192)==1)){
        void *accessory=cro_target_Battle_allocate_000210(708,heap);
        if(accessory){
            void *owner=field<void *>(state,180);
            accessory=cro_target_Battle_secondaryactor_0792c4(accessory,owner,field<void *>(field<void *>(owner,176),1212)?static_cast<char *>(field<void *>(field<void *>(owner,176),1212))+128:0);
        }
        field<void *>(state,204)=accessory;
        cro_target_Battle_attach_000800(field<void *>(field<void *>(state,180),220),accessory,80);
        typedef void (*Initialize)(void *,void *,void *,void *);
        method<Initialize>(accessory,224)(accessory,field<void *>(field<void *>(state,180),440),heap,config);
        switch(field<int>(state,188)){
        case 94:field<float>(state,208)=1;field<float>(state,212)=1;break;
        case 50:field<float>(state,208)=0.16f;field<float>(state,212)=0.13f;break;
        case 51:field<float>(state,208)=0.3f;field<float>(state,212)=0.25f;break;
        case 769:field<float>(state,208)=0.25f;field<float>(state,212)=0.2f;break;
        case 770:field<float>(state,208)=0.4f;field<float>(state,212)=0.33f;break;
        }
        method<Set>(field<void *>(state,204),136)(field<void *>(state,204),0);
    }else field<void *>(state,204)=0;
    field<unsigned char>(state,216)=1;field<unsigned char>(state,217)=1;field<unsigned char>(state,218)=1;
    field<unsigned char>(state,219)=0;field<unsigned char>(state,220)=0;field<unsigned char>(state,224)=0;field<int>(state,236)=-1;
    cro_target_Battle_finish_0702d8(state);
}


extern "C" void battle_evaluate_switch_actor_attachment_position(void *state,unsigned type,Vector *position)
{
    const unsigned selection = (type);
    __schedule_barrier();
    switch(selection){
    case 0:position->x=0;position->y=0;position->z=0;break;
    case 1:case 2:case 5:position->x=0;position->y=21;position->z=27;break;
    case 4:case 9:position->x=0;position->y=58;position->z=0;break;
    case 6:position->x=0;position->y=42;position->z=12;break;
    case 7:position->x=0;position->y=48;position->z=25;break;
    case 8:position->x=0;position->y=40;position->z=30;break;
    case 10:position->x=0;position->y=8;position->z=-44;break;
    case 11:position->x=-13;position->y=27;position->z=21;break;
    case 12:position->x=13;position->y=27;position->z=21;break;
    case 13:position->x=-14;position->y=7;position->z=27;break;
    case 14:position->x=14;position->y=7;position->z=27;break;
    case 3:default:position->x=0;position->y=29;position->z=0;break;
    }
    void *actor=field<void *>(state,200);
    Vector *scale=static_cast<Vector *>(method<Query>(actor,68)(actor));
    position->x*=scale->x;position->y*=scale->y;position->z*=scale->z;
    Vector rotation=*static_cast<Vector *>(method<Query>(state,84)(state));
    float sine,cosine;
    float z=position->z,y=position->y;
    cro_target_Battle_sincos_000868(&sine,&cosine,-0.7111111283302307f*rotation.x);
    position->y=z*sine+y*cosine;
    z=z*cosine-y*sine;
    position->z=z;
    float x=position->x;
    cro_target_Battle_sincos_000868(&sine,&cosine,-0.7111111283302307f*rotation.y);
    float rotated_x=x*cosine-z*sine;
    position->x=rotated_x;position->z=x*sine+z*cosine;
    y=position->y;
    cro_target_Battle_sincos_000868(&sine,&cosine,rotation.z*0.7111111283302307f);
    position->x=rotated_x*cosine-y*sine;position->y=rotated_x*sine+y*cosine;
    Vector *origin=static_cast<Vector *>(method<Query>(state,12)(state));
    position->x+=origin->x;position->y+=origin->y;position->z+=origin->z;
}


extern "C" int battle_volatile_repeated_roster_populate_slots(void *state,RosterEntry *entries)
{
    if(!entries){cro_target_Battle_assert_000188(0,0,0,0);return 0;}
    void *primary=cro_target_Battle_primary_06e564(field<void *>(field<void * volatile>(state,28),24));
    if(!primary)cro_target_Battle_assert_000188(0,0,0,0);
    for(int i=0;i<6;++i){entries[i].participant=0;entries[i].index=255;entries[i].side=0;entries[i].marked=0;}
    int mode=cro_target_Battle_rostermode_06e4a4(field<void *>(field<void * volatile>(state,28),24));
    int filled=0;
    switch(mode){
    case 2:{
        unsigned count=field<unsigned char>(primary,24);
        for(unsigned char i=0;i<count;++i){
            RosterEntry *entry=&entries[filled];
            entry->side=0;void *participant=cro_target_Battle_partyentry_091690(primary,i);
            entry->index=i;entry->participant=participant;
            if(!participant)cro_target_Battle_assert_000188(0,0,0,0);
            ++filled;
        }break;
    }
    case 1:{
        void *secondary=cro_target_Battle_secondary_06e494(field<void *>(field<void * volatile>(state,28),24));
        if(!secondary)cro_target_Battle_assert_000188(0,0,0,0);
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=0;void *p=cro_target_Battle_partyentry_091690(primary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=1;void *p=cro_target_Battle_partyentry_091690(secondary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        break;
    }
    case 0:{
        void *secondary=cro_target_Battle_secondary_06e494(field<void *>(field<void * volatile>(state,28),24));
        if(!secondary)cro_target_Battle_assert_000188(0,0,0,0);
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=1;void *p=cro_target_Battle_partyentry_091690(secondary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        for(unsigned char i=0;i<3;++i){RosterEntry *entry=&entries[filled];entry->side=0;void *p=cro_target_Battle_partyentry_091690(primary,i);entry->index=i;entry->participant=p;if(p)++filled;}
        break;
    }}
    if(field<unsigned char>(field<void * volatile>(state,28),0)==1){
        for(int i=0;i<filled;++i){
            for(unsigned char j=0;j<2;++j){
                if(entries[i].side==0&&field<unsigned char>(field<void * volatile>(state,28),196+12*j)!=255&&field<unsigned char>(field<void * volatile>(state,28),192+12*j)==entries[i].index){entries[i].marked=1;break;}
            }
        }
    }else{
        unsigned count=field<unsigned char>(field<void *>(field<void * volatile>(state,28),4),25);
        for(int i=0;i<filled;++i){
            for(unsigned char j=0;j<count;++j){
                if(entries[i].side==0&&cro_target_Battle_partyindex_0de658(field<void *>(field<void * volatile>(state,28),4),j)==entries[i].index){entries[i].marked=1;break;}
            }
        }
    }
    return filled;
}

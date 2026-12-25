#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef void *(*Query)(void *);
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
struct PanelConfig {void *context,*message_context,*resource,*channel;unsigned layout_id,archive_id;void *archive_resource;unsigned char input_mode;};
struct Channel {const void *table;void *owner;int value,flag;};
struct ChoiceDetails {unsigned value;unsigned char flag;unsigned char padding[3];void *model;unsigned short secondary_flag;unsigned char ready;};
struct EntrySlot {unsigned char marker;unsigned char padding[3];void *resource;};
struct EntryRecord {unsigned char enabled,ready,flag,padding;unsigned value,secondary_flag;EntrySlot slots[6];};
struct EntryResourceRequest {
    int source,group,mode,kind,primary,secondary;
    unsigned short resource;unsigned char marker,padding;
    unsigned short type,variant,option;
    unsigned char priority,enabled;
    unsigned short slots[6];
    unsigned flags;unsigned char extra;
};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void *cro_target_Battle_heap_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_allocator_0006f0(void *);
extern "C" void cro_target_Battle_pool_0006f8(void *,void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_frame_069db4(void *,int);
extern "C" int cro_target_Battle_ready_0a67e4(void *);
extern "C" void cro_target_Battle_poll_000700(void *);
extern "C" int cro_target_Battle_pressed_0006b0(void *,int,int);
extern "C" int cro_target_Battle_held_0006a8(void *,int,int);
extern "C" void cro_target_Battle_choice_069d54(void *,int);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" void cro_target_Battle_sound_000dc0(unsigned,int,int,int);
extern "C" void cro_target_Battle_refresh_069cd8(void *,void *,int,int,int);
extern "C" int cro_target_Battle_closed_0a6294(void *);
extern "C" void cro_target_Battle_free_0008e8(void *);
extern "C" void cro_target_Battle_delete_000208(void *);
extern "C" void cro_target_Battle_free_000288(void *);
extern "C" void cro_target_Battle_heap_000268(void *);
extern "C" void cro_target_Battle_request_000728(void *,void *);
extern "C" int cro_target_Battle_ready_000730(void *,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" int cro_target_Battle_ready_000740(void *,void *);
extern "C" void cro_target_Battle_request_000748(void *,void *);
extern "C" int cro_target_Battle_ready_000750(void *,int);
extern "C" const unsigned char cro_address_Battle_05afd8[];
extern "C" void *cro_target_Battle_panel_0a62fc(void *,const PanelConfig *);
extern "C" void cro_target_Battle_open_0a55f8(void *);
extern "C" unsigned cro_target_Battle_count_06d858(void *);
extern "C" void *cro_target_Battle_array_000798(unsigned,void *);
extern "C" void cro_target_Battle_detail_06d7a4(void *,ChoiceDetails *,unsigned);
extern "C" unsigned char cro_target_Battle_marker_0df828(void *,unsigned char);
extern "C" unsigned cro_target_Battle_resource_0df7e0(void *,unsigned char);
extern "C" unsigned char cro_target_Battle_flag_0df794(void *,unsigned char);
extern "C" unsigned short cro_target_Battle_type_0df6fc(void *,unsigned char);
extern "C" unsigned short cro_target_Battle_variant_0df638(void *,unsigned char);
extern "C" void *cro_target_Battle_construct_001210(void *,void *,const EntryResourceRequest *);
extern "C" int cro_target_Battle_enabled_0df748(void *,unsigned char);
extern "C" void cro_target_Battle_enable_000408(void *,int);
extern "C" int cro_target_Battle_value_0df684(void *,unsigned char);
extern "C" void cro_target_Battle_value_001218(void *,int);
extern "C" void cro_target_Battle_display_069a90(void *,void *,int,int);
// Batch source.
// CRO file offset 0x5a344. Initialize the entry confirmation frame.
extern "C" void battle_entry_confirmation_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,28)=config;
    field<unsigned char>(config,24)=0;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void *>(state,28),0),-2,4096,0,0,"BattleUIPokeEntryConfirmFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void *>(state,28),0),field<void *>(field<void *>(state,28),4),204800,409600);
    cro_target_Battle_frame_069db4(state,1);
}
// CRO file offset 0x5a404. Advance the entry confirmation frame state.
extern "C" int battle_entry_confirmation_update(void *state)
{
    if(field<unsigned char>(state,48)==1)cro_target_Battle_frame_069db4(state,2);
    if(field<unsigned char>(state,48)==2){
        if(field<unsigned char>(field<void *>(state,40),160)==2)cro_target_Battle_frame_069db4(state,3);
        else {if(field<void *>(state,40))cro_target_Battle_poll_000700(field<void *>(state,40));return 0;}
    }
    if(field<unsigned char>(state,48)==4&&cro_target_Battle_ready_0a67e4(field<void *>(state,44))&&!field<unsigned char>(state,68)){
        if(field<void *>(state,40))cro_target_Battle_frame_069db4(state,5);
        else cro_target_Battle_frame_069db4(state,6);
        field<unsigned char>(state,68)=1;
    }
    if(field<unsigned char>(state,48)==5){
        if(!field<void *>(state,40)||field<unsigned char>(field<void *>(state,40),160)==5)cro_target_Battle_frame_069db4(state,6);
        else {cro_target_Battle_poll_000700(field<void *>(state,40));return 0;}
    }
    if(field<unsigned char>(state,48)==6)return 2;
    if(field<void *>(state,40))cro_target_Battle_poll_000700(field<void *>(state,40));
    return 0;
}
// CRO file offset 0x5a50c. Handle confirmation frame navigation input.
extern "C" int battle_entry_confirmation_input(void *state,void *,void *choice,void *input)
{
    if(cro_target_Battle_pressed_0006b0(input,32,0)||cro_target_Battle_pressed_0006b0(input,128,0)){
        cro_target_Battle_choice_069d54(choice,0);return 1;
    }
    if(field<unsigned>(state,64)>1){
        if(field<unsigned>(state,60)!=0&&(cro_target_Battle_held_0006a8(input,1,0)||cro_target_Battle_held_0006a8(input,256,0))){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_choice_069d54(choice,2);return 1;
        }
        if(field<unsigned>(state,60)<field<unsigned>(state,64)&&(cro_target_Battle_held_0006a8(input,2,0)||cro_target_Battle_held_0006a8(input,512,0))){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_choice_069d54(choice,3);return 1;
        }
    }
    return 0;
}
// CRO file offset 0x5a68c. Dispatch navigation commands on the entry confirmation panel.
extern "C" int battle_entry_confirmation_command(void *state,void *,void *,int command)
{
    bool previous=field<unsigned>(state,64)>1;
    bool next=field<unsigned>(state,64)>1;
    if(command==0||command==1)cro_target_Battle_frame_069db4(state,4);
    else if(command==3){
        if(++field<unsigned>(state,60)>=field<unsigned>(state,64))cro_target_Battle_assert_000188(0,0,0,0);
        unsigned index=field<unsigned>(state,60);
        cro_target_Battle_refresh_069cd8(field<void *>(state,40),field<EntryRecord *>(state,56)+index,next,index<field<unsigned>(state,64)-1,1);
    }else if(command==2){
        if(--field<unsigned>(state,60)>=field<unsigned>(state,64))cro_target_Battle_assert_000188(0,0,0,0);
        unsigned index=field<unsigned>(state,60);
        cro_target_Battle_refresh_069cd8(field<void *>(state,40),field<EntryRecord *>(state,56)+index,index!=0,previous,0);
    }else return 0;
    return 1;
}
// CRO file offset 0x5a7a8. Release entry confirmation resources.
extern "C" int battle_entry_confirmation_close(void *state)
{
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(field<void *>(state,40))stage=1;
    case 1:
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),52)(field<void *>(state,40));
            if(!cro_target_Battle_closed_0a6294(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),24)=1;
        for(unsigned i=0,count=field<unsigned>(state,64);i<count;++i){
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            for(unsigned j=0;j<6;++j){
                void *resource=entry->slots[j].resource;
                if(resource){method<Action>(resource,8)(resource);entry->slots[j].resource=0;}
            }
        }
        if(field<void *>(state,56)){cro_target_Battle_free_0008e8(field<void *>(state,56));field<void *>(state,56)=0;}
        if(field<void *>(state,44)){cro_target_Battle_delete_000208(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,40)){method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;}
        if(field<void *>(state,52)){cro_target_Battle_free_000288(field<void *>(state,52));field<void *>(state,52)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x5a928. Load entry confirmation resources and populate the selection frame.
extern "C" int battle_entry_confirmation_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    union {ResourceRequest open;LoadRequest load;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.other=0;
        request.open.flags[2]=1;request.open.id=67;request.open.args[3]=0;
        request.open.kind=16;request.open.heap=0;request.open.priority=255;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(cro_target_Battle_ready_000730(manager,67))stage=2;
        break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        request.load.args[0]=0;request.load.args[4]=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.args[3]=0;
        request.load.output=static_cast<char *>(state)+52;request.load.id=67;request.load.extra=6;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+52))stage=4;
        break;
    case 4:{
        FinishRequest finish;
        finish.mode=0;finish.flags[0]=0;finish.id=67;finish.kind=16;finish.heap=0;finish.enabled=1;finish.flags[1]=0;
        finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&finish);stage=5;
    }
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
        stage=6;
    case 6:{
        if(field<unsigned char>(state,68))return 2;
        Channel *channel=static_cast<Channel *>(cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8)));
        if(channel){channel->table=cro_address_Battle_05afd8;channel->owner=static_cast<char *>(state)+24;channel->value=0;channel->flag=0;}
        field<void *>(state,44)=channel;
        PanelConfig config;
        config.channel=0;config.context=0;config.message_context=0;config.input_mode=0;config.archive_resource=0;config.layout_id=0;config.archive_id=0;config.resource=0;
        void *model=field<void *>(field<void *>(state,28),20);
        config.archive_resource=field<void *>(state,52);
        config.message_context=field<void *>(field<void *>(state,28),16);
        config.context=field<void *>(state,32);
        config.channel=field<void *>(state,44);
        config.layout_id=field<unsigned>(model,4);
        config.archive_id=field<unsigned>(model,88);
        config.input_mode=cro_target_Battle_soundenabled_06eb28(model);
        config.resource=static_cast<char *>(model)+64;
        void *panel=cro_target_Battle_allocate_000210(780,field<void *>(field<void *>(state,32),8));
        if(panel)panel=cro_target_Battle_panel_0a62fc(panel,&config);
        field<void *>(state,40)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_open_0a55f8(field<void *>(state,40));
        ChoiceDetails details;
        details.value=0;details.secondary_flag=0;details.model=0;details.ready=1;details.flag=0;
        field<unsigned>(state,64)=cro_target_Battle_count_06d858(model);
        field<void *>(state,56)=cro_target_Battle_array_000798(field<unsigned>(state,64)*60,field<void *>(field<void *>(state,32),8));
        for(unsigned i=0;i<field<unsigned>(state,64);++i){
            cro_target_Battle_detail_06d7a4(model,&details,i);
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            entry->secondary_flag=details.secondary_flag;
            entry->enabled=1;entry->ready=details.ready;entry->value=details.value;entry->flag=details.flag;
            for(unsigned j=0;j<6;++j){
                EntrySlot &slot=entry->slots[j];
                slot.marker=cro_target_Battle_marker_0df828(details.model,static_cast<unsigned char>(j));
                unsigned id=cro_target_Battle_resource_0df7e0(details.model,static_cast<unsigned char>(j));
                if(id==0){slot.resource=0;continue;}
                EntryResourceRequest req;
                req.source=-1;req.group=-1;req.mode=-1;req.kind=3;req.primary=-1;req.secondary=-1;
                req.resource=803;req.marker=0;req.type=1;req.variant=255;req.option=65535;req.priority=255;req.enabled=1;
                req.flags=65535;req.extra=0;
                for(unsigned k=0;k<6;++k)req.slots[k]=65535;
                req.marker=cro_target_Battle_flag_0df794(details.model,static_cast<unsigned char>(j));
                req.type=cro_target_Battle_type_0df6fc(details.model,static_cast<unsigned char>(j));
                req.resource=static_cast<unsigned short>(id);
                req.variant=cro_target_Battle_variant_0df638(details.model,static_cast<unsigned char>(j));
                void *resource=cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8));
                if(resource)resource=cro_target_Battle_construct_001210(resource,field<void *>(field<void *>(state,32),8),&req);
                if(cro_target_Battle_enabled_0df748(details.model,static_cast<unsigned char>(j)))cro_target_Battle_enable_000408(resource,1);
                cro_target_Battle_value_001218(resource,cro_target_Battle_value_0df684(details.model,static_cast<unsigned char>(j)));
                slot.resource=resource;
            }
        }
        cro_target_Battle_display_069a90(field<void *>(state,40),field<void *>(state,56),0,field<unsigned>(state,64)>1);
        ++stage;
    }
    case 7:return 2;
    }
    field<int>(state,4)=stage;
    return 0;
}


extern "C" int battle_stage_entry_confirmation_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    union {ResourceRequest open;LoadRequest load;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.other=0;
        request.open.flags[2]=1;request.open.id=67;request.open.args[3]=0;
        request.open.kind=16;request.open.heap=0;request.open.priority=255;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(cro_target_Battle_ready_000730(manager,67))stage=2;
        break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        request.load.args[0]=0;request.load.args[4]=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.args[3]=0;
        request.load.output=static_cast<char *>(state)+52;request.load.id=67;request.load.extra=6;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+52))stage=4;
        break;
    case 4:{
        FinishRequest finish;
        finish.mode=0;finish.flags[0]=0;finish.id=67;finish.kind=16;finish.heap=0;finish.enabled=1;finish.flags[1]=0;
        finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&finish);stage=5;
    }
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
        stage=6;
    case 6:{
        if(field<unsigned char>(state,68))return 2;
        Channel *channel=static_cast<Channel *>(cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8)));
        if(channel){channel->table=cro_address_Battle_05afd8;channel->owner=static_cast<char *>(state)+24;channel->value=0;channel->flag=0;}
        field<void *>(state,44)=channel;
        PanelConfig config;
        config.channel=0;config.context=0;config.message_context=0;config.input_mode=0;config.archive_resource=0;config.layout_id=0;config.archive_id=0;config.resource=0;
        void *model=field<void *>(field<void *>(state,28),20);
        config.archive_resource=field<void *>(state,52);
        config.message_context=field<void *>(field<void *>(state,28),16);
        config.context=field<void *>(state,32);
        config.channel=field<void *>(state,44);
        config.layout_id=field<unsigned>(model,4);
        config.archive_id=field<unsigned>(model,88);
        config.input_mode=cro_target_Battle_soundenabled_06eb28(model);
        config.resource=static_cast<char *>(model)+64;
        void *panel=cro_target_Battle_allocate_000210(780,field<void *>(field<void *>(state,32),8));
        if(panel)panel=cro_target_Battle_panel_0a62fc(panel,&config);
        field<void *>(state,40)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_open_0a55f8(field<void *>(state,40));
        ChoiceDetails details;
        details.value=0;details.secondary_flag=0;details.model=0;details.ready=1;details.flag=0;
        field<unsigned>(state,64)=cro_target_Battle_count_06d858(model);
        field<void *>(state,56)=cro_target_Battle_array_000798(field<unsigned>(state,64)*60,field<void *>(field<void *>(state,32),8));
        for(unsigned i=0;i<field<unsigned>(state,64);++i){
            cro_target_Battle_detail_06d7a4(model,&details,i);
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            entry->secondary_flag=details.secondary_flag;
            entry->enabled=1;entry->ready=details.ready;entry->value=details.value;entry->flag=details.flag;
            for(unsigned j=0;j<6;++j){
                EntrySlot &slot=entry->slots[j];
                slot.marker=cro_target_Battle_marker_0df828(details.model,static_cast<unsigned char>(j));
                unsigned id=cro_target_Battle_resource_0df7e0(details.model,static_cast<unsigned char>(j));
                if(id==0){slot.resource=0;continue;}
                EntryResourceRequest req;
                req.source=-1;req.group=-1;req.mode=-1;req.kind=3;req.primary=-1;req.secondary=-1;
                req.resource=803;req.marker=0;req.type=1;req.variant=255;req.option=65535;req.priority=255;req.enabled=1;
                req.flags=65535;req.extra=0;
                for(unsigned k=0;k<6;++k)req.slots[k]=65535;
                req.marker=cro_target_Battle_flag_0df794(details.model,static_cast<unsigned char>(j));
                req.type=cro_target_Battle_type_0df6fc(details.model,static_cast<unsigned char>(j));
                req.resource=static_cast<unsigned short>(id);
                req.variant=cro_target_Battle_variant_0df638(details.model,static_cast<unsigned char>(j));
                void *resource=cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8));
                if(resource)resource=cro_target_Battle_construct_001210(resource,field<void *>(field<void *>(state,32),8),&req);
                if(cro_target_Battle_enabled_0df748(details.model,static_cast<unsigned char>(j)))cro_target_Battle_enable_000408(resource,1);
                cro_target_Battle_value_001218(resource,cro_target_Battle_value_0df684(details.model,static_cast<unsigned char>(j)));
                slot.resource=resource;
            }
        }
        cro_target_Battle_display_069a90(field<void *>(state,40),field<void *>(state,56),0,field<unsigned>(state,64)>1);
        ++stage;
    }
    case 7:return 2;
    }
    field<int>(state,4)=stage;
    return 0;
}

extern "C" int battle_stage_entry_confirmation_close(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        if(field<void *>(state,40))stage=1;
    case 1:
        if(field<void *>(state,40)){
            method<Action>(field<void *>(state,40),52)(field<void *>(state,40));
            if(!cro_target_Battle_closed_0a6294(field<void *>(state,40)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),24)=1;
        for(unsigned i=0,count=field<unsigned>(state,64);i<count;++i){
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            for(unsigned j=0;j<6;++j){
                void *resource=entry->slots[j].resource;
                if(resource){method<Action>(resource,8)(resource);entry->slots[j].resource=0;}
            }
        }
        if(field<void *>(state,56)){cro_target_Battle_free_0008e8(field<void *>(state,56));field<void *>(state,56)=0;}
        if(field<void *>(state,44)){cro_target_Battle_delete_000208(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,40)){method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;}
        if(field<void *>(state,52)){cro_target_Battle_free_000288(field<void *>(state,52));field<void *>(state,52)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" int battle_volatile_repeated_entry_confirmation_close(void *state)
{
    int stage=field<int volatile>(state,4);
    switch(stage){
    case 0:
        if(field<void * volatile>(state,40))stage=1;
    case 1:
        if(field<void * volatile>(state,40)){
            method<Action>(field<void * volatile>(state,40),52)(field<void * volatile>(state,40));
            if(!cro_target_Battle_closed_0a6294(field<void * volatile>(state,40)))break;
        }
    case 2:
        field<unsigned char>(field<void *>(state,28),24)=1;
        for(unsigned i=0,count=field<unsigned>(state,64);i<count;++i){
            EntryRecord *entry=field<EntryRecord * volatile>(state,56)+i;
            for(unsigned j=0;j<6;++j){
                void *resource=entry->slots[j].resource;
                if(resource){method<Action>(resource,8)(resource);entry->slots[j].resource=0;}
            }
        }
        if(field<void * volatile>(state,56)){cro_target_Battle_free_0008e8(field<void * volatile>(state,56));field<void * volatile>(state,56)=0;}
        if(field<void * volatile>(state,44)){cro_target_Battle_delete_000208(field<void * volatile>(state,44));field<void * volatile>(state,44)=0;}
        if(field<void * volatile>(state,40)){method<Action>(field<void * volatile>(state,40),24)(field<void * volatile>(state,40));field<void * volatile>(state,40)=0;}
        if(field<void * volatile>(state,52)){cro_target_Battle_free_000288(field<void * volatile>(state,52));field<void * volatile>(state,52)=0;}
        if(field<void * volatile>(state,32)){method<Action>(field<void * volatile>(state,32),4)(field<void * volatile>(state,32));field<void * volatile>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int volatile>(state,4)=stage;return 0;
}

extern "C" void battle_volatile_repeated_entry_confirmation_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    field<void * volatile>(state,28)=config;
    field<unsigned char>(config,24)=0;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void * volatile>(state,28),0),-2,4096,0,0,"BattleUIPokeEntryConfirmFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void * volatile>(state,28),0),field<void *>(field<void * volatile>(state,28),4),204800,409600);
    cro_target_Battle_frame_069db4(state,1);
}

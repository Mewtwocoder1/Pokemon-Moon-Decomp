#include "battle_entry_confirmation_scratch_refine_armcc.cpp"


union EntryConfirmationFrame {
    struct { unsigned char reserved[40]; volatile int stage; } phase;
    struct { unsigned char reserved[44]; union { ResourceRequest open; LoadRequest load; } request; } requests;
    struct { unsigned char reserved[4]; FinishRequest finish; } completion;
    struct {
        unsigned char reserved[8]; ChoiceDetails details;
        unsigned char reserved_24[4];
        void *volatile model;
        unsigned char reserved_32[16];
        EntryResourceRequest req;
        volatile unsigned index;
        unsigned char reserved_108[4];
        PanelConfig config;
    } final;
};
typedef char EntryConfirmationFrameSize[sizeof(EntryConfirmationFrame)==144 ? 1 : -1];

// CRO file offset 0x5a928. Preserve the recovered state and overlapping request slots.
extern "C" int battle_entry_confirmation_load_stage_slot(void *state)
{
    EntryConfirmationFrame scratch;
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    scratch.phase.stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    // The request records occupy overlapping scratch.phase.stage-local storage.
    switch(scratch.phase.stage){
    case 0:
        scratch.requests.request.open.flags[0]=0;scratch.requests.request.open.mode=0;scratch.requests.request.open.flags[1]=0;scratch.requests.request.open.other=0;
        scratch.requests.request.open.flags[2]=1;scratch.requests.request.open.id=67;scratch.requests.request.open.args[3]=0;
        scratch.requests.request.open.kind=16;scratch.requests.request.open.heap=0;scratch.requests.request.open.priority=255;
        scratch.requests.request.open.args[0]=0;scratch.requests.request.open.args[1]=0;scratch.requests.request.open.args[2]=0;
        scratch.requests.request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        scratch.requests.request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&scratch.requests.request.open);scratch.phase.stage=1;
    case 1:
        if(cro_target_Battle_ready_000730(manager,67))scratch.phase.stage=2;
        break;
    case 2:
        scratch.requests.request.load.mode=0;scratch.requests.request.load.priority=255;scratch.requests.request.load.kind=16;scratch.requests.request.load.flags[0]=0;
        scratch.requests.request.load.flags[1]=0;scratch.requests.request.load.heap=0;scratch.requests.request.load.size=4;scratch.requests.request.load.allocator=0;
        scratch.requests.request.load.args[0]=0;scratch.requests.request.load.args[4]=0;
        field<unsigned char>(&scratch.requests.request.load,44)=0;scratch.requests.request.load.args[2]=0;scratch.requests.request.load.args[3]=0;
        scratch.requests.request.load.output=static_cast<char *>(state)+52;scratch.requests.request.load.id=67;scratch.requests.request.load.extra=6;
        scratch.requests.request.load.heap=field<void *>(field<void *>(state,32),8);
        scratch.requests.request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        scratch.requests.request.load.size=128;
        cro_target_Battle_request_000738(manager,&scratch.requests.request.load);scratch.phase.stage=3;
    case 3:
        if(cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+52))scratch.phase.stage=4;
        break;
    case 4:{
        FinishRequest &finish = scratch.completion.finish;
        finish.mode=0;finish.flags[0]=0;finish.id=67;finish.kind=16;finish.heap=0;finish.enabled=1;finish.flags[1]=0;
        finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&finish);scratch.phase.stage=5;
    }
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
        scratch.phase.stage=6;
    case 6:{
        if(field<unsigned char>(state,68))return 2;
        Channel *channel=static_cast<Channel *>(cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8)));
        if(channel){channel->table=cro_address_Battle_05afd8;channel->owner=static_cast<char *>(state)+24;channel->value=0;channel->flag=0;}
        field<void *>(state,44)=channel;
        PanelConfig &config = scratch.final.config;
        config.channel=0;config.context=0;config.message_context=0;config.input_mode=0;config.archive_resource=0;config.layout_id=0;config.archive_id=0;config.resource=0;
        scratch.final.model=field<void *>(field<void *>(state,28),20);
        config.archive_resource=field<void *>(state,52);
        config.message_context=field<void *>(field<void *>(state,28),16);
        config.context=field<void *>(state,32);
        config.channel=field<void *>(state,44);
        config.layout_id=field<unsigned>(scratch.final.model,4);
        config.archive_id=field<unsigned>(scratch.final.model,88);
        config.input_mode=cro_target_Battle_soundenabled_06eb28(scratch.final.model);
        config.resource=static_cast<char *>(scratch.final.model)+64;
        void *panel=cro_target_Battle_allocate_000210(780,field<void *>(field<void *>(state,32),8));
        if(panel)panel=cro_target_Battle_panel_0a62fc(panel,&config);
        field<void *>(state,40)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_open_0a55f8(field<void *>(state,40));
        ChoiceDetails &details = scratch.final.details;
        details.value=0;details.secondary_flag=0;details.model=0;details.ready=1;details.flag=0;
        field<unsigned>(state,64)=cro_target_Battle_count_06d858(scratch.final.model);
        field<void *>(state,56)=cro_target_Battle_array_000798(field<unsigned>(state,64)*60,field<void *>(field<void *>(state,32),8));
        for(scratch.final.index=0;scratch.final.index<field<unsigned>(state,64);++scratch.final.index){
            const unsigned i=scratch.final.index;
            cro_target_Battle_detail_06d7a4(scratch.final.model,&details,i);
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            entry->secondary_flag=details.secondary_flag;
            entry->enabled=1;entry->ready=details.ready;entry->value=details.value;entry->flag=details.flag;
            for(unsigned j=0;j<6;++j){
                EntrySlot &slot=entry->slots[j];
                slot.marker=cro_target_Battle_marker_0df828(details.model,static_cast<unsigned char>(j));
                unsigned id=cro_target_Battle_resource_0df7e0(details.model,static_cast<unsigned char>(j));
                if(id==0){slot.resource=0;continue;}
                EntryResourceRequest &req = scratch.final.req;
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
        ++scratch.phase.stage;
    }
    case 7:return 2;
    }
    field<int>(state,4)=scratch.phase.stage;
    return 0;
}

// CRO file offset 0x5a928. Preserve the recovered state and overlapping request slots.
extern "C" int battle_entry_confirmation_load_saved_state(void *volatile state)
{
    EntryConfirmationFrame scratch;
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    scratch.phase.stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    // The request records occupy overlapping scratch.phase.stage-local storage.
    switch(scratch.phase.stage){
    case 0:
        scratch.requests.request.open.flags[0]=0;scratch.requests.request.open.mode=0;scratch.requests.request.open.flags[1]=0;scratch.requests.request.open.other=0;
        scratch.requests.request.open.flags[2]=1;scratch.requests.request.open.id=67;scratch.requests.request.open.args[3]=0;
        scratch.requests.request.open.kind=16;scratch.requests.request.open.heap=0;scratch.requests.request.open.priority=255;
        scratch.requests.request.open.args[0]=0;scratch.requests.request.open.args[1]=0;scratch.requests.request.open.args[2]=0;
        scratch.requests.request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        scratch.requests.request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&scratch.requests.request.open);scratch.phase.stage=1;
    case 1:
        if(cro_target_Battle_ready_000730(manager,67))scratch.phase.stage=2;
        break;
    case 2:
        scratch.requests.request.load.mode=0;scratch.requests.request.load.priority=255;scratch.requests.request.load.kind=16;scratch.requests.request.load.flags[0]=0;
        scratch.requests.request.load.flags[1]=0;scratch.requests.request.load.heap=0;scratch.requests.request.load.size=4;scratch.requests.request.load.allocator=0;
        scratch.requests.request.load.args[0]=0;scratch.requests.request.load.args[4]=0;
        field<unsigned char>(&scratch.requests.request.load,44)=0;scratch.requests.request.load.args[2]=0;scratch.requests.request.load.args[3]=0;
        scratch.requests.request.load.output=static_cast<char *>(state)+52;scratch.requests.request.load.id=67;scratch.requests.request.load.extra=6;
        scratch.requests.request.load.heap=field<void *>(field<void *>(state,32),8);
        scratch.requests.request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        scratch.requests.request.load.size=128;
        cro_target_Battle_request_000738(manager,&scratch.requests.request.load);scratch.phase.stage=3;
    case 3:
        if(cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+52))scratch.phase.stage=4;
        break;
    case 4:{
        FinishRequest &finish = scratch.completion.finish;
        finish.mode=0;finish.flags[0]=0;finish.id=67;finish.kind=16;finish.heap=0;finish.enabled=1;finish.flags[1]=0;
        finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&finish);scratch.phase.stage=5;
    }
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
        scratch.phase.stage=6;
    case 6:{
        if(field<unsigned char>(state,68))return 2;
        Channel *channel=static_cast<Channel *>(cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8)));
        if(channel){channel->table=cro_address_Battle_05afd8;channel->owner=static_cast<char *>(state)+24;channel->value=0;channel->flag=0;}
        field<void *>(state,44)=channel;
        PanelConfig &config = scratch.final.config;
        config.channel=0;config.context=0;config.message_context=0;config.input_mode=0;config.archive_resource=0;config.layout_id=0;config.archive_id=0;config.resource=0;
        scratch.final.model=field<void *>(field<void *>(state,28),20);
        config.archive_resource=field<void *>(state,52);
        config.message_context=field<void *>(field<void *>(state,28),16);
        config.context=field<void *>(state,32);
        config.channel=field<void *>(state,44);
        config.layout_id=field<unsigned>(scratch.final.model,4);
        config.archive_id=field<unsigned>(scratch.final.model,88);
        config.input_mode=cro_target_Battle_soundenabled_06eb28(scratch.final.model);
        config.resource=static_cast<char *>(scratch.final.model)+64;
        void *panel=cro_target_Battle_allocate_000210(780,field<void *>(field<void *>(state,32),8));
        if(panel)panel=cro_target_Battle_panel_0a62fc(panel,&config);
        field<void *>(state,40)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_open_0a55f8(field<void *>(state,40));
        ChoiceDetails &details = scratch.final.details;
        details.value=0;details.secondary_flag=0;details.model=0;details.ready=1;details.flag=0;
        field<unsigned>(state,64)=cro_target_Battle_count_06d858(scratch.final.model);
        field<void *>(state,56)=cro_target_Battle_array_000798(field<unsigned>(state,64)*60,field<void *>(field<void *>(state,32),8));
        for(scratch.final.index=0;scratch.final.index<field<unsigned>(state,64);++scratch.final.index){
            const unsigned i=scratch.final.index;
            cro_target_Battle_detail_06d7a4(scratch.final.model,&details,i);
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            entry->secondary_flag=details.secondary_flag;
            entry->enabled=1;entry->ready=details.ready;entry->value=details.value;entry->flag=details.flag;
            for(unsigned j=0;j<6;++j){
                EntrySlot &slot=entry->slots[j];
                slot.marker=cro_target_Battle_marker_0df828(details.model,static_cast<unsigned char>(j));
                unsigned id=cro_target_Battle_resource_0df7e0(details.model,static_cast<unsigned char>(j));
                if(id==0){slot.resource=0;continue;}
                EntryResourceRequest &req = scratch.final.req;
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
        ++scratch.phase.stage;
    }
    case 7:return 2;
    }
    field<int>(state,4)=scratch.phase.stage;
    return 0;
}

// CRO file offset 0x5a928. Preserve the recovered state and overlapping request slots.
extern "C" int battle_entry_confirmation_load_comparison_dispatch(void *volatile state)
{
    EntryConfirmationFrame scratch;
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    scratch.phase.stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    // The request records occupy overlapping scratch.phase.stage-local storage.
    if(scratch.phase.stage==0){
        scratch.requests.request.open.flags[0]=0;scratch.requests.request.open.mode=0;scratch.requests.request.open.flags[1]=0;scratch.requests.request.open.other=0;
        scratch.requests.request.open.flags[2]=1;scratch.requests.request.open.id=67;scratch.requests.request.open.args[3]=0;
        scratch.requests.request.open.kind=16;scratch.requests.request.open.heap=0;scratch.requests.request.open.priority=255;
        scratch.requests.request.open.args[0]=0;scratch.requests.request.open.args[1]=0;scratch.requests.request.open.args[2]=0;
        scratch.requests.request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        scratch.requests.request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&scratch.requests.request.open);scratch.phase.stage=1;
    }
    if(scratch.phase.stage==1){
        if(cro_target_Battle_ready_000730(manager,67))scratch.phase.stage=2;
        field<int>(state,4)=scratch.phase.stage;return 0;
    }
    if(scratch.phase.stage==2){
        scratch.requests.request.load.mode=0;scratch.requests.request.load.priority=255;scratch.requests.request.load.kind=16;scratch.requests.request.load.flags[0]=0;
        scratch.requests.request.load.flags[1]=0;scratch.requests.request.load.heap=0;scratch.requests.request.load.size=4;scratch.requests.request.load.allocator=0;
        scratch.requests.request.load.args[0]=0;scratch.requests.request.load.args[4]=0;
        field<unsigned char>(&scratch.requests.request.load,44)=0;scratch.requests.request.load.args[2]=0;scratch.requests.request.load.args[3]=0;
        scratch.requests.request.load.output=static_cast<char *>(state)+52;scratch.requests.request.load.id=67;scratch.requests.request.load.extra=6;
        scratch.requests.request.load.heap=field<void *>(field<void *>(state,32),8);
        scratch.requests.request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        scratch.requests.request.load.size=128;
        cro_target_Battle_request_000738(manager,&scratch.requests.request.load);scratch.phase.stage=3;
    }
    if(scratch.phase.stage==3){
        if(cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+52))scratch.phase.stage=4;
        field<int>(state,4)=scratch.phase.stage;return 0;
    }
    if(scratch.phase.stage==4){
        FinishRequest &finish = scratch.completion.finish;
        finish.mode=0;finish.flags[0]=0;finish.id=67;finish.kind=16;finish.heap=0;finish.enabled=1;finish.flags[1]=0;
        finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&finish);scratch.phase.stage=5;
    }
    if(scratch.phase.stage==5){
        if(!cro_target_Battle_ready_000750(manager,67)){field<int>(state,4)=scratch.phase.stage;return 0;}
        scratch.phase.stage=6;
    }
    if(scratch.phase.stage==6){
        if(field<unsigned char>(state,68))return 2;
        Channel *channel=static_cast<Channel *>(cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8)));
        if(channel){channel->table=cro_address_Battle_05afd8;channel->owner=static_cast<char *>(state)+24;channel->value=0;channel->flag=0;}
        field<void *>(state,44)=channel;
        PanelConfig &config = scratch.final.config;
        config.channel=0;config.context=0;config.message_context=0;config.input_mode=0;config.archive_resource=0;config.layout_id=0;config.archive_id=0;config.resource=0;
        scratch.final.model=field<void *>(field<void *>(state,28),20);
        config.archive_resource=field<void *>(state,52);
        config.message_context=field<void *>(field<void *>(state,28),16);
        config.context=field<void *>(state,32);
        config.channel=field<void *>(state,44);
        config.layout_id=field<unsigned>(scratch.final.model,4);
        config.archive_id=field<unsigned>(scratch.final.model,88);
        config.input_mode=cro_target_Battle_soundenabled_06eb28(scratch.final.model);
        config.resource=static_cast<char *>(scratch.final.model)+64;
        void *panel=cro_target_Battle_allocate_000210(780,field<void *>(field<void *>(state,32),8));
        if(panel)panel=cro_target_Battle_panel_0a62fc(panel,&config);
        field<void *>(state,40)=panel;
        if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        cro_target_Battle_open_0a55f8(field<void *>(state,40));
        ChoiceDetails &details = scratch.final.details;
        details.value=0;details.secondary_flag=0;details.model=0;details.ready=1;details.flag=0;
        field<unsigned>(state,64)=cro_target_Battle_count_06d858(scratch.final.model);
        field<void *>(state,56)=cro_target_Battle_array_000798(field<unsigned>(state,64)*60,field<void *>(field<void *>(state,32),8));
        for(scratch.final.index=0;scratch.final.index<field<unsigned>(state,64);++scratch.final.index){
            const unsigned i=scratch.final.index;
            cro_target_Battle_detail_06d7a4(scratch.final.model,&details,i);
            EntryRecord *entry=field<EntryRecord *>(state,56)+i;
            entry->secondary_flag=details.secondary_flag;
            entry->enabled=1;entry->ready=details.ready;entry->value=details.value;entry->flag=details.flag;
            for(unsigned j=0;j<6;++j){
                EntrySlot &slot=entry->slots[j];
                slot.marker=cro_target_Battle_marker_0df828(details.model,static_cast<unsigned char>(j));
                unsigned id=cro_target_Battle_resource_0df7e0(details.model,static_cast<unsigned char>(j));
                if(id==0){slot.resource=0;continue;}
                EntryResourceRequest &req = scratch.final.req;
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
        ++scratch.phase.stage;
    }
    if(scratch.phase.stage==7)return 2;
    field<int>(state,4)=scratch.phase.stage;
    return 0;
}

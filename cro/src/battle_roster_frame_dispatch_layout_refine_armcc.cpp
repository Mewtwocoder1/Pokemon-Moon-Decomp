#include "battle_roster_frame_dispatch_armcc.cpp"

// CRO file offset 0x49420. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_roster_frame_load_layout_staged_049420(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),20))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),20);
    __schedule_barrier();
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;ViewRequest view;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=79;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,79))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.args[4]=0;request.load.args[0]=0;request.load.args[3]=0;
        request.load.id=79;request.load.output=static_cast<char *>(state)+80;request.load.extra=0;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+80))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=79;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(!cro_target_Battle_ready_000750(manager,79))break;
    case 6:
        if(!field<unsigned char>(state,92)){
            cro_target_Battle_constructarray_000238(request.view.entries,cro_address_Battle_049910,8,6);
            request.view.allocator=0;request.view.manager=0;request.view.resource=0;request.view.archive=0;request.view.formatter=0;
            request.view.extra=0;request.view.owner=0;request.view.cursor=0;request.view.audio=0;
            for(unsigned i=0;i<6;++i){request.view.entries[i].participant=0;*reinterpret_cast<unsigned *>(&request.view.entries[i].index)=0;}
            request.view.resource=field<void *>(state,80);
            request.view.manager=field<void *>(field<void *>(state,28),28);
            request.view.allocator=field<void *>(state,32);
            request.view.archive=field<void *>(field<void *>(field<void *>(state,28),24),4);
            request.view.formatter=field<void *>(field<void *>(field<void *>(state,28),24),88);
            request.view.extra=field<void *>(field<void *>(field<void *>(state,28),24),96);
            request.view.owner=static_cast<char *>(state)+24;
            request.view.audio=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24));
            request.view.cursor=static_cast<char *>(field<void *>(field<void *>(state,28),24))+64;
            if(!cro_target_Battle_primary_06e564(field<void *>(field<void *>(state,28),24)))cro_target_Battle_assert_000188(0,0,0,0);
            field<int>(state,88)=cro_target_Battle_populate_048f58(state,request.view.entries);
            void *panel=cro_target_Battle_allocate_000210(0x444,field<void *>(field<void *>(state,32),4));
            if(panel)panel=cro_target_Battle_construct_09d8f4(panel,&request.view);
            field<void *>(state,40)=panel;
            if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        }
        stage=7;
    case 7:
        if(!field<void *>(state,40))return 2;
        if(!cro_target_Battle_loaded_09c62c(field<void *>(state,40)))break;
        cro_target_Battle_activate_06f21c(field<void *>(state,40),0);
        if(field<void *>(field<void *>(state,28),36)){
            int i=0;
            for(;i<6;++i){
                if(field<void *>(field<void *>(field<void *>(state,40),168+8*i),0)==field<void *>(field<void *>(state,28),36))break;
            }
            if(i<6)cro_target_Battle_select_06e5c4(state,i);
            else cro_target_Battle_select_06e5c4(state,0);
        }else cro_target_Battle_select_06e5c4(state,0);
        if(field<unsigned char>(field<void *>(state,28),40)==1){
            void *cursor=field<void *>(field<void *>(state,40),1056);
            method<SetPair>(cursor,68)(cursor,2,0);
        }
        {
            void *service=cro_target_Battle_service_000eb8();
            field<unsigned char>(state,182)=cro_target_Battle_setting_000ec8(service);
            cro_target_Battle_setting_000ec0(service,1);
        }
        return 2;
    }
    field<int>(state,4)=stage;return 0;
}

// CRO file offset 0x49420. Preserve the recovered layout and stage its local field operations.
extern "C" int battle_roster_frame_load_layout_fields_049420(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),20))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),20);
    __schedule_barrier();
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;ViewRequest view;} request;
    __schedule_barrier();
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=79;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,79))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.args[4]=0;request.load.args[0]=0;request.load.args[3]=0;
        request.load.id=79;request.load.output=static_cast<char *>(state)+80;request.load.extra=0;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+80))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=79;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(!cro_target_Battle_ready_000750(manager,79))break;
    case 6:
        if(!field<unsigned char>(state,92)){
            cro_target_Battle_constructarray_000238(request.view.entries,cro_address_Battle_049910,8,6);
            request.view.allocator=0;request.view.manager=0;request.view.resource=0;request.view.archive=0;request.view.formatter=0;
            request.view.extra=0;request.view.owner=0;request.view.cursor=0;request.view.audio=0;
            for(unsigned i=0;i<6;++i){request.view.entries[i].participant=0;*reinterpret_cast<unsigned *>(&request.view.entries[i].index)=0;}
            request.view.resource=field<void *>(state,80);
            request.view.manager=field<void *>(field<void *>(state,28),28);
            request.view.allocator=field<void *>(state,32);
            request.view.archive=field<void *>(field<void *>(field<void *>(state,28),24),4);
            request.view.formatter=field<void *>(field<void *>(field<void *>(state,28),24),88);
            request.view.extra=field<void *>(field<void *>(field<void *>(state,28),24),96);
            request.view.owner=static_cast<char *>(state)+24;
            request.view.audio=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24));
            request.view.cursor=static_cast<char *>(field<void *>(field<void *>(state,28),24))+64;
            if(!cro_target_Battle_primary_06e564(field<void *>(field<void *>(state,28),24)))cro_target_Battle_assert_000188(0,0,0,0);
            field<int>(state,88)=cro_target_Battle_populate_048f58(state,request.view.entries);
            void *panel=cro_target_Battle_allocate_000210(0x444,field<void *>(field<void *>(state,32),4));
            if(panel)panel=cro_target_Battle_construct_09d8f4(panel,&request.view);
            field<void *>(state,40)=panel;
            if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
        }
        stage=7;
    case 7:
        if(!field<void *>(state,40))return 2;
        if(!cro_target_Battle_loaded_09c62c(field<void *>(state,40)))break;
        cro_target_Battle_activate_06f21c(field<void *>(state,40),0);
        if(field<void *>(field<void *>(state,28),36)){
            int i=0;
            for(;i<6;++i){
                if(field<void *>(field<void *>(field<void *>(state,40),168+8*i),0)==field<void *>(field<void *>(state,28),36))break;
            }
            if(i<6)cro_target_Battle_select_06e5c4(state,i);
            else cro_target_Battle_select_06e5c4(state,0);
        }else cro_target_Battle_select_06e5c4(state,0);
        if(field<unsigned char>(field<void *>(state,28),40)==1){
            void *cursor=field<void *>(field<void *>(state,40),1056);
            method<SetPair>(cursor,68)(cursor,2,0);
        }
        {
            void *service=cro_target_Battle_service_000eb8();
            field<unsigned char>(state,182)=cro_target_Battle_setting_000ec8(service);
            cro_target_Battle_setting_000ec0(service,1);
        }
        return 2;
    }
    field<int>(state,4)=stage;return 0;
    __schedule_barrier();
}

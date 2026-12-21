#include "battle_action_panel_resources_armcc.cpp"

extern "C" int battle_load_action_panel_enable_flags_16(void *state, unsigned zero, unsigned enabled)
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
        request.open.flags[0]=zero;request.open.mode=zero;request.open.flags[1]=zero;request.open.kind=16;request.open.heap=reinterpret_cast<void *>(zero);
        request.open.priority=255;request.open.other=reinterpret_cast<void *>(zero);request.open.flags[2]=enabled;
        request.open.args[0]=zero;request.open.args[1]=zero;request.open.args[2]=zero;request.open.args[3]=zero;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=enabled;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
    case 2:
        request.load.mode=zero;request.load.priority=255;request.load.kind=16;request.load.flags[0]=zero;
        request.load.flags[1]=zero;request.load.heap=reinterpret_cast<void *>(zero);request.load.size=4;request.load.allocator=reinterpret_cast<void *>(zero);
        field<unsigned char>(&request.load,44)=zero;request.load.args[2]=zero;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=zero;request.load.args[3]=zero;request.load.extra=4;request.load.args[4]=zero;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,28),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+44))break;
    case 4:
        request.finish.mode=zero;request.finish.flags[1]=zero;request.finish.kind=16;request.finish.heap=reinterpret_cast<void *>(zero);
        request.finish.enabled=enabled;request.finish.flags[0]=zero;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,28),8),52)(field<void *>(field<void *>(state,28),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(!cro_target_Battle_ready_000750(manager,67))break;
    case 6:{
        void *panel=reinterpret_cast<void *>(zero);
        int mode=cro_target_Battle_mode_06e924(field<void *>(field<void *>(state,24),28));
        switch(mode){
        case 0:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<const void *>(panel,0)=cro_address_Battle_04b6a0;}
            break;
        case 1:
            panel=cro_target_Battle_allocate_000210(148,field<void *>(field<void *>(state,28),8));
            if(panel){panel=cro_target_Battle_panel_06d29c(panel);field<unsigned char>(panel,147)=enabled;field<unsigned char>(panel,146)=zero;field<const void *>(panel,0)=cro_address_Battle_04b6a4;}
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
            field<unsigned char>(panel,144)=enabled;
            void *view=field<void *>(panel,132);
            if(!field<unsigned char>(view,1080))field<unsigned char>(panel,144)=zero;
            cro_target_Battle_activate_06d750(view,5);
        }else{
            field<unsigned char>(field<void *>(state,36),144)=zero;
            cro_target_Battle_activate_06d750(field<void *>(field<void *>(state,36),132),5);
        }
        if(cro_target_Battle_enabled_06d348(field<void *>(field<void *>(state,24),28))){
            void *panel=field<void *>(state,36);
            field<unsigned char>(panel,144)=enabled;
            void *view=field<void *>(panel,132);
            if(!field<unsigned char>(view,1080))field<unsigned char>(panel,144)=zero;
            cro_target_Battle_activate_06d750(view,5);
        }else{
            field<unsigned char>(field<void *>(state,36),144)=zero;
            cro_target_Battle_activate_06d750(field<void *>(field<void *>(state,36),132),5);
        }
    }
    case 7:return 2;
    }
    field<int>(state,4)=stage;return 0;
}

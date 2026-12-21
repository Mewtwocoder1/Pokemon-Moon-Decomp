#include "battle_skill_selection_frames_armcc.cpp"

// CRO file offset 0x52df8. battle_comparison_frame_load source with original operation scheduling.
extern "C" int battle_refine_052df8_field_access(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),32))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<volatile int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),32);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<volatile unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=1;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+44))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(cro_target_Battle_ready_000750(manager,67))return 2;
        break;
    }
    field<volatile int>(state,4)=stage;return 0;
}

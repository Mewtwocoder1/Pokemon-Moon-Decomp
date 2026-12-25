#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
struct SkillBinding {unsigned char command,mode,padding[2];int slot,option;};
struct Vector {float x,y,z;};
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" int cro_target_Battle_pressed_0006b0(void *,int,int);
extern "C" int cro_target_Battle_held_0006a8(void *,int,int);
extern "C" int cro_target_Battle_repeat_000e98(void *,int,int);
extern "C" int cro_target_Battle_select_06c60c(void *,int,int);
extern "C" void cro_target_Battle_frame_06c674(void *,int);
extern "C" void cro_target_Battle_cursor_09f464(void *,int);
extern "C" void cro_target_Battle_release_001138(void *,void *);
extern "C" int cro_target_Battle_released_001140(void *);
extern "C" int cro_target_Battle_ready_09f91c(void *);
extern "C" void cro_target_Battle_free_000288(void *);
extern "C" void cro_target_Battle_heap_000268(void *);
extern "C" void cro_target_Battle_request_000728(void *,void *);
extern "C" int cro_target_Battle_ready_000730(void *,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" int cro_target_Battle_ready_000740(void *,void *);
extern "C" void cro_target_Battle_request_000748(void *,void *);
extern "C" int cro_target_Battle_ready_000750(void *,int);
extern "C" void cro_target_Battle_request_001148(void *,void *);
extern "C" int cro_target_Battle_ready_001150(void *);
extern "C" void *cro_target_Battle_heap_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_allocator_0006f0(void *);
extern "C" void cro_target_Battle_pool_0006f8(void *,void *,void *,unsigned,unsigned);
extern "C" void *cro_target_Battle_repeat_000da8(void *,int,int);
extern "C" void cro_target_Battle_frame_06be48(void *,int);
extern "C" void cro_target_Battle_copy_000490(void *,const void *,unsigned);
extern "C" void cro_target_Battle_clear_000628(void *,unsigned);
extern "C" void cro_target_Battle_poll_000700(void *);
extern "C" void cro_target_Battle_command_06bdd8(void *,unsigned);
extern "C" int cro_target_Battle_detail_06bcf8(void *);
extern "C" void cro_target_Battle_refresh_06bba4(void *);
extern "C" unsigned cro_target_Battle_cursorstart_06bb90(void *);
extern "C" unsigned cro_target_Battle_cursorend_06ba2c(void *);
extern "C" int cro_target_Battle_cursorstep_06bacc(void *,int,int,int,int,void *,unsigned);
extern "C" void cro_target_Battle_cursormax_001158(void *,int,int);
extern "C" void cro_target_Battle_updaterepeat_000db0(void *,void *,int,int,int);
extern "C" int cro_target_Battle_isrepeat_000db8(void *,int);
extern "C" int cro_target_Battle_selectindex_06b918(void *,int);
extern "C" int cro_target_Battle_inputleft_06b8e4(void *);
extern "C" int cro_target_Battle_inputright_06b8c0(void *);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" void cro_target_Battle_sound_000dc0(unsigned,int,int,int);
extern "C" void cro_target_Battle_toggle_06b824(void *,int,int);
extern "C" void *cro_target_Battle_buttons_0010c8(void *);
extern "C" void cro_target_Battle_buttonposition_001160(Vector *,void *,unsigned);
extern "C" const unsigned char cro_address_Battle_0525ec[];
extern "C" int cro_target_Battle_released_0a1418(void *);
extern "C" int cro_target_Battle_busy_0612c4(void *);
extern "C" const unsigned char cro_address_Battle_052c38[],cro_address_Battle_052c40[];
extern "C" void *cro_target_Battle_constructarray_000238(void *,const void *,int,int);
extern "C" void cro_target_Battle_frame_06b13c(void *,int);
// Batch source.
// CRO file offset 0x5167c. Handle move detail navigation.
extern "C" int battle_move_detail_navigation(void *state,void *panel,void *input,void *direction,void *context)
{
    if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
    if(!direction)cro_target_Battle_assert_000188(0,0,0,0);
    if(!context)cro_target_Battle_assert_000188(0,0,0,0);
    if(field<unsigned char>(state,44)!=3)return 0;
    if(cro_target_Battle_pressed_0006b0(input,32,0))return cro_target_Battle_select_06c60c(panel,0,0);
    if(cro_target_Battle_pressed_0006b0(input,16,0)||cro_target_Battle_pressed_0006b0(input,128,0))return cro_target_Battle_select_06c60c(panel,1,0);
    if(cro_target_Battle_held_0006a8(input,256,0)||cro_target_Battle_held_0006a8(input,1,0))return cro_target_Battle_select_06c60c(panel,2,0);
    if(cro_target_Battle_held_0006a8(input,512,0)||cro_target_Battle_held_0006a8(input,2,0))return cro_target_Battle_select_06c60c(panel,3,0);
    return 0;
}
// CRO file offset 0x51800. Dispatch move detail selection.
extern "C" int battle_move_detail_command(void *state,void *,int command)
{
    if(field<unsigned char>(state,44)!=3)return 0;
    void *config=field<void *>(state,28);
    field<unsigned short>(config,54)=field<unsigned *>(field<void *>(config,40),0)[field<unsigned short>(state,60)]&1023;
    switch(command){
    case 0:
        field<unsigned char>(field<void *>(state,28),53)=0;
        cro_target_Battle_frame_06c674(state,4);break;
    case 1:
        field<unsigned char>(field<void *>(state,28),53)=1;
        cro_target_Battle_frame_06c674(state,4);break;
    case 2:{
        int previous=static_cast<int>(field<unsigned short>(state,60))-1;
        if(previous<0)previous=static_cast<int>(field<unsigned short>(field<void *>(field<void *>(state,28),40),4))-1;
        cro_target_Battle_cursor_09f464(state,previous);
        field<unsigned short>(state,60)=previous;break;
    }
    case 3:
        ++field<unsigned short>(state,60);
        if(field<unsigned short>(field<void *>(field<void *>(state,28),40),4)<=field<unsigned short>(state,60))field<unsigned short>(state,60)=0;
        cro_target_Battle_cursor_09f464(state,field<unsigned short>(state,60));break;
    }
    return 1;
}
// CRO file offset 0x51954. Release move detail frame.
extern "C" int battle_move_detail_close(void *state)
{
    int stage=field<int>(state,4);
    switch(stage){
    case 0:
        cro_target_Battle_release_001138(field<void *>(state,52),field<void *>(field<void *>(state,32),8));
        stage=1;
    case 1:{
        bool ready=cro_target_Battle_released_001140(field<void *>(state,52))!=0;
        if(field<void *>(state,40)&&!cro_target_Battle_ready_09f91c(field<void *>(state,40)))break;
        if(!ready)break;
    }
    case 2:
        field<unsigned char>(field<void *>(state,28),52)=1;
        if(field<void *>(state,56)){method<Action>(field<void *>(state,56),4)(field<void *>(state,56));field<void *>(state,56)=0;}
        if(field<void *>(state,52)){method<Action>(field<void *>(state,52),4)(field<void *>(state,52));field<void *>(state,52)=0;}
        if(field<void *>(state,40)){method<Action>(field<void *>(state,40),24)(field<void *>(state,40));field<void *>(state,40)=0;}
        if(field<void *>(state,48)){cro_target_Battle_free_000288(field<void *>(state,48));field<void *>(state,48)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x51ac8. Load move detail resources.
extern "C" int battle_move_detail_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);
        cro_target_Battle_request_001148(field<void *>(state,52),field<void *>(field<void *>(state,32),8));
        stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
        if(!cro_target_Battle_ready_001150(field<void *>(state,52)))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+48;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=3;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+48))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(cro_target_Battle_ready_000750(manager,67))return 2;
        break;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x51d9c. Initialize skill selection frame.
extern "C" void battle_skill_frame_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,28)=config;
    field<unsigned char>(config,32)=0;field<unsigned char>(config,33)=0;field<int>(config,40)=0;
    field<unsigned char>(config,39)=1;field<unsigned char>(config,36)=0;field<unsigned char>(config,37)=0;field<unsigned char>(config,38)=0;
    field<int>(config,44)=0;field<int>(config,48)=0;field<int>(config,52)=0;field<int>(config,56)=0;
    field<int>(config,60)=0;field<int>(config,64)=0;field<int>(config,68)=0;field<int>(config,72)=0;
    field<int>(config,76)=0;field<int>(config,80)=0;field<int>(config,84)=0;
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void *>(state,28),0),-2,4096,0,0,"BattleUISkillSelectFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void *>(state,28),0),field<void *>(field<void *>(state,28),4),102400,1572864);
    void *repeat=cro_target_Battle_allocate_000210(28,field<void *>(field<void *>(state,32),8));
    if(repeat)repeat=cro_target_Battle_repeat_000da8(repeat,0,0);
    field<void *>(state,188)=repeat;
    field<int>(state,56)=0;field<unsigned char>(state,55)=1;field<unsigned char>(state,52)=0;
    field<unsigned char>(state,53)=0;field<unsigned char>(state,54)=0;
    field<int>(state,60)=0;field<int>(state,64)=0;field<int>(state,68)=0;field<int>(state,72)=0;field<int>(state,76)=0;
    field<int>(state,80)=0;field<int>(state,84)=0;field<int>(state,88)=0;field<int>(state,92)=0;field<int>(state,96)=0;field<int>(state,100)=0;
    cro_target_Battle_frame_06be48(state,1);
}
inline void copy_skill_selection(void *state)
{
    void *config=field<void *>(state,28);
    field<unsigned char>(config,36)=field<unsigned char>(state,52);
    field<unsigned char>(config,37)=field<unsigned char>(state,53);
    field<unsigned char>(config,38)=field<unsigned char>(state,54);
    field<unsigned char>(config,39)=field<unsigned char>(state,55);
    field<int>(config,40)=field<int>(state,56);field<int>(config,44)=field<int>(state,60);
    field<unsigned char>(config,48)=field<unsigned char>(state,64);
    field<int>(config,52)=field<int>(state,68);field<int>(config,56)=field<int>(state,72);field<int>(config,60)=field<int>(state,76);
    cro_target_Battle_copy_000490(static_cast<char *>(config)+64,static_cast<char *>(state)+80,22);
}
// CRO file offset 0x51f10. Advance skill selection state.
extern "C" int battle_skill_frame_update(void *state)
{
    if(field<unsigned char>(state,40)==1)cro_target_Battle_frame_06be48(state,2);
    bool advance=true;
    if(field<unsigned char>(state,40)==2){
        if(field<unsigned char>(field<void *>(state,48),272)!=1)cro_target_Battle_frame_06be48(state,3);
        else advance=false;
    }
    if(advance){
        if(field<unsigned char>(state,40)==4&&!method<Check>(field<void *>(state,48),32)(field<void *>(state,48))){
            if(field<unsigned char>(state,52)==2)cro_target_Battle_frame_06be48(state,5);
            else{
                field<unsigned char>(field<void *>(state,28),33)=1;
                copy_skill_selection(state);
            }
        }
        if(field<unsigned char>(state,40)==5){
            if(field<unsigned char>(state,184)){
                field<void *>(state,108)=0;cro_target_Battle_frame_06be48(state,3);
            }else advance=false;
        }
        if(advance&&field<unsigned char>(state,40)==6){
            if(field<unsigned char>(field<void *>(state,48),272)==7)cro_target_Battle_frame_06be48(state,7);
            else advance=false;
        }
        if(advance&&field<unsigned char>(state,40)==7){
            field<unsigned char>(field<void *>(state,28),32)=1;
            field<unsigned char>(field<void *>(state,28),33)=1;
            copy_skill_selection(state);return 2;
        }
    }
    if(field<void *>(state,48))cro_target_Battle_poll_000700(field<void *>(state,48));
    return 0;
}
// CRO file offset 0x52108. Handle skill selection input.
extern "C" int battle_skill_frame_navigation(void *state,void *panel,void *input,void *direction)
{
    if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
    if(field<unsigned char>(state,40)!=3)return 0;
    bool cancel=cro_target_Battle_pressed_0006b0(input,32,0)!=0;
    __nop();
    if(cancel){
        cro_target_Battle_command_06bdd8(panel,18);
        __nop();__nop();return 1;
    }
    bool confirm=cro_target_Battle_pressed_0006b0(input,16,0)!=0;
    __nop();
    if(confirm){
        if(cro_target_Battle_held_0006a8(input,256,0)){
            bool handled=cro_target_Battle_detail_06bcf8(panel)!=0;
            __nop();if(handled)return 1;
        }else{
            __nop();cro_target_Battle_refresh_06bba4(panel);return 1;
        }
    }
    if(field<unsigned char>(panel,272)==2||field<unsigned char>(panel,272)==4){
        int maximum=field<int>(panel,168)-1;
        int previous=field<int>(panel,276),selected=previous;
        cro_target_Battle_cursormax_001158(field<void *>(state,188),maximum,0);
        cro_target_Battle_updaterepeat_000db0(field<void *>(state,188),direction,selected,0,0);
        bool up=cro_target_Battle_isrepeat_000db8(field<void *>(state,188),4)!=0;
        __nop();
        if(up){
            unsigned wrap=cro_target_Battle_cursorstart_06bb90(panel);
            selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,-1,panel,wrap);
            __nop();
        }else{
            bool down=cro_target_Battle_isrepeat_000db8(field<void *>(state,188),8)!=0;
            __nop();
            if(down){
                unsigned wrap=cro_target_Battle_cursorend_06ba2c(panel);
                selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,1,panel,wrap);
            }
        }
        if(selected!=previous){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
            __nop();
            if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_selectindex_06b918(panel,selected);
            __nop();__nop();return 1;
        }
    }
    bool left=cro_target_Battle_repeat_000e98(input,1,0)!=0;
    __nop();
    if(left&&field<unsigned char>(panel,272)==2){
        bool handled=cro_target_Battle_inputleft_06b8e4(panel)!=0;
        __nop();
        if(handled){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
            __nop();
            if(sound){cro_target_Battle_sound_000dc0(0x50005,0,-1,0);__nop();__nop();}
            return 1;
        }
    }
    bool right=cro_target_Battle_repeat_000e98(input,2,0)!=0;
    __nop();
    if(!right||field<unsigned char>(panel,272)!=3)return 0;
    bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
    __nop();
    if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
    cro_target_Battle_inputright_06b8c0(panel);
    __nop();__nop();return 1;
}
// CRO file offset 0x523f8. Dispatch skill selection command.
extern "C" int battle_skill_frame_command(void *state,void *panel,unsigned command)
{
    if(field<unsigned char>(state,40)!=3)return 0;
    if(command==17){
        bool enabled=!field<unsigned char>(state,53);
        field<unsigned char>(state,53)=enabled;
        cro_target_Battle_toggle_06b824(panel,2,enabled);return 1;
    }
    if(command==16){
        field<unsigned char>(state,54)=1;
        cro_target_Battle_toggle_06b824(panel,1,1);return 1;
    }
    if(field<unsigned char>(panel,272)==4&&command==18){
        field<unsigned char>(state,54)=0;
        cro_target_Battle_toggle_06b824(panel,1,0);return 1;
    }
    field<unsigned char>(state,52)=3;
    unsigned selected=field<unsigned>(panel,276);
    SkillBinding bindings[25];
    cro_target_Battle_clear_000628(bindings+16,108);
    cro_target_Battle_copy_000490(bindings,cro_address_Battle_0525ec,192);
    for(unsigned i=0;i<25;++i){
        if(bindings[i].command==command){
            SkillBinding *binding=&bindings[i];
            field<unsigned char>(state,52)=binding->mode;
            cro_target_Battle_copy_000490(static_cast<char *>(state)+80,static_cast<char *>(panel)+176+24*binding->slot,22);
            Vector position;
            cro_target_Battle_buttonposition_001160(&position,cro_target_Battle_buttons_0010c8(panel),command);
            field<Vector>(state,68)=position;
            if(field<unsigned char>(state,52)==2)field<unsigned char>(state,64)=binding->option;
            else if(field<unsigned char>(state,52)==1){
                if(field<unsigned char>(state,84))field<int>(state,60)=binding->slot;
                else{field<unsigned char>(state,52)=0;return 0;}
            }
            break;
        }
    }
    if(!field<unsigned char>(state,52))return 0;
    field<unsigned char>(state,55)=field<unsigned char>(panel,440);
    field<unsigned>(state,56)=selected;
    cro_target_Battle_frame_06be48(state,4);return 1;
}
// CRO file offset 0x525f0. Close skill frame.
extern "C" int battle_skill_frame_close(void *state)
{
    int stage=field<int>(state,4);
    switch(stage){
    case 0:stage=1;break;
    case 1:if(!field<void *>(state,48)||cro_target_Battle_released_0a1418(field<void *>(state,48)))stage=2;break;
    case 2:
        if(field<void *>(state,48)){method<Action>(field<void *>(state,48),24)(field<void *>(state,48));field<void *>(state,48)=0;}
        for(unsigned i=0;i<4;++i){
            void *entry=static_cast<char *>(state)+236+24*i;
            if(field<void *>(entry,12)){method<Action>(field<void *>(entry,12),4)(field<void *>(entry,12));field<void *>(entry,12)=0;}
        }
        if(field<void *>(state,188)){method<Action>(field<void *>(state,188),4)(field<void *>(state,188));field<void *>(state,188)=0;}
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x52714. Select active skill frame option.
extern "C" int battle_skill_frame_select(void *state,int command)
{
    if(!field<void *>(state,1032)||cro_target_Battle_busy_0612c4(field<void *>(state,1032)))return 0;
    if(!field<void *>(state,1032))cro_target_Battle_assert_000188(0,0,0,0);
    void *frame=field<void *>(state,1032);
    if(field<unsigned char>(frame,40)!=3)return 0;
    switch(command){
    case 0:case 2:
        cro_target_Battle_selectindex_06b918(field<void *>(frame,48),0);
        cro_target_Battle_refresh_06bba4(field<void *>(frame,48));return 1;
    case 1:
        cro_target_Battle_inputleft_06b8e4(field<void *>(frame,48));
        cro_target_Battle_refresh_06bba4(field<void *>(frame,48));return 1;
    }
    return 0;
}
// CRO file offset 0x52800. Load skill selection resources.
extern "C" int battle_skill_frame_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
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
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=8;request.load.args[4]=0;request.load.id=67;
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
    field<int>(state,4)=stage;return 0;
}
// CRO file offset 0x52a84. Initialize skill frame fields.
extern "C" void *battle_skill_frame_construct(void *state)
{
    const void *table=cro_address_Battle_052c38;
    field<int>(state,4)=0;field<unsigned char>(state,8)=0;
    field<const void *>(state,0)=table;field<const void *>(state,24)=static_cast<const char *>(table)+44;
    field<float>(state,68)=0;field<float>(state,72)=0;field<float>(state,76)=0;
    field<unsigned short>(state,80)=0;field<unsigned char>(state,82)=0;field<unsigned char>(state,83)=0;
    field<unsigned short>(state,88)=0;field<unsigned char>(state,90)=0;field<unsigned char>(state,91)=0;
    field<unsigned char>(state,84)=0;field<unsigned char>(state,85)=0;field<int>(state,92)=0;
    field<unsigned char>(state,97)=0;field<unsigned char>(state,100)=0;field<unsigned char>(state,101)=0;
    field<int>(state,56)=0;field<unsigned char>(state,55)=1;field<unsigned char>(state,52)=0;field<unsigned char>(state,53)=0;field<unsigned char>(state,54)=0;
    field<int>(state,60)=0;field<int>(state,64)=0;field<int>(state,68)=0;field<int>(state,72)=0;field<int>(state,76)=0;field<int>(state,80)=0;field<int>(state,84)=0;field<int>(state,88)=0;field<int>(state,96)=0;field<int>(state,100)=0;
    field<float>(state,156)=0;field<float>(state,160)=0;field<float>(state,164)=0;
    field<int>(state,116)=0;field<int>(state,120)=0;field<int>(state,124)=0;field<int>(state,128)=0;field<int>(state,132)=0;field<int>(state,136)=0;field<int>(state,140)=0;field<int>(state,144)=0;field<int>(state,148)=0;field<int>(state,172)=0;field<int>(state,152)=0;
    field<unsigned short>(state,168)=0;field<unsigned short>(state,170)=0;
    field<unsigned char>(state,176)=0;field<unsigned char>(state,177)=0;field<unsigned char>(state,178)=0;field<unsigned char>(state,179)=0;field<unsigned char>(state,180)=1;field<unsigned char>(state,112)=0;
    state=static_cast<char *>(cro_target_Battle_constructarray_000238(static_cast<char *>(state)+236,cro_address_Battle_052c40,24,4))-236;
    field<int>(state,192)=0;field<int>(state,196)=0;field<int>(state,212)=0;field<int>(state,200)=0;field<int>(state,204)=0;field<int>(state,208)=0;field<int>(state,216)=0;field<int>(state,220)=0;
    field<unsigned char>(state,232)=0;field<unsigned char>(state,224)=1;field<unsigned char>(state,225)=0;field<int>(state,228)=0;field<unsigned char>(state,226)=1;
    field<unsigned char>(state,40)=0;field<int>(state,44)=0;field<int>(state,32)=0;field<int>(state,36)=0;field<int>(state,28)=0;field<int>(state,48)=0;field<int>(state,108)=0;field<int>(state,188)=0;
    field<unsigned char>(state,104)=0;field<int>(state,56)=0;field<unsigned char>(state,55)=1;field<unsigned char>(state,52)=0;field<unsigned char>(state,53)=0;field<unsigned char>(state,54)=0;
    field<int>(state,60)=0;field<int>(state,64)=0;field<int>(state,68)=0;field<int>(state,72)=0;field<int>(state,76)=0;field<int>(state,80)=0;field<int>(state,84)=0;field<int>(state,88)=0;field<int>(state,92)=0;field<int>(state,96)=0;field<int>(state,100)=0;
    return state;
}
// CRO file offset 0x52c4c. Update comparison frame state.
extern "C" int battle_comparison_frame_update(void *state)
{
    if(field<unsigned char>(state,40)==1)cro_target_Battle_frame_06b13c(state,2);
    bool ready=true;
    if(field<unsigned char>(state,40)==2){
        if(field<unsigned char>(field<void *>(state,56),188)==2)cro_target_Battle_frame_06b13c(state,3);
        else ready=false;
    }
    if(ready&&field<unsigned char>(state,40)==4){
        if(field<unsigned char>(field<void *>(state,56),188)==4)cro_target_Battle_frame_06b13c(state,5);
        else ready=false;
    }
    if(ready&&field<unsigned char>(state,40)==5)return 2;
    if(field<void *>(state,56))cro_target_Battle_poll_000700(field<void *>(state,56));
    return 0;
}
// CRO file offset 0x52d24. Release comparison frame.
extern "C" int battle_comparison_frame_close(void *state)
{
    field<unsigned char>(field<void *>(state,28),72)=1;
    if(field<void *>(state,56)&&method<Check>(field<void *>(state,56),68)(field<void *>(state,56)))return 0;
    if(field<void *>(state,52)){method<Action>(field<void *>(state,52),4)(field<void *>(state,52));field<void *>(state,52)=0;}
    if(field<void *>(state,56)){method<Action>(field<void *>(state,56),24)(field<void *>(state,56));field<void *>(state,56)=0;}
    if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
    if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
    cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
}

// CRO file offset 0x52df8. Load comparison frame resources.
extern "C" int battle_comparison_frame_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),32))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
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
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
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
    field<int>(state,4)=stage;return 0;
}


extern "C" int battle_ordered_skill_frame_navigation(void *incoming_state, void *incoming_panel, void *incoming_input, void *incoming_direction)
{
    void *direction = incoming_direction;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
    if(field<unsigned char>(state,40)!=3)return 0;
    bool cancel=cro_target_Battle_pressed_0006b0(input,32,0)!=0;
    __nop();
    if(cancel){
        cro_target_Battle_command_06bdd8(panel,18);
        __nop();__nop();return 1;
    }
    bool confirm=cro_target_Battle_pressed_0006b0(input,16,0)!=0;
    __nop();
    if(confirm){
        if(cro_target_Battle_held_0006a8(input,256,0)){
            bool handled=cro_target_Battle_detail_06bcf8(panel)!=0;
            __nop();if(handled)return 1;
        }else{
            __nop();cro_target_Battle_refresh_06bba4(panel);return 1;
        }
    }
    if(field<unsigned char>(panel,272)==2||field<unsigned char>(panel,272)==4){
        int maximum=field<int>(panel,168)-1;
        int previous=field<int>(panel,276),selected=previous;
        cro_target_Battle_cursormax_001158(field<void *>(state,188),maximum,0);
        cro_target_Battle_updaterepeat_000db0(field<void *>(state,188),direction,selected,0,0);
        bool up=cro_target_Battle_isrepeat_000db8(field<void *>(state,188),4)!=0;
        __nop();
        if(up){
            unsigned wrap=cro_target_Battle_cursorstart_06bb90(panel);
            selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,-1,panel,wrap);
            __nop();
        }else{
            bool down=cro_target_Battle_isrepeat_000db8(field<void *>(state,188),8)!=0;
            __nop();
            if(down){
                unsigned wrap=cro_target_Battle_cursorend_06ba2c(panel);
                selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,1,panel,wrap);
            }
        }
        if(selected!=previous){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
            __nop();
            if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_selectindex_06b918(panel,selected);
            __nop();__nop();return 1;
        }
    }
    bool left=cro_target_Battle_repeat_000e98(input,1,0)!=0;
    __nop();
    if(left&&field<unsigned char>(panel,272)==2){
        bool handled=cro_target_Battle_inputleft_06b8e4(panel)!=0;
        __nop();
        if(handled){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
            __nop();
            if(sound){cro_target_Battle_sound_000dc0(0x50005,0,-1,0);__nop();__nop();}
            return 1;
        }
    }
    bool right=cro_target_Battle_repeat_000e98(input,2,0)!=0;
    __nop();
    if(!right||field<unsigned char>(panel,272)!=3)return 0;
    bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
    __nop();
    if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
    cro_target_Battle_inputright_06b8c0(panel);
    __nop();__nop();return 1;
}

extern "C" int battle_ordered_skill_frame_command(void *incoming_state, void *incoming_panel, unsigned incoming_command)
{
    unsigned command = incoming_command;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if(field<unsigned char>(state,40)!=3)return 0;
    if(command==17){
        bool enabled=!field<unsigned char>(state,53);
        field<unsigned char>(state,53)=enabled;
        cro_target_Battle_toggle_06b824(panel,2,enabled);return 1;
    }
    if(command==16){
        field<unsigned char>(state,54)=1;
        cro_target_Battle_toggle_06b824(panel,1,1);return 1;
    }
    if(field<unsigned char>(panel,272)==4&&command==18){
        field<unsigned char>(state,54)=0;
        cro_target_Battle_toggle_06b824(panel,1,0);return 1;
    }
    field<unsigned char>(state,52)=3;
    unsigned selected=field<unsigned>(panel,276);
    SkillBinding bindings[25];
    cro_target_Battle_clear_000628(bindings+16,108);
    cro_target_Battle_copy_000490(bindings,cro_address_Battle_0525ec,192);
    for(unsigned i=0;i<25;++i){
        if(bindings[i].command==command){
            SkillBinding *binding=&bindings[i];
            field<unsigned char>(state,52)=binding->mode;
            cro_target_Battle_copy_000490(static_cast<char *>(state)+80,static_cast<char *>(panel)+176+24*binding->slot,22);
            Vector position;
            cro_target_Battle_buttonposition_001160(&position,cro_target_Battle_buttons_0010c8(panel),command);
            field<Vector>(state,68)=position;
            if(field<unsigned char>(state,52)==2)field<unsigned char>(state,64)=binding->option;
            else if(field<unsigned char>(state,52)==1){
                if(field<unsigned char>(state,84))field<int>(state,60)=binding->slot;
                else{field<unsigned char>(state,52)=0;return 0;}
            }
            break;
        }
    }
    if(!field<unsigned char>(state,52))return 0;
    field<unsigned char>(state,55)=field<unsigned char>(panel,440);
    field<unsigned>(state,56)=selected;
    cro_target_Battle_frame_06be48(state,4);return 1;
}


extern "C" int battle_capture_skill_frame_navigation(void *incoming_state, void *incoming_panel, void *incoming_input, void *incoming_direction)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();
    void *direction = incoming_direction;
    __schedule_barrier();

    if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
    if(field<unsigned char>(state,40)!=3)return 0;
    bool cancel=cro_target_Battle_pressed_0006b0(input,32,0)!=0;
    __nop();
    if(cancel){
        cro_target_Battle_command_06bdd8(panel,18);
        __nop();__nop();return 1;
    }
    bool confirm=cro_target_Battle_pressed_0006b0(input,16,0)!=0;
    __nop();
    if(confirm){
        if(cro_target_Battle_held_0006a8(input,256,0)){
            bool handled=cro_target_Battle_detail_06bcf8(panel)!=0;
            __nop();if(handled)return 1;
        }else{
            __nop();cro_target_Battle_refresh_06bba4(panel);return 1;
        }
    }
    if(field<unsigned char>(panel,272)==2||field<unsigned char>(panel,272)==4){
        int maximum=field<int>(panel,168)-1;
        int previous=field<int>(panel,276),selected=previous;
        cro_target_Battle_cursormax_001158(field<void *>(state,188),maximum,0);
        cro_target_Battle_updaterepeat_000db0(field<void *>(state,188),direction,selected,0,0);
        bool up=cro_target_Battle_isrepeat_000db8(field<void *>(state,188),4)!=0;
        __nop();
        if(up){
            unsigned wrap=cro_target_Battle_cursorstart_06bb90(panel);
            selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,-1,panel,wrap);
            __nop();
        }else{
            bool down=cro_target_Battle_isrepeat_000db8(field<void *>(state,188),8)!=0;
            __nop();
            if(down){
                unsigned wrap=cro_target_Battle_cursorend_06ba2c(panel);
                selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,1,panel,wrap);
            }
        }
        if(selected!=previous){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
            __nop();
            if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_selectindex_06b918(panel,selected);
            __nop();__nop();return 1;
        }
    }
    bool left=cro_target_Battle_repeat_000e98(input,1,0)!=0;
    __nop();
    if(left&&field<unsigned char>(panel,272)==2){
        bool handled=cro_target_Battle_inputleft_06b8e4(panel)!=0;
        __nop();
        if(handled){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
            __nop();
            if(sound){cro_target_Battle_sound_000dc0(0x50005,0,-1,0);__nop();__nop();}
            return 1;
        }
    }
    bool right=cro_target_Battle_repeat_000e98(input,2,0)!=0;
    __nop();
    if(!right||field<unsigned char>(panel,272)!=3)return 0;
    bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),20))!=0;
    __nop();
    if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
    cro_target_Battle_inputright_06b8c0(panel);
    __nop();__nop();return 1;
}


extern "C" int battle_stage_move_detail_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
    union {ResourceRequest open;LoadRequest load;FinishRequest finish;} request;
    switch(stage){
    case 0:
        request.open.flags[0]=0;request.open.mode=0;request.open.flags[1]=0;request.open.kind=16;request.open.heap=0;
        request.open.priority=255;request.open.other=0;request.open.flags[2]=1;
        request.open.args[0]=0;request.open.args[1]=0;request.open.args[2]=0;request.open.args[3]=0;request.open.id=67;
        request.open.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.open.other=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000728(manager,&request.open);
        cro_target_Battle_request_001148(field<void *>(state,52),field<void *>(field<void *>(state,32),8));
        stage=1;
    case 1:
        if(!cro_target_Battle_ready_000730(manager,67))break;
        if(!cro_target_Battle_ready_001150(field<void *>(state,52)))break;
    case 2:
        request.load.mode=0;request.load.priority=255;request.load.kind=16;request.load.flags[0]=0;
        request.load.flags[1]=0;request.load.heap=0;request.load.size=4;request.load.allocator=0;
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+48;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=3;request.load.args[4]=0;request.load.id=67;
        request.load.heap=field<void *>(field<void *>(state,32),8);
        request.load.allocator=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        request.load.size=128;
        cro_target_Battle_request_000738(manager,&request.load);stage=3;
    case 3:
        if(!cro_target_Battle_ready_000740(manager,static_cast<char *>(state)+48))break;
    case 4:
        request.finish.mode=0;request.finish.flags[1]=0;request.finish.kind=16;request.finish.heap=0;
        request.finish.enabled=1;request.finish.flags[0]=0;request.finish.id=67;
        request.finish.heap=method<Query>(field<void *>(field<void *>(state,32),8),52)(field<void *>(field<void *>(state,32),8));
        cro_target_Battle_request_000748(manager,&request.finish);stage=5;
    case 5:
        if(cro_target_Battle_ready_000750(manager,67))return 2;
        break;
    }
    field<int>(state,4)=stage;return 0;
}

extern "C" int battle_stage_comparison_frame_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),36))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),32))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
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
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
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
    field<int>(state,4)=stage;return 0;
}

extern "C" int battle_stage_skill_frame_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),16))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),12))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),12);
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
        field<unsigned char>(&request.load,44)=0;request.load.args[2]=0;request.load.output=static_cast<char *>(state)+44;
        request.load.args[0]=0;request.load.args[3]=0;request.load.extra=8;request.load.args[4]=0;request.load.id=67;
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
    field<int>(state,4)=stage;return 0;
}

extern "C" int battle_stage_skill_frame_close(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    int stage=field<int>(state,4);
    switch(stage){
    case 0:stage=1;break;
    case 1:if(!field<void *>(state,48)||cro_target_Battle_released_0a1418(field<void *>(state,48)))stage=2;break;
    case 2:
        if(field<void *>(state,48)){method<Action>(field<void *>(state,48),24)(field<void *>(state,48));field<void *>(state,48)=0;}
        for(unsigned i=0;i<4;++i){
            void *entry=static_cast<char *>(state)+236+24*i;
            if(field<void *>(entry,12)){method<Action>(field<void *>(entry,12),4)(field<void *>(entry,12));field<void *>(entry,12)=0;}
        }
        if(field<void *>(state,188)){method<Action>(field<void *>(state,188),4)(field<void *>(state,188));field<void *>(state,188)=0;}
        if(field<void *>(state,44)){cro_target_Battle_free_000288(field<void *>(state,44));field<void *>(state,44)=0;}
        if(field<void *>(state,32)){method<Action>(field<void *>(state,32),4)(field<void *>(state,32));field<void *>(state,32)=0;}
        cro_target_Battle_heap_000268(field<void *>(state,36));return 2;
    }
    field<int>(state,4)=stage;return 0;
}


extern "C" void *battle_sequence_body_skill_frame_construct(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    const void *table=cro_address_Battle_052c38;
    __schedule_barrier();
    field<int>(state,4)=0;field<unsigned char>(state,8)=0;
    field<const void *>(state,0)=table;field<const void *>(state,24)=static_cast<const char *>(table)+44;
    field<float>(state,68)=0;field<float>(state,72)=0;field<float>(state,76)=0;
    field<unsigned short>(state,80)=0;field<unsigned char>(state,82)=0;field<unsigned char>(state,83)=0;
    field<unsigned short>(state,88)=0;field<unsigned char>(state,90)=0;field<unsigned char>(state,91)=0;
    field<unsigned char>(state,84)=0;field<unsigned char>(state,85)=0;field<int>(state,92)=0;
    field<unsigned char>(state,97)=0;field<unsigned char>(state,100)=0;field<unsigned char>(state,101)=0;
    field<int>(state,56)=0;field<unsigned char>(state,55)=1;field<unsigned char>(state,52)=0;field<unsigned char>(state,53)=0;field<unsigned char>(state,54)=0;
    field<int>(state,60)=0;field<int>(state,64)=0;field<int>(state,68)=0;field<int>(state,72)=0;field<int>(state,76)=0;field<int>(state,80)=0;field<int>(state,84)=0;field<int>(state,88)=0;field<int>(state,96)=0;field<int>(state,100)=0;
    field<float>(state,156)=0;field<float>(state,160)=0;field<float>(state,164)=0;
    field<int>(state,116)=0;field<int>(state,120)=0;field<int>(state,124)=0;field<int>(state,128)=0;field<int>(state,132)=0;field<int>(state,136)=0;field<int>(state,140)=0;field<int>(state,144)=0;field<int>(state,148)=0;field<int>(state,172)=0;field<int>(state,152)=0;
    field<unsigned short>(state,168)=0;field<unsigned short>(state,170)=0;
    field<unsigned char>(state,176)=0;field<unsigned char>(state,177)=0;field<unsigned char>(state,178)=0;field<unsigned char>(state,179)=0;field<unsigned char>(state,180)=1;field<unsigned char>(state,112)=0;
    state=static_cast<char *>(cro_target_Battle_constructarray_000238(static_cast<char *>(state)+236,cro_address_Battle_052c40,24,4))-236;
    field<int>(state,192)=0;field<int>(state,196)=0;field<int>(state,212)=0;field<int>(state,200)=0;field<int>(state,204)=0;field<int>(state,208)=0;field<int>(state,216)=0;field<int>(state,220)=0;
    field<unsigned char>(state,232)=0;field<unsigned char>(state,224)=1;field<unsigned char>(state,225)=0;field<int>(state,228)=0;field<unsigned char>(state,226)=1;
    field<unsigned char>(state,40)=0;field<int>(state,44)=0;field<int>(state,32)=0;field<int>(state,36)=0;field<int>(state,28)=0;field<int>(state,48)=0;field<int>(state,108)=0;field<int>(state,188)=0;
    field<unsigned char>(state,104)=0;field<int>(state,56)=0;field<unsigned char>(state,55)=1;field<unsigned char>(state,52)=0;field<unsigned char>(state,53)=0;field<unsigned char>(state,54)=0;
    field<int>(state,60)=0;field<int>(state,64)=0;field<int>(state,68)=0;field<int>(state,72)=0;field<int>(state,76)=0;field<int>(state,80)=0;field<int>(state,84)=0;field<int>(state,88)=0;field<int>(state,92)=0;field<int>(state,96)=0;field<int>(state,100)=0;
    return state;
}

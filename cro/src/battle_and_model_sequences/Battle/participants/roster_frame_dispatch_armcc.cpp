#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef int (*CheckArgument)(void *,int);
typedef void *(*Query)(void *);
typedef void (*Set)(void *,int);
typedef void (*SetPair)(void *,int,int);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" void cro_target_Battle_remove_000a50(void *,void *);
extern "C" void cro_target_Battle_destroy_000e68(void *);
extern "C" void cro_target_Battle_refresh_0701c0(void *);
extern "C" void cro_target_Battle_update_0700e4(void *);
extern "C" void cro_target_Battle_clear_000628(void *,unsigned);
extern "C" void *cro_target_Battle_heap_000270(void *,int,unsigned,int,int,const char *);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_allocator_0006f0(void *);
extern "C" void cro_target_Battle_pool_0006f8(void *,void *,void *,unsigned,unsigned);
extern "C" void *cro_target_Battle_string_000260(void *,unsigned,void *);
extern "C" void cro_target_Battle_frame_06fc94(void *,int);
extern "C" void *cro_target_Battle_input_000558();
extern "C" int cro_target_Battle_ready_0008e0(void *,int);
extern "C" int cro_target_Battle_confirmed_09d094(void *);
extern "C" void cro_target_Battle_finish_06fc20(void *);
extern "C" void cro_target_Battle_activate_06f21c(void *,int);
extern "C" void cro_target_Battle_select_06e5c4(void *,int);
extern "C" void *cro_target_Battle_entry_06f1b0(void *);
extern "C" int cro_target_Battle_message_048a5c(void *,void *,void *);
extern "C" int cro_target_Battle_selected_048e34(void *,void *,unsigned);
extern "C" void cro_target_Battle_adjust_06ed9c(void *,int);
extern "C" void cro_target_Battle_copy_000e88(void *,void *);
extern "C" void cro_target_Battle_setup_06ecd4(void *,int,int,int);
extern "C" void cro_target_Battle_setup_06ec44(void *,int,int,unsigned);
extern "C" void cro_target_Battle_position_000e90(void *,int,void *,int,int);
extern "C" void cro_target_Battle_attach_000720(void *,void *);
extern "C" void cro_target_Battle_reset_000710(void *);
extern "C" int cro_target_Battle_busy_09d0cc(void *);
extern "C" void cro_target_Battle_prompt_06eba8(void *,int);
extern "C" void cro_target_Battle_poll_000700(void *);
extern "C" int cro_target_Battle_pressed_0006b0(void *,int,int);
extern "C" int cro_target_Battle_repeat_000e98(void *,int,int);
extern "C" int cro_target_Battle_back_06eb4c(void *,int);
extern "C" int cro_target_Battle_soundenabled_06eb28(void *);
extern "C" int cro_target_Battle_cursor_06eb0c(void *);
extern "C" void cro_target_Battle_sound_000dc0(unsigned,int,int,int);
extern "C" const unsigned char cro_address_Battle_048258[];
extern "C" const signed char cro_address_Battle_0489d8[];
extern "C" const unsigned char cro_address_Battle_049910[];
extern "C" void cro_target_Battle_request_000728(void *,void *);
extern "C" int cro_target_Battle_ready_000730(void *,int);
extern "C" void cro_target_Battle_request_000738(void *,void *);
extern "C" int cro_target_Battle_ready_000740(void *,void *);
extern "C" void cro_target_Battle_request_000748(void *,void *);
extern "C" int cro_target_Battle_ready_000750(void *,int);
extern "C" void *cro_target_Battle_constructarray_000238(void *,const void *,int,int);
extern "C" void *cro_target_Battle_primary_06e564(void *);
extern "C" int cro_target_Battle_populate_048f58(void *,void *);
extern "C" void *cro_target_Battle_construct_09d8f4(void *,void *);
extern "C" int cro_target_Battle_loaded_09c62c(void *);
extern "C" void *cro_target_Battle_service_000eb8();
extern "C" int cro_target_Battle_setting_000ec8(void *);
extern "C" void cro_target_Battle_setting_000ec0(void *,int);
struct RosterEntry {void *participant;unsigned char index,side,marked,padding;};
struct Command {int id, arg1,arg2;unsigned short item;unsigned short padding;float x,y,z;};
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
struct ViewRequest {void *allocator,*manager,*owner,*cursor,*archive,*formatter,*resource,*extra;unsigned char audio;unsigned char padding[3];RosterEntry entries[6];};
// Batch source.
// CRO file offset 0x47264. Release accessory and primary actor.
extern "C" void battle_actor_release_render(void *state)
{
    if(field<void *>(state,204)){
        cro_target_Battle_remove_000a50(field<void *>(field<void *>(state,180),220),field<void *>(state,204));
        method<Action>(field<void *>(state,204),228)(field<void *>(state,204));
        if(field<void *>(state,204)){
            method<Action>(field<void *>(state,204),4)(field<void *>(state,204));
            field<void *>(state,204)=0;
        }
    }
    if(field<void *>(state,200))method<Action>(field<void *>(state,200),228)(field<void *>(state,200));
    cro_target_Battle_destroy_000e68(state);
}
// CRO file offset 0x47904. Initialize roster frame resources.
extern "C" void battle_roster_frame_initialize(void *state,void *config)
{
    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,20))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,24))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,8))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,12))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,4))cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,28)=config;
    field<unsigned char>(config,48)=0;
    field<unsigned char>(config,52)=0;
    field<int>(config,56)=0;
    cro_target_Battle_clear_000628(static_cast<char *>(config)+60,128);
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void *>(state,28),8),-2,4096,0,0,"BattleUIPokeListFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void *>(state,28),8),field<void *>(field<void *>(state,28),12),307200,921600);
    void *buffer=cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8));
    if(buffer)buffer=cro_target_Battle_string_000260(buffer,108,field<void *>(field<void *>(state,32),8));
    field<void *>(state,96)=buffer;
    cro_target_Battle_frame_06fc94(state,1);
}
// CRO file offset 0x47ac8. Update roster frame state machine.
extern "C" int battle_roster_frame_update(void *state)
{
    if(field<unsigned char>(state,72)==1)cro_target_Battle_frame_06fc94(state,2);
    if(field<unsigned char>(state,72)==2&&cro_target_Battle_ready_0008e0(cro_target_Battle_input_000558(),1)&&field<unsigned char>(field<void *>(state,40),216)==2){
        if(field<unsigned char>(state,181))cro_target_Battle_frame_06fc94(state,7);
        else cro_target_Battle_frame_06fc94(state,3);
    }
    if(field<unsigned char>(state,72)==4&&cro_target_Battle_confirmed_09d094(field<void *>(state,40))){
        signed char command=field<signed char>(state,84);
        if(command==1){
            unsigned action=field<unsigned char>(field<void *>(state,40),218);
            if(action==1||action==2){field<signed char>(state,84)=3;command=3;}
        }
        switch(command){
        case 1:
            field<unsigned char>(field<void *>(state,28),52)=0;
            cro_target_Battle_finish_06fc20(state);
            break;
        case 0:{
            RosterEntry *entry=static_cast<RosterEntry *>(cro_target_Battle_entry_06f1b0(field<void *>(state,40)));
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            field<unsigned char>(field<void *>(state,28),52)=1;
            field<void *>(field<void *>(state,28),60)=entry->participant;
            field<unsigned char>(field<void *>(state,28),64)=entry->index;
            cro_target_Battle_finish_06fc20(state);
            break;
        }
        case 5:{
            RosterEntry *entry=static_cast<RosterEntry *>(cro_target_Battle_entry_06f1b0(field<void *>(state,40)));
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
            if(cro_target_Battle_message_048a5c(state,field<void *>(state,96),entry)){
                void *config=field<void *>(state,28);
                if(field<int>(config,212)){
                    for(unsigned i=0;i<2;++i){
                        if(field<unsigned char>(config,196+i*12)==255){
                            unsigned labels=field<unsigned>(cro_address_Battle_048258,4);
                            field<unsigned char>(config,196+i*12)=reinterpret_cast<unsigned char *>(&labels)[i];
                            field<int>(field<void *>(state,28),192+i*12)=entry->index;
                            break;
                        }
                    }
                    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
                    field<unsigned char>(field<void *>(state,28),52)=3;
                    field<void *>(field<void *>(state,28),60)=entry->participant;
                    field<unsigned char>(field<void *>(state,28),64)=entry->index;
                    cro_target_Battle_finish_06fc20(state);
                    ++field<int>(field<void *>(state,28),212);
                }else if(field<unsigned char>(config,0)==1&&field<unsigned char>(field<void *>(config,4),26)==2){
                    cro_target_Battle_activate_06f21c(field<void *>(state,40),2);
                    cro_target_Battle_adjust_06ed9c(field<void *>(state,40),field<unsigned char>(field<void *>(state,28),64));
                    cro_target_Battle_frame_06fc94(state,3);
                }else{
                    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
                    field<unsigned char>(field<void *>(state,28),52)=2;
                    field<void *>(field<void *>(state,28),60)=entry->participant;
                    field<unsigned char>(field<void *>(state,28),64)=entry->index;
                    cro_target_Battle_finish_06fc20(state);
                }
            }else{
                void *message=field<void *>(state,96);
                if(!message)cro_target_Battle_assert_000188(0,0,0,0);
                if(field<void *>(state,96)!=message)cro_target_Battle_copy_000e88(field<void *>(state,96),message);
                field<unsigned char>(state,180)=1;field<unsigned char>(state,181)=1;
            }
            break;
        }
        case 2:
            cro_target_Battle_activate_06f21c(field<void *>(state,40),1);
            cro_target_Battle_select_06e5c4(state,field<unsigned char>(field<void *>(state,28),64));
            cro_target_Battle_frame_06fc94(state,3);
            break;
        case 3:
            cro_target_Battle_activate_06f21c(field<void *>(state,40),0);
            cro_target_Battle_select_06e5c4(state,field<unsigned char>(field<void *>(state,28),64));
            cro_target_Battle_frame_06fc94(state,3);
            break;
        case 6:cro_target_Battle_frame_06fc94(state,5);break;
        case 7:{
            void *view=field<void *>(field<void *>(state,28),24);
            int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
            cro_target_Battle_setup_06ecd4(view,first,second,field<int>(state,52));
            void *panel=field<void *>(view,120);
            cro_target_Battle_position_000e90(panel,0,static_cast<char *>(state)+60,first,second);
            cro_target_Battle_attach_000720(field<void *>(state,40),panel);
            cro_target_Battle_frame_06fc94(state,6);
            break;
        }
        case 8:{
            void *view=field<void *>(field<void *>(state,28),24);
            int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
            cro_target_Battle_setup_06ec44(view,first,second,field<unsigned short>(state,56));
            void *panel=field<void *>(view,120);
            cro_target_Battle_position_000e90(panel,0,static_cast<char *>(state)+60,first,second);
            cro_target_Battle_attach_000720(field<void *>(state,40),panel);
            cro_target_Battle_frame_06fc94(state,6);
            break;
        }
        case 4:{
            RosterEntry *entry=static_cast<RosterEntry *>(cro_target_Battle_entry_06f1b0(field<void *>(state,40)));
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
            unsigned slot=0;
            if(field<int>(state,44)==17)slot=1;
            else if(field<int>(state,44)!=16)cro_target_Battle_assert_000188(0,0,0,0);
            unsigned labels=field<unsigned>(cro_address_Battle_048258,4);
            unsigned label=reinterpret_cast<unsigned char *>(&labels)[slot];
            if(cro_target_Battle_selected_048e34(state,field<void *>(state,96),slot)){
                ++field<int>(field<void *>(state,28),212);
                field<unsigned char>(field<void *>(state,28),196+12*slot)=label;
                field<int>(field<void *>(state,28),192+12*slot)=entry->index;
                field<int>(field<void *>(state,28),188+12*slot)=0;
                if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
                field<unsigned char>(field<void *>(state,28),52)=3;
                field<void *>(field<void *>(state,28),60)=entry->participant;
                field<unsigned char>(field<void *>(state,28),64)=entry->index;
                cro_target_Battle_finish_06fc20(state);
            }else{
                void *message=field<void *>(state,96);
                if(!message)cro_target_Battle_assert_000188(0,0,0,0);
                if(field<void *>(state,96)!=message)cro_target_Battle_copy_000e88(field<void *>(state,96),message);
                field<unsigned char>(state,180)=1;field<unsigned char>(state,181)=1;
            }
            break;
        }
        }
    }
    bool check_exit=true;
    if(field<unsigned char>(state,72)==5){
        if(field<unsigned char>(state,176)){
            field<void *>(state,100)=0;
            cro_target_Battle_frame_06fc94(state,3);
        }else check_exit=false;
    }
    if(check_exit){
        if(field<unsigned char>(state,72)==6){
            void *panel=field<void *>(field<void *>(field<void *>(state,28),24),120);
            if(!method<Check>(panel,88)(panel)){
                cro_target_Battle_reset_000710(panel);
                cro_target_Battle_frame_06fc94(state,3);
            }
        }
        if(field<unsigned char>(state,72)==7&&!cro_target_Battle_busy_09d0cc(field<void *>(state,40)))cro_target_Battle_frame_06fc94(state,3);
        if(field<unsigned char>(state,72)==8){
            if(!field<int>(state,76)&&cro_target_Battle_ready_0008e0(cro_target_Battle_input_000558(),1)){
                cro_target_Battle_prompt_06eba8(field<void *>(state,40),3);
                ++field<int>(state,76);
            }
            if(field<int>(state,76)==1&&field<unsigned char>(field<void *>(state,40),216)==4)cro_target_Battle_frame_06fc94(state,9);
        }
    }
    if((!check_exit||field<unsigned char>(state,72)>2)&&field<unsigned char>(state,181)==1)cro_target_Battle_frame_06fc94(state,7);
    if(field<unsigned char>(state,72)==9)return 2;
    if(field<void *>(state,40))cro_target_Battle_poll_000700(field<void *>(state,40));
    return 0;
}
// CRO file offset 0x4825c. Handle roster navigation input.
extern "C" int battle_roster_frame_navigation(void *state,void *panel,void *input)
{
    if(field<unsigned char>(state,72)!=3&&(field<unsigned char>(state,72)!=7||field<unsigned char>(state,180)))return 0;
    void *cursor=field<void *>(panel,1056);
    if(!cursor)cro_target_Battle_assert_000188(0,0,0,0);
    if(cro_target_Battle_pressed_0006b0(input,32,0)){
        if(cro_target_Battle_back_06eb4c(cursor,0))return 1;
    }else if(cro_target_Battle_pressed_0006b0(input,16,0)&&method<Check>(cursor,44)(cursor))return 1;
    if(method<Check>(cursor,64)(cursor)){
        if(cro_target_Battle_pressed_0006b0(input,4,0)){
            if(method<CheckArgument>(cursor,48)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24))&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))
                    cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,8,0)){
            if(method<CheckArgument>(cursor,52)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,1,0)){
            if(method<CheckArgument>(cursor,56)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 0;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,2,0)&&method<CheckArgument>(cursor,60)(cursor,0)){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            return 1;
        }
    }else{
        int current=cro_target_Battle_cursor_06eb0c(cursor);
        int end=method<Check>(cursor,76)(cursor);
        if(cro_target_Battle_pressed_0006b0(input,4,0)&&current<=0){
            if(method<CheckArgument>(cursor,48)(cursor,1)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_repeat_000e98(input,4,0)&&current>0){
            if(method<CheckArgument>(cursor,48)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,8,0)&&end<=current){
            if(method<CheckArgument>(cursor,52)(cursor,1)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_repeat_000e98(input,8,0)&&end>current&&method<CheckArgument>(cursor,52)(cursor,0)){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            return 1;
        }
    }
    if(field<unsigned char>(panel,1060)){
        unsigned previous=field<unsigned char>(field<void *>(state,28),64);
        if(cro_target_Battle_pressed_0006b0(input,256,0)&&field<unsigned char>(field<void *>(state,28),64)==0)
            field<unsigned char>(field<void *>(state,28),64)=field<int>(state,88)-1;
        else if(cro_target_Battle_repeat_000e98(input,256,0)&&field<unsigned char>(field<void *>(state,28),64)!=0)
            --field<unsigned char>(field<void *>(state,28),64);
        else if(cro_target_Battle_pressed_0006b0(input,512,0)&&field<int>(state,88)-1<=field<unsigned char>(field<void *>(state,28),64))
            field<unsigned char>(field<void *>(state,28),64)=0;
        else if(cro_target_Battle_repeat_000e98(input,512,0)&&field<int>(state,88)-1>field<unsigned char>(field<void *>(state,28),64))
            ++field<unsigned char>(field<void *>(state,28),64);
        if(field<unsigned char>(field<void *>(state,28),64)!=previous){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_select_06e5c4(state,field<unsigned char>(field<void *>(state,28),64));return 1;
        }
    }
    return 0;
}
// CRO file offset 0x487d4. Dispatch roster command.
extern "C" int battle_roster_frame_command(void *state,void *,const Command *command)
{
    if(field<unsigned char>(state,72)!=3&&(field<unsigned char>(state,72)!=7||field<unsigned char>(state,180)))return 0;
    field<int>(state,44)=command->id;field<int>(state,48)=command->arg1;field<int>(state,52)=command->arg2;
    field<unsigned short>(state,56)=command->item;
    field<float>(state,60)=command->x;field<float>(state,64)=command->y;field<float>(state,68)=command->z;
    signed char group[8];
    *reinterpret_cast<unsigned *>(group)=field<unsigned>(cro_address_Battle_0489d8,12);
    *reinterpret_cast<unsigned *>(group+4)=field<unsigned>(cro_address_Battle_0489d8,16);
    int id=command->id;
    for(unsigned i=0;i<6;++i)if(group[i]==id){cro_target_Battle_select_06e5c4(state,i);return 1;}
    *reinterpret_cast<unsigned *>(group)=field<unsigned>(cro_address_Battle_0489d8,8);
    for(unsigned i=0;i<4;++i)if(group[i]==id){field<unsigned char>(state,84)=6;cro_target_Battle_frame_06fc94(state,4);return 1;}
    *reinterpret_cast<unsigned *>(group)=field<unsigned>(cro_address_Battle_0489d8,0);
    for(unsigned i=0;i<2;++i)if(group[i]==id){field<unsigned char>(state,84)=4;cro_target_Battle_frame_06fc94(state,4);return 1;}
    switch(id){
    case 0:field<unsigned char>(state,84)=1;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 1:field<unsigned char>(state,84)=5;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 2:field<unsigned char>(state,84)=0;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 3:field<unsigned char>(state,84)=2;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 15:field<unsigned char>(state,84)=7;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 14:field<unsigned char>(state,84)=8;cro_target_Battle_frame_06fc94(state,4);return 1;
    }
    return 0;
}
// CRO file offset 0x49420. Load roster frame resources.
extern "C" int battle_roster_frame_load(void *state)
{
    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),20))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),20);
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


extern "C" int battle_capture_roster_frame_navigation(void *incoming_state, void *incoming_panel, void *incoming_input)
{
    void *state = incoming_state;
    __schedule_barrier();
    void *panel = incoming_panel;
    __schedule_barrier();
    void *input = incoming_input;
    __schedule_barrier();

    if(field<unsigned char>(state,72)!=3&&(field<unsigned char>(state,72)!=7||field<unsigned char>(state,180)))return 0;
    void *cursor=field<void *>(panel,1056);
    if(!cursor)cro_target_Battle_assert_000188(0,0,0,0);
    if(cro_target_Battle_pressed_0006b0(input,32,0)){
        if(cro_target_Battle_back_06eb4c(cursor,0))return 1;
    }else if(cro_target_Battle_pressed_0006b0(input,16,0)&&method<Check>(cursor,44)(cursor))return 1;
    if(method<Check>(cursor,64)(cursor)){
        if(cro_target_Battle_pressed_0006b0(input,4,0)){
            if(method<CheckArgument>(cursor,48)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24))&&cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))
                    cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,8,0)){
            if(method<CheckArgument>(cursor,52)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,1,0)){
            if(method<CheckArgument>(cursor,56)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 0;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,2,0)&&method<CheckArgument>(cursor,60)(cursor,0)){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            return 1;
        }
    }else{
        int current=cro_target_Battle_cursor_06eb0c(cursor);
        int end=method<Check>(cursor,76)(cursor);
        if(cro_target_Battle_pressed_0006b0(input,4,0)&&current<=0){
            if(method<CheckArgument>(cursor,48)(cursor,1)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_repeat_000e98(input,4,0)&&current>0){
            if(method<CheckArgument>(cursor,48)(cursor,0)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_pressed_0006b0(input,8,0)&&end<=current){
            if(method<CheckArgument>(cursor,52)(cursor,1)){
                if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
                return 1;
            }
        }else if(cro_target_Battle_repeat_000e98(input,8,0)&&end>current&&method<CheckArgument>(cursor,52)(cursor,0)){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            return 1;
        }
    }
    if(field<unsigned char>(panel,1060)){
        unsigned previous=field<unsigned char>(field<void *>(state,28),64);
        if(cro_target_Battle_pressed_0006b0(input,256,0)&&field<unsigned char>(field<void *>(state,28),64)==0)
            field<unsigned char>(field<void *>(state,28),64)=field<int>(state,88)-1;
        else if(cro_target_Battle_repeat_000e98(input,256,0)&&field<unsigned char>(field<void *>(state,28),64)!=0)
            --field<unsigned char>(field<void *>(state,28),64);
        else if(cro_target_Battle_pressed_0006b0(input,512,0)&&field<int>(state,88)-1<=field<unsigned char>(field<void *>(state,28),64))
            field<unsigned char>(field<void *>(state,28),64)=0;
        else if(cro_target_Battle_repeat_000e98(input,512,0)&&field<int>(state,88)-1>field<unsigned char>(field<void *>(state,28),64))
            ++field<unsigned char>(field<void *>(state,28),64);
        if(field<unsigned char>(field<void *>(state,28),64)!=previous){
            if(cro_target_Battle_soundenabled_06eb28(field<void *>(field<void *>(state,28),24)))cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_select_06e5c4(state,field<unsigned char>(field<void *>(state,28),64));return 1;
        }
    }
    return 0;
}

extern "C" void battle_capture_reverse_roster_frame_initialize(void *incoming_state, void *incoming_config)
{
    void *config = incoming_config;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    if(!config)cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,20))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,24))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,8))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,12))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(config,4))cro_target_Battle_assert_000188(0,0,0,0);
    field<void *>(state,28)=config;
    field<unsigned char>(config,48)=0;
    field<unsigned char>(config,52)=0;
    field<int>(config,56)=0;
    cro_target_Battle_clear_000628(static_cast<char *>(config)+60,128);
    void *heap=cro_target_Battle_heap_000270(field<void *>(field<void *>(state,28),8),-2,4096,0,0,"BattleUIPokeListFrame");
    field<void *>(state,36)=heap;
    void *allocator=cro_target_Battle_allocate_000210(36,heap);
    if(allocator)allocator=cro_target_Battle_allocator_0006f0(allocator);
    field<void *>(state,32)=allocator;
    cro_target_Battle_pool_0006f8(allocator,field<void *>(field<void *>(state,28),8),field<void *>(field<void *>(state,28),12),307200,921600);
    void *buffer=cro_target_Battle_allocate_000210(16,field<void *>(field<void *>(state,32),8));
    if(buffer)buffer=cro_target_Battle_string_000260(buffer,108,field<void *>(field<void *>(state,32),8));
    field<void *>(state,96)=buffer;
    cro_target_Battle_frame_06fc94(state,1);
}


extern "C" int battle_stage_roster_frame_update(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(field<unsigned char>(state,72)==1)cro_target_Battle_frame_06fc94(state,2);
    if(field<unsigned char>(state,72)==2&&cro_target_Battle_ready_0008e0(cro_target_Battle_input_000558(),1)&&field<unsigned char>(field<void *>(state,40),216)==2){
        if(field<unsigned char>(state,181))cro_target_Battle_frame_06fc94(state,7);
        else cro_target_Battle_frame_06fc94(state,3);
    }
    if(field<unsigned char>(state,72)==4&&cro_target_Battle_confirmed_09d094(field<void *>(state,40))){
        signed char command=field<signed char>(state,84);
        if(command==1){
            unsigned action=field<unsigned char>(field<void *>(state,40),218);
            if(action==1||action==2){field<signed char>(state,84)=3;command=3;}
        }
        switch(command){
        case 1:
            field<unsigned char>(field<void *>(state,28),52)=0;
            cro_target_Battle_finish_06fc20(state);
            break;
        case 0:{
            RosterEntry *entry=static_cast<RosterEntry *>(cro_target_Battle_entry_06f1b0(field<void *>(state,40)));
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            field<unsigned char>(field<void *>(state,28),52)=1;
            field<void *>(field<void *>(state,28),60)=entry->participant;
            field<unsigned char>(field<void *>(state,28),64)=entry->index;
            cro_target_Battle_finish_06fc20(state);
            break;
        }
        case 5:{
            RosterEntry *entry=static_cast<RosterEntry *>(cro_target_Battle_entry_06f1b0(field<void *>(state,40)));
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
            if(cro_target_Battle_message_048a5c(state,field<void *>(state,96),entry)){
                void *config=field<void *>(state,28);
                if(field<int>(config,212)){
                    for(unsigned i=0;i<2;++i){
                        if(field<unsigned char>(config,196+i*12)==255){
                            unsigned labels=field<unsigned>(cro_address_Battle_048258,4);
                            field<unsigned char>(config,196+i*12)=reinterpret_cast<unsigned char *>(&labels)[i];
                            field<int>(field<void *>(state,28),192+i*12)=entry->index;
                            break;
                        }
                    }
                    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
                    field<unsigned char>(field<void *>(state,28),52)=3;
                    field<void *>(field<void *>(state,28),60)=entry->participant;
                    field<unsigned char>(field<void *>(state,28),64)=entry->index;
                    cro_target_Battle_finish_06fc20(state);
                    ++field<int>(field<void *>(state,28),212);
                }else if(field<unsigned char>(config,0)==1&&field<unsigned char>(field<void *>(config,4),26)==2){
                    cro_target_Battle_activate_06f21c(field<void *>(state,40),2);
                    cro_target_Battle_adjust_06ed9c(field<void *>(state,40),field<unsigned char>(field<void *>(state,28),64));
                    cro_target_Battle_frame_06fc94(state,3);
                }else{
                    if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
                    field<unsigned char>(field<void *>(state,28),52)=2;
                    field<void *>(field<void *>(state,28),60)=entry->participant;
                    field<unsigned char>(field<void *>(state,28),64)=entry->index;
                    cro_target_Battle_finish_06fc20(state);
                }
            }else{
                void *message=field<void *>(state,96);
                if(!message)cro_target_Battle_assert_000188(0,0,0,0);
                if(field<void *>(state,96)!=message)cro_target_Battle_copy_000e88(field<void *>(state,96),message);
                field<unsigned char>(state,180)=1;field<unsigned char>(state,181)=1;
            }
            break;
        }
        case 2:
            cro_target_Battle_activate_06f21c(field<void *>(state,40),1);
            cro_target_Battle_select_06e5c4(state,field<unsigned char>(field<void *>(state,28),64));
            cro_target_Battle_frame_06fc94(state,3);
            break;
        case 3:
            cro_target_Battle_activate_06f21c(field<void *>(state,40),0);
            cro_target_Battle_select_06e5c4(state,field<unsigned char>(field<void *>(state,28),64));
            cro_target_Battle_frame_06fc94(state,3);
            break;
        case 6:cro_target_Battle_frame_06fc94(state,5);break;
        case 7:{
            void *view=field<void *>(field<void *>(state,28),24);
            int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
            cro_target_Battle_setup_06ecd4(view,first,second,field<int>(state,52));
            void *panel=field<void *>(view,120);
            cro_target_Battle_position_000e90(panel,0,static_cast<char *>(state)+60,first,second);
            cro_target_Battle_attach_000720(field<void *>(state,40),panel);
            cro_target_Battle_frame_06fc94(state,6);
            break;
        }
        case 8:{
            void *view=field<void *>(field<void *>(state,28),24);
            int first=field<int>(field<void *>(view,112),672),second=field<int>(field<void *>(view,112),676);
            cro_target_Battle_setup_06ec44(view,first,second,field<unsigned short>(state,56));
            void *panel=field<void *>(view,120);
            cro_target_Battle_position_000e90(panel,0,static_cast<char *>(state)+60,first,second);
            cro_target_Battle_attach_000720(field<void *>(state,40),panel);
            cro_target_Battle_frame_06fc94(state,6);
            break;
        }
        case 4:{
            RosterEntry *entry=static_cast<RosterEntry *>(cro_target_Battle_entry_06f1b0(field<void *>(state,40)));
            if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
            if(!entry->participant)cro_target_Battle_assert_000188(0,0,0,0);
            unsigned slot=0;
            if(field<int>(state,44)==17)slot=1;
            else if(field<int>(state,44)!=16)cro_target_Battle_assert_000188(0,0,0,0);
            unsigned labels=field<unsigned>(cro_address_Battle_048258,4);
            unsigned label=reinterpret_cast<unsigned char *>(&labels)[slot];
            if(cro_target_Battle_selected_048e34(state,field<void *>(state,96),slot)){
                ++field<int>(field<void *>(state,28),212);
                field<unsigned char>(field<void *>(state,28),196+12*slot)=label;
                field<int>(field<void *>(state,28),192+12*slot)=entry->index;
                field<int>(field<void *>(state,28),188+12*slot)=0;
                if(!entry)cro_target_Battle_assert_000188(0,0,0,0);
                field<unsigned char>(field<void *>(state,28),52)=3;
                field<void *>(field<void *>(state,28),60)=entry->participant;
                field<unsigned char>(field<void *>(state,28),64)=entry->index;
                cro_target_Battle_finish_06fc20(state);
            }else{
                void *message=field<void *>(state,96);
                if(!message)cro_target_Battle_assert_000188(0,0,0,0);
                if(field<void *>(state,96)!=message)cro_target_Battle_copy_000e88(field<void *>(state,96),message);
                field<unsigned char>(state,180)=1;field<unsigned char>(state,181)=1;
            }
            break;
        }
        }
    }
    bool check_exit=true;
    if(field<unsigned char>(state,72)==5){
        if(field<unsigned char>(state,176)){
            field<void *>(state,100)=0;
            cro_target_Battle_frame_06fc94(state,3);
        }else check_exit=false;
    }
    if(check_exit){
        if(field<unsigned char>(state,72)==6){
            void *panel=field<void *>(field<void *>(field<void *>(state,28),24),120);
            if(!method<Check>(panel,88)(panel)){
                cro_target_Battle_reset_000710(panel);
                cro_target_Battle_frame_06fc94(state,3);
            }
        }
        if(field<unsigned char>(state,72)==7&&!cro_target_Battle_busy_09d0cc(field<void *>(state,40)))cro_target_Battle_frame_06fc94(state,3);
        if(field<unsigned char>(state,72)==8){
            if(!field<int>(state,76)&&cro_target_Battle_ready_0008e0(cro_target_Battle_input_000558(),1)){
                cro_target_Battle_prompt_06eba8(field<void *>(state,40),3);
                ++field<int>(state,76);
            }
            if(field<int>(state,76)==1&&field<unsigned char>(field<void *>(state,40),216)==4)cro_target_Battle_frame_06fc94(state,9);
        }
    }
    if((!check_exit||field<unsigned char>(state,72)>2)&&field<unsigned char>(state,181)==1)cro_target_Battle_frame_06fc94(state,7);
    if(field<unsigned char>(state,72)==9)return 2;
    if(field<void *>(state,40))cro_target_Battle_poll_000700(field<void *>(state,40));
    return 0;
}

extern "C" int battle_stage_roster_frame_load(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    if(!field<void *>(state,32))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(state,28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),28))cro_target_Battle_assert_000188(0,0,0,0);
    if(!field<void *>(field<void *>(state,28),20))cro_target_Battle_assert_000188(0,0,0,0);
    int stage=field<int>(state,4);
    void *manager=field<void *>(field<void *>(state,28),20);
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


extern "C" int battle_volatile_view_roster_frame_command(void *state,void *,volatile const Command *command)
{
    if(field<unsigned char>(state,72)!=3&&(field<unsigned char>(state,72)!=7||field<unsigned char>(state,180)))return 0;
    field<int>(state,44)=command->id;field<int>(state,48)=command->arg1;field<int>(state,52)=command->arg2;
    field<unsigned short>(state,56)=command->item;
    field<float>(state,60)=command->x;field<float>(state,64)=command->y;field<float>(state,68)=command->z;
    signed char group[8];
    *reinterpret_cast<unsigned *>(group)=field<unsigned>(cro_address_Battle_0489d8,12);
    *reinterpret_cast<unsigned *>(group+4)=field<unsigned>(cro_address_Battle_0489d8,16);
    int id=command->id;
    for(unsigned i=0;i<6;++i)if(group[i]==id){cro_target_Battle_select_06e5c4(state,i);return 1;}
    *reinterpret_cast<unsigned *>(group)=field<unsigned>(cro_address_Battle_0489d8,8);
    for(unsigned i=0;i<4;++i)if(group[i]==id){field<unsigned char>(state,84)=6;cro_target_Battle_frame_06fc94(state,4);return 1;}
    *reinterpret_cast<unsigned *>(group)=field<unsigned>(cro_address_Battle_0489d8,0);
    for(unsigned i=0;i<2;++i)if(group[i]==id){field<unsigned char>(state,84)=4;cro_target_Battle_frame_06fc94(state,4);return 1;}
    switch(id){
    case 0:field<unsigned char>(state,84)=1;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 1:field<unsigned char>(state,84)=5;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 2:field<unsigned char>(state,84)=0;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 3:field<unsigned char>(state,84)=2;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 15:field<unsigned char>(state,84)=7;cro_target_Battle_frame_06fc94(state,4);return 1;
    case 14:field<unsigned char>(state,84)=8;cro_target_Battle_frame_06fc94(state,4);return 1;
    }
    return 0;
}

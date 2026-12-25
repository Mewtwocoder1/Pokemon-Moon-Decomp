#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
typedef void *(*Query)(void *);
struct ResourceRequest {int mode,id;unsigned char kind;unsigned char padding[3];void *heap;unsigned char priority;unsigned char padding2[3];void *other;unsigned char flags[4];int args[4];};
struct LoadRequest {int mode,id,extra;unsigned char priority,kind,padding[2];void *output;int flags[2];void *heap;int size;void *allocator;int args[5];};
struct FinishRequest {int mode,id;unsigned char kind,padding[3];void *heap;unsigned char enabled,padding2[3];int flags[2];};
struct SkillBinding {unsigned char command,mode,padding[2];union { int slot; float slot_word; }; int option;};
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

extern "C" int battle_skill_frame_selected_word_refined_0(void *state,void *panel,unsigned command)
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
    float selected=field<float>(panel,276);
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
                if(field<unsigned char>(state,84)){selected=binding->slot_word;field<float>(state,60)=selected;}
                else field<unsigned char>(state,52)=0;
            }
            break;
        }
    }
    if(!field<unsigned char>(state,52))return 0;
    field<unsigned char>(state,55)=field<unsigned char>(panel,440);
    field<float>(state,56)=selected;
    cro_target_Battle_frame_06be48(state,4);return 1;
}

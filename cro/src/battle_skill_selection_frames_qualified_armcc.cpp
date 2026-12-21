#include "battle_skill_selection_frames_armcc.cpp"

extern "C" int battle_volatile_fields_skill_frame_navigation(void *state,void *panel,void *input,void *direction)
{
    if(!panel)cro_target_Battle_assert_000188(0,0,0,0);
    if(field<unsigned char volatile>(state,40)!=3)return 0;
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
    if(field<unsigned char volatile>(panel,272)==2||field<unsigned char volatile>(panel,272)==4){
        int maximum=field<int volatile>(panel,168)-1;
        int previous=field<int volatile>(panel,276),selected=previous;
        cro_target_Battle_cursormax_001158(field<void * volatile>(state,188),maximum,0);
        cro_target_Battle_updaterepeat_000db0(field<void * volatile>(state,188),direction,selected,0,0);
        bool up=cro_target_Battle_isrepeat_000db8(field<void * volatile>(state,188),4)!=0;
        __nop();
        if(up){
            unsigned wrap=cro_target_Battle_cursorstart_06bb90(panel);
            selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,-1,panel,wrap);
            __nop();
        }else{
            bool down=cro_target_Battle_isrepeat_000db8(field<void * volatile>(state,188),8)!=0;
            __nop();
            if(down){
                unsigned wrap=cro_target_Battle_cursorend_06ba2c(panel);
                selected=cro_target_Battle_cursorstep_06bacc(state,selected,0,maximum,1,panel,wrap);
            }
        }
        if(selected!=previous){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void * volatile>(state,28),20))!=0;
            __nop();
            if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
            cro_target_Battle_selectindex_06b918(panel,selected);
            __nop();__nop();return 1;
        }
    }
    bool left=cro_target_Battle_repeat_000e98(input,1,0)!=0;
    __nop();
    if(left&&field<unsigned char volatile>(panel,272)==2){
        bool handled=cro_target_Battle_inputleft_06b8e4(panel)!=0;
        __nop();
        if(handled){
            bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void * volatile>(state,28),20))!=0;
            __nop();
            if(sound){cro_target_Battle_sound_000dc0(0x50005,0,-1,0);__nop();__nop();}
            return 1;
        }
    }
    bool right=cro_target_Battle_repeat_000e98(input,2,0)!=0;
    __nop();
    if(!right||field<unsigned char volatile>(panel,272)!=3)return 0;
    bool sound=cro_target_Battle_soundenabled_06eb28(field<void *>(field<void * volatile>(state,28),20))!=0;
    __nop();
    if(sound)cro_target_Battle_sound_000dc0(0x50005,0,-1,0);
    cro_target_Battle_inputright_06b8c0(panel);
    __nop();__nop();return 1;
}

extern "C" int battle_volatile_repeated_skill_frame_command(void *state,void *panel,unsigned command)
{
    if(field<unsigned char>(state,40)!=3)return 0;
    if(command==17){
        bool enabled=!field<unsigned char volatile>(state,53);
        field<unsigned char volatile>(state,53)=enabled;
        cro_target_Battle_toggle_06b824(panel,2,enabled);return 1;
    }
    if(command==16){
        field<unsigned char volatile>(state,54)=1;
        cro_target_Battle_toggle_06b824(panel,1,1);return 1;
    }
    if(field<unsigned char>(panel,272)==4&&command==18){
        field<unsigned char volatile>(state,54)=0;
        cro_target_Battle_toggle_06b824(panel,1,0);return 1;
    }
    field<unsigned char volatile>(state,52)=3;
    unsigned selected=field<unsigned>(panel,276);
    SkillBinding bindings[25];
    cro_target_Battle_clear_000628(bindings+16,108);
    cro_target_Battle_copy_000490(bindings,cro_address_Battle_0525ec,192);
    for(unsigned i=0;i<25;++i){
        if(bindings[i].command==command){
            SkillBinding *binding=&bindings[i];
            field<unsigned char volatile>(state,52)=binding->mode;
            cro_target_Battle_copy_000490(static_cast<char *>(state)+80,static_cast<char *>(panel)+176+24*binding->slot,22);
            Vector position;
            cro_target_Battle_buttonposition_001160(&position,cro_target_Battle_buttons_0010c8(panel),command);
            field<Vector>(state,68)=position;
            if(field<unsigned char volatile>(state,52)==2)field<unsigned char>(state,64)=binding->option;
            else if(field<unsigned char volatile>(state,52)==1){
                if(field<unsigned char>(state,84))field<int>(state,60)=binding->slot;
                else{field<unsigned char volatile>(state,52)=0;return 0;}
            }
            break;
        }
    }
    if(!field<unsigned char volatile>(state,52))return 0;
    field<unsigned char>(state,55)=field<unsigned char>(panel,440);
    field<unsigned>(state,56)=selected;
    cro_target_Battle_frame_06be48(state,4);return 1;
}

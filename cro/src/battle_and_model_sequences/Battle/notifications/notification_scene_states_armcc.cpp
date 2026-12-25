#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
extern "C" void cro_target_Battle_notification_089e94(void *,unsigned,unsigned);
extern "C" int cro_target_Battle_ready_089e3c(void *);
extern "C" void cro_target_Battle_clear_08a10c(void *);
extern "C" void *cro_target_Battle_record_08a034(void *);
extern "C" int cro_target_Battle_haschoices_08bfac(void *);
extern "C" void cro_target_Battle_update_089cb0(void *,const unsigned short *);
extern "C" int cro_target_Battle_choose_05da4c(void *,unsigned char *);
extern "C" void cro_target_Battle_select_08bfe4(void *,int,unsigned char);
extern "C" int cro_target_Battle_gamecondition_089d80(void *);
extern "C" int cro_target_Battle_flag_08c050(void *);
extern "C" int cro_target_Battle_flag_08c030(void *);
extern "C" int cro_target_Battle_mode_091738(void *);
extern "C" void cro_target_Battle_update_0dbcd8(void *);
extern "C" void cro_target_Battle_reset_089cbc(void *);
extern "C" int cro_target_Battle_flag_0900dc(void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" int cro_target_Battle_flag_090634(void *,int);
extern "C" int cro_target_Battle_slot_08cdc8(void *,unsigned);
extern "C" void cro_target_Battle_update_010d38(void *,int);
extern "C" void cro_target_Battle_update_0101dc(void *,int,int,int);
extern "C" int cro_target_Battle_time_091c1c(void *);
extern "C" void cro_target_Battle_start_0ab65c(void *);
extern "C" int cro_target_Battle_next_0ab598(void *,unsigned *,unsigned char *,unsigned char *,unsigned *);
extern "C" int cro_target_Battle_available_0dd324(void *);
extern "C" void *cro_target_Battle_lookup_08ebd8(void *,unsigned);
extern "C" unsigned cro_target_Battle_count_08f92c(void *);
extern "C" int cro_target_Battle_type_0909e8(void *);
extern "C" void *cro_target_Battle_lookup_09167c(void *,unsigned,unsigned);
static __forceinline void clear_records(void *state)
{
    for(unsigned i=0;i<4;++i){
        Byte *record=static_cast<Byte *>(state)+12*i;
        if(record[6036]!=255)cro_target_Battle_clear_08a10c(field<void *>(record,6028));
    }
}
template<unsigned Command,unsigned Waiting,unsigned Done>
static __forceinline unsigned advance_notice(void *state,unsigned *phase)
{
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:
        cro_target_Battle_notification_089e94(state,Command,4);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            return Done;
        }
        break;
    }
    return Waiting;
}
template<unsigned Command,unsigned Waiting,unsigned Done>
static __forceinline unsigned advance_notice_delayed(void *state,unsigned *phase)
{
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:
        cro_target_Battle_notification_089e94(state,Command,4);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            ++*phase;
        }
        break;
    case 2:return Done;
    }
    return Waiting;
}
template<unsigned Command,unsigned Waiting,unsigned Done>
static __forceinline unsigned clear_then_notice(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        clear_records(state);
        cro_target_Battle_notification_089e94(state,Command,4);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            return Done;
        }
        break;
    }
    return Waiting;
}
template<unsigned Command,unsigned Waiting,unsigned Done>
static __forceinline unsigned clear_choices_then_notice(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        field<int>(state,20)=0;field<int>(state,24)=0;
        clear_records(state);
        cro_target_Battle_notification_089e94(state,Command,4);
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            return Done;
        }
        break;
    }
    return Waiting;
}
template<unsigned Command,unsigned Waiting,unsigned Done>
static __forceinline unsigned advance_choice_notice(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:cro_target_Battle_notification_089e94(state,Command,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            *phase=cro_target_Battle_haschoices_08bfac(field<void *>(state,8))?2:6;
        }
        break;
    case 2:cro_target_Battle_notification_089e94(state,28,4);++*phase;break;
    case 3:
        if(cro_target_Battle_ready_089e3c(state)){
            for(unsigned i=0;i<4;++i){
                Byte *entry=static_cast<Byte *>(state)+6028+12*i;
                if(entry[8]!=255){
                    void *record=cro_target_Battle_record_08a034(field<void *>(entry,0));
                    field<unsigned short>(state,6272+2*i)=field<unsigned short>(record,12);
                }
            }
            cro_target_Battle_update_089cb0(field<void *>(state,16),reinterpret_cast<unsigned short *>(static_cast<Byte *>(state)+6272));
            clear_records(state);
            ++*phase;
        }
        break;
    case 4:cro_target_Battle_notification_089e94(state,29,4);++*phase;break;
    case 5:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            ++*phase;
        }
        break;
    case 6:return Done;
    }
    return Waiting;
}
// Batch source.
// CRO file offset 0xca2c. Advance notification command 23.
extern "C" unsigned battle_scene_notification_phase_23(void *state,unsigned *phase)
{
    return advance_notice_delayed<23,30,36>(state,phase);
}
// CRO file offset 0xcb28. Advance notification command 22.
extern "C" unsigned battle_scene_notification_phase_22(void *state,unsigned *phase)
{
    return advance_notice_delayed<22,32,37>(state,phase);
}
// CRO file offset 0xcd2c. Advance notification command 25.
extern "C" unsigned battle_scene_notification_phase_25(void *state,unsigned *phase)
{
    return advance_notice<25,37,38>(state,phase);
}
// CRO file offset 0xcdcc. Advance notification command 8.
extern "C" unsigned battle_scene_notification_phase_8(void *state,unsigned *phase)
{
    return clear_then_notice<8,17,18>(state,phase);
}
// CRO file offset 0xceac. Advance notification command 19.
extern "C" unsigned battle_scene_notification_phase_19(void *state,unsigned *phase)
{
    return advance_notice_delayed<19,33,36>(state,phase);
}
// CRO file offset 0xcf58. Advance notification command 17.
extern "C" unsigned battle_scene_notification_phase_17(void *state,unsigned *phase)
{
    return advance_notice<17,26,27>(state,phase);
}
// CRO file offset 0xcff8. Advance notification command 20.
extern "C" unsigned battle_scene_notification_phase_20(void *state,unsigned *phase)
{
    return advance_notice_delayed<20,34,36>(state,phase);
}
// CRO file offset 0xd21c. Advance notification command 11.
extern "C" unsigned battle_scene_notification_phase_11(void *state,unsigned *phase)
{
    return clear_choices_then_notice<11,25,5>(state,phase);
}
// CRO file offset 0xd3e4. Advance notification command 21.
extern "C" unsigned battle_scene_notification_phase_21(void *state,unsigned *phase)
{
    return advance_notice_delayed<21,35,36>(state,phase);
}
// CRO file offset 0xd6a0. Advance notification command 13.
extern "C" unsigned battle_scene_notification_phase_13(void *state,unsigned *phase)
{
    return advance_notice<13,4,5>(state,phase);
}
// CRO file offset 0xd75c. Advance notification command 12.
extern "C" unsigned battle_scene_notification_phase_12(void *state,unsigned *phase)
{
    return advance_notice<12,2,3>(state,phase);
}
// CRO file offset 0xd7fc. Advance notification command 15.
extern "C" unsigned battle_scene_notification_phase_15(void *state,unsigned *phase)
{
    return advance_choice_notice<15,16,17>(state,phase);
}
// CRO file offset 0xda24. Advance notification command 14.
extern "C" unsigned battle_scene_notification_phase_14(void *state,unsigned *phase)
{
    return advance_choice_notice<14,7,8>(state,phase);
}
// CRO file offset 0xdc64. Advance notification command 6.
extern "C" unsigned battle_scene_notification_phase_6(void *state,unsigned *phase)
{
    return advance_notice<6,3,4>(state,phase);
}
// CRO file offset 0xdd9c. Advance notification command 7.
extern "C" unsigned battle_scene_notification_phase_7(void *state,unsigned *phase)
{
    return clear_then_notice<7,8,9>(state,phase);
}
// CRO file offset 0xde74. Advance notification command 2.
extern "C" unsigned battle_scene_notification_phase_2(void *state,unsigned *phase)
{
    return advance_notice<2,10,11>(state,phase);
}
// CRO file offset 0xe014. Advance notification command 16.
extern "C" unsigned battle_scene_notification_phase_16(void *state,unsigned *phase)
{
    return advance_choice_notice<16,21,22>(state,phase);
}
// CRO file offset 0xe2b8. Advance notification command 9.
extern "C" unsigned battle_scene_notification_phase_9(void *state,unsigned *phase)
{
    return clear_choices_then_notice<9,22,23>(state,phase);
}
// CRO file offset 0xcc2c. Save the current scene and participant selection.
extern "C" unsigned battle_scene_notification_selection(void *state)
{
    unsigned short mode=cro_target_Battle_gamecondition_089d80(field<void *volatile>(state,8));
    Byte *selection=static_cast<Byte *>(state)+6144;
    field<unsigned short>(selection,22)=mode;
    field<unsigned char>(state,6168)=field<unsigned char>(field<void *volatile>(state,8),2685);
    field<unsigned short>(selection,20)=field<unsigned char>(field<void *volatile>(state,8),2686);
    return 29;
}
// CRO file offset 0xcc6c. Choose the notification flow from the battle scenario.
extern "C" unsigned battle_scene_notification_branch(void *state)
{
    unsigned mode=cro_target_Battle_gamecondition_089d80(field<void *>(state,8));
    if(cro_target_Battle_flag_08c050(field<void *>(state,8))){
        if(cro_target_Battle_flag_08c030(field<void *>(state,8)))return 31;
        return 32;
    }
    unsigned layout=cro_target_Battle_mode_091738(field<void *>(state,8));
    if(layout==1)return 30;
    if(layout==2)return 31;
    if(layout==3)return 32;
    if(layout==0){
        if(mode==1)return 33;
        if(mode==0||mode==2)return 34;
        if(mode==5)return 35;
    }else if(mode==1)cro_target_Battle_update_0dbcd8(field<void *>(state,8));
    return 36;
}
// CRO file offset 0xd0a4. Advance notification 18 and synchronize participant selection.
extern "C" unsigned battle_scene_notification_phase_18(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:cro_target_Battle_notification_089e94(state,18,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            unsigned char side;
            int index=cro_target_Battle_choose_05da4c(field<void *>(state,16),&side);
            cro_target_Battle_select_08bfe4(field<void *>(state,8),index,side);
            return 28;
        }
        break;
    }
    return 27;
}
// CRO file offset 0xd164. Collect sequenced notification records.
extern "C" void battle_scene_collect_notices(void *state)
{
    unsigned cursor=0;
    field<unsigned>(state,6268)=0;
    void *source=static_cast<Byte *>(state)+6076;
    cro_target_Battle_start_0ab65c(source);
    unsigned char slot,count;
    unsigned values[5];
    while(cro_target_Battle_next_0ab598(source,&cursor,&slot,&count,values)){
        for(unsigned i=0;i<count;++i)field<unsigned>(state,6172+slot*24+i*4)=values[i];
        field<unsigned char>(state,6268+slot)=count;
    }
}
// CRO file offset 0xd300. Apply a typed scene notification.
extern "C" unsigned battle_scene_apply_notice(void *state)
{
    int mode=field<unsigned char>(field<void *volatile>(state,16),3608);
    int slot=field<unsigned char>(field<void *volatile>(state,16),3603);
    int value=field<int>(field<void *volatile>(state,16),3604);
    cro_target_Battle_update_0101dc(field<void *>(state,8),slot,value,mode);
    return 25;
}
// CRO file offset 0xd348. Find the next active notification time.
extern "C" int battle_scene_next_notice_time(void *state)
{
    unsigned short earliest=0;
    int result=40;
    for(unsigned i=0;i<4;++i){
        Byte *entry=static_cast<Byte *>(state)+6028+12*i;
        if(entry[8]!=255){
            void *record=cro_target_Battle_record_08a034(field<void *>(entry,0));
            unsigned short time=field<unsigned short>(record,4);
            if(time!=0&&(earliest==0||earliest>time)){
                earliest=time;
                result=cro_target_Battle_time_091c1c(record);
            }
        }
    }
    if(earliest==0){earliest=1;result=0;}
    field<unsigned short>(state,6156)=earliest;
    return result;
}
// CRO file offset 0xd490. Start and finish notification zero.
extern "C" unsigned battle_scene_notification_phase_0(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        cro_target_Battle_notification_089e94(state,0,4);
        ++*phase;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            return 1;
        }
        break;
    }
    return 0;
}
// CRO file offset 0xd584. Check outstanding choices and run notification one.
extern "C" unsigned battle_scene_notification_phase_1(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        if(cro_target_Battle_haschoices_08bfac(field<void *>(state,8))){
            for(unsigned i=0;i<4;++i){
                Byte *entry=static_cast<Byte *>(state)+6028+12*i;
                if(entry[8]!=255&&field<unsigned short>(state,6272+2*i)==0)return 26;
            }
        }
        ++*phase;
    case 1:
        cro_target_Battle_notification_089e94(state,1,4);++*phase;break;
    case 2:
        if(cro_target_Battle_ready_089e3c(state)){
            cro_target_Battle_reset_089cbc(state);
            clear_records(state);
            return 6;
        }
        break;
    }
    return 5;
}
// CRO file offset 0xdd04. Select the scene state from notification kind.
extern "C" unsigned battle_scene_select_notification_kind(void *state)
{
    switch(field<unsigned char>(field<void *>(state,6152),66)){
    case 0:return 5;
    case 1:return 19;
    case 2:return 13;
    case 3:return 24;
    case 4:return 17;
    case 5:{
        unsigned char side;
        int index=cro_target_Battle_choose_05da4c(field<void *>(state,16),&side);
        cro_target_Battle_select_08bfe4(field<void *>(state,8),index,side);
        return 28;
    }
    case 6:return 37;
    default:return 5;
    }
}
// CRO file offset 0xdf14. Check the current participant's notification status.
extern "C" unsigned battle_scene_current_notice_status(void *state)
{
    unsigned slot=field<unsigned char>(field<void *>(state,8),2686);
    void *record=cro_target_Battle_record_08a034(field<void *>(state,6028+12*slot));
    return field<unsigned char>(record,12)==0?13:12;
}
// CRO file offset 0xdf54. Advance notification 24 and select the post-notice state.
extern "C" unsigned battle_scene_notification_phase_24(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        cro_target_Battle_notification_089e94(state,24,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);++*phase;
        }
        break;
    case 2:return cro_target_Battle_flag_0900dc(field<void *>(state,8))?37:36;
    }
    return 31;
}
// CRO file offset 0xe220. Select the alternate scene state by notification kind.
extern "C" unsigned battle_scene_select_alternate_notice(void *state)
{
    switch(field<unsigned char>(field<void *>(state,6152),66)){
    case 0:return 5;
    case 1:return 19;
    case 2:return 13;
    case 3:return 24;
    case 4:return 22;
    case 5:{
        unsigned char side;
        int index=cro_target_Battle_choose_05da4c(field<void *>(state,16),&side);
        cro_target_Battle_select_08bfe4(field<void *>(state,8),index,side);
        return 28;
    }
    case 6:return 37;
    default:return 5;
    }
}
// CRO file offset 0xe39c. Select the next scene phase based on notification requirements.
extern "C" unsigned battle_scene_choose_notice_phase(void *state)
{
    unsigned char *count=static_cast<unsigned char *>(state)+6285;
    switch(field<unsigned char>(field<void *>(state,6152),66)){
    case 0:return 5;
    case 1:
        if(*count==0)cro_target_Battle_assert_000188(0,0,0,0);
        return 19;
    case 2:
        if(!cro_target_Battle_mode_091738(field<void *>(state,8))&&
           !cro_target_Battle_flag_090634(field<void *>(state,8),32768)&&
           !cro_target_Battle_flag_090634(field<void *>(state,8),16384)){
            unsigned mode=field<unsigned char>(field<void *>(state,8),2660);
            if(mode==0||mode==3){
                for(unsigned i=0;i<*count;++i){
                    unsigned char slot=field<unsigned char>(state,6281+i);
                    if(cro_target_Battle_slot_08cdc8(field<void *>(state,8),slot)==0)return 10;
                }
            }
        }
        return 13;
    case 3:return 24;
    case 4:return 8;
    case 5:{
        unsigned char side;
        int index=cro_target_Battle_choose_05da4c(field<void *>(state,16),&side);
        cro_target_Battle_select_08bfe4(field<void *>(state,8),index,side);
        return 28;
    }
    case 6:return 37;
    case 7:
        cro_target_Battle_update_010d38(field<void *>(state,8),field<unsigned char>(field<void *>(state,16),3648));
        return 28;
    default:
        cro_target_Battle_assert_000188(0,0,0,0);return 37;
    }
}
// CRO file offset 0xe548. Reset the notice time and advance notification 27.
extern "C" unsigned battle_scene_notification_phase_27(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        field<unsigned short>(state,6156)=0;
        cro_target_Battle_notification_089e94(state,27,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){clear_records(state);return 40;}
        break;
    }
    return 39;
}
// CRO file offset 0xe5f8. Advance notification 4, finalizing the scene notification list.
extern "C" unsigned battle_scene_notification_phase_4(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:cro_target_Battle_notification_089e94(state,4,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            cro_target_Battle_reset_089cbc(state);clear_records(state);return 20;
        }
        break;
    }
    return 19;
}
// CRO file offset 0xe6a4. Resolve the notification target and advance the choice.
extern "C" unsigned battle_scene_notification_phase_5(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:
        if(cro_target_Battle_available_0dd324(field<void *>(state,8))){
            unsigned char *count=static_cast<Byte *>(state)+6285;
            if(*count){
                unsigned i=0;
                for(;i<*count;++i){
                    if(!cro_target_Battle_slot_08cdc8(field<void *>(state,8),field<unsigned char>(state,6281+i)))break;
                }
                if(i==*count){
                    unsigned slot=field<unsigned char>(field<void *>(state,8),2686);
                    if(cro_target_Battle_count_08f92c(cro_target_Battle_lookup_08ebd8(field<void *>(state,12),slot))>=2){
                        unsigned selected=31;
                        if(field<unsigned char>(state,6048)==255)selected=31;
                        else {
                            void *record=cro_target_Battle_record_08a034(field<void *>(state,6040));
                            void *selection=static_cast<Byte *>(record)+16;
                            if(cro_target_Battle_type_0909e8(selection)==3){
                                unsigned target=(field<unsigned>(selection,0)>>7)&7;
                                selected=field<unsigned char>(cro_target_Battle_lookup_09167c(field<void *>(state,12),1,target),25);
                            }
                        }
                        field<unsigned char>(state,6280)=selected;
                        cro_target_Battle_notification_089e94(state,5,0);
                    }
                }
            }
        }
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            cro_target_Battle_reset_089cbc(state);
            clear_records(state);return 15;
        }
        break;
    }
    return 14;
}
// CRO file offset 0xe868. Advance notification 10 and select the result.
extern "C" unsigned battle_scene_notification_phase_10(void *state,unsigned *phase)
{
    switch(*phase){
    case 0:cro_target_Battle_notification_089e94(state,10,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            return field<signed char>(field<void *>(state,6152),65)?37:13;
        }
        break;
    }
    return 12;
}


extern "C" unsigned battle_capture_scene_notification_phase_16(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    return advance_choice_notice<16,21,22>(state,phase);
}

extern "C" unsigned battle_capture_scene_notification_phase_15(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    return advance_choice_notice<15,16,17>(state,phase);
}

extern "C" unsigned battle_capture_scene_notification_phase_14(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    return advance_choice_notice<14,7,8>(state,phase);
}

extern "C" unsigned battle_capture_scene_notification_phase_18(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    switch(*phase){
    case 0:cro_target_Battle_notification_089e94(state,18,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            unsigned char side;
            int index=cro_target_Battle_choose_05da4c(field<void *>(state,16),&side);
            cro_target_Battle_select_08bfe4(field<void *>(state,8),index,side);
            return 28;
        }
        break;
    }
    return 27;
}

extern "C" unsigned battle_capture_scene_notification_phase_10(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    __schedule_barrier();
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    switch(*phase){
    case 0:cro_target_Battle_notification_089e94(state,10,4);++*phase;break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            clear_records(state);
            return field<signed char>(field<void *>(state,6152),65)?37:13;
        }
        break;
    }
    return 12;
}

extern "C" unsigned battle_capture_reverse_scene_notification_phase_5(void *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    switch(*phase){
    case 0:
        if(cro_target_Battle_available_0dd324(field<void *>(state,8))){
            unsigned char *count=static_cast<Byte *>(state)+6285;
            if(*count){
                unsigned i=0;
                for(;i<*count;++i){
                    if(!cro_target_Battle_slot_08cdc8(field<void *>(state,8),field<unsigned char>(state,6281+i)))break;
                }
                if(i==*count){
                    unsigned slot=field<unsigned char>(field<void *>(state,8),2686);
                    if(cro_target_Battle_count_08f92c(cro_target_Battle_lookup_08ebd8(field<void *>(state,12),slot))>=2){
                        unsigned selected=31;
                        if(field<unsigned char>(state,6048)==255)selected=31;
                        else {
                            void *record=cro_target_Battle_record_08a034(field<void *>(state,6040));
                            void *selection=static_cast<Byte *>(record)+16;
                            if(cro_target_Battle_type_0909e8(selection)==3){
                                unsigned target=(field<unsigned>(selection,0)>>7)&7;
                                selected=field<unsigned char>(cro_target_Battle_lookup_09167c(field<void *>(state,12),1,target),25);
                            }
                        }
                        field<unsigned char>(state,6280)=selected;
                        cro_target_Battle_notification_089e94(state,5,0);
                    }
                }
            }
        }
        ++*phase;
        break;
    case 1:
        if(cro_target_Battle_ready_089e3c(state)){
            cro_target_Battle_reset_089cbc(state);
            clear_records(state);return 15;
        }
        break;
    }
    return 14;
}

extern "C" unsigned battle_capture_reverse_scene_notification_phase_8(void *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    return clear_then_notice<8,17,18>(state,phase);
}

extern "C" unsigned battle_capture_reverse_scene_notification_phase_7(void *incoming_state, unsigned *incoming_phase)
{
    unsigned *phase = incoming_phase;
    __schedule_barrier();
    void *state = incoming_state;
    __schedule_barrier();

    return clear_then_notice<7,8,9>(state,phase);
}


extern "C" unsigned battle_stage_scene_choose_notice_phase(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    unsigned char *count=static_cast<unsigned char *>(state)+6285;
    switch(field<unsigned char>(field<void *>(state,6152),66)){
    case 0:return 5;
    case 1:
        if(*count==0)cro_target_Battle_assert_000188(0,0,0,0);
        return 19;
    case 2:
        if(!cro_target_Battle_mode_091738(field<void *>(state,8))&&
           !cro_target_Battle_flag_090634(field<void *>(state,8),32768)&&
           !cro_target_Battle_flag_090634(field<void *>(state,8),16384)){
            unsigned mode=field<unsigned char>(field<void *>(state,8),2660);
            if(mode==0||mode==3){
                for(unsigned i=0;i<*count;++i){
                    unsigned char slot=field<unsigned char>(state,6281+i);
                    if(cro_target_Battle_slot_08cdc8(field<void *>(state,8),slot)==0)return 10;
                }
            }
        }
        return 13;
    case 3:return 24;
    case 4:return 8;
    case 5:{
        unsigned char side;
        int index=cro_target_Battle_choose_05da4c(field<void *>(state,16),&side);
        cro_target_Battle_select_08bfe4(field<void *>(state,8),index,side);
        return 28;
    }
    case 6:return 37;
    case 7:
        cro_target_Battle_update_010d38(field<void *>(state,8),field<unsigned char>(field<void *>(state,16),3648));
        return 28;
    default:
        cro_target_Battle_assert_000188(0,0,0,0);return 37;
    }
}

extern "C" unsigned battle_stage_scene_notification_phase_9(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    return clear_choices_then_notice<9,22,23>(state,phase);
}

extern "C" unsigned battle_stage_scene_notification_phase_11(void *incoming_state, unsigned *incoming_phase)
{
    void *state = incoming_state;
    unsigned *phase = incoming_phase;
    __schedule_barrier();

    return clear_choices_then_notice<11,25,5>(state,phase);
}

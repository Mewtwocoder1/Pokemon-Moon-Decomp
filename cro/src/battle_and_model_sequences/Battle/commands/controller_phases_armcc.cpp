#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
struct CallbackPair {unsigned function,adjustment;};
extern "C" void cro_target_Battle_prepare_08953c(void *);
extern "C" void cro_target_Battle_prepare_088fc4(void *);
extern "C" void cro_target_Battle_bind_0899fc(void *,void *,int);
extern "C" void cro_target_Battle_setup_08942c(void *,void *,int,int);
extern "C" void cro_target_Battle_setup_088e28(void *,void *,void *);
extern "C" void cro_target_Battle_setup_088d20(void *,void *);
extern "C" void cro_target_Battle_setup_088cac(void *);
extern "C" void cro_target_Battle_setup_088c3c(void *,void *,unsigned);
extern "C" int cro_target_Battle_ready_088ba0(void *);
extern "C" void cro_target_Battle_setup_0893d0(void *);
extern "C" unsigned cro_target_Battle_count_000290(void *);
extern "C" void *cro_target_Battle_entry_0002f0(void *,unsigned);
extern "C" unsigned cro_target_Battle_id_0002a0(void *);
extern "C" int cro_target_Battle_lookup_088940(void *,unsigned);
extern "C" void cro_target_Battle_register_0ac29c(void *,void *);
extern "C" const Byte cro_address_Battle_00fc80[],cro_address_Battle_010580[],cro_address_Battle_010810[];
extern "C" int cro_target_Battle_assign_0889bc(void *,void *,unsigned,unsigned,int);
extern "C" unsigned cro_target_Battle_slot_089b38(unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_prepare_002d20(void *);
extern "C" void cro_target_Battle_prepare_0039dc(void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" int cro_target_Battle_ready_08997c();
extern "C" void cro_target_Battle_notify_08883c(void *);
extern "C" void cro_target_Battle_update_01176c(void *);
extern "C" int cro_target_Battle_update_00e93c(void *);
extern "C" void cro_target_Battle_collect_08a168(void *,void *);
extern "C" int cro_target_Battle_ready_08885c(void *);
extern "C" void cro_target_Battle_collect_088854(void *,void *);
extern "C" unsigned cro_target_Battle_score_088934(void *);
extern "C" unsigned cro_target_Battle_score_01cbbc(void *,unsigned);
extern "C" void *cro_target_Battle_lookup_08ebd8(void *,unsigned);
extern "C" void *cro_target_Battle_record_08e194(void *,unsigned);
extern "C" unsigned cro_target_Battle_stat_0903c4(void *,unsigned);
extern "C" unsigned cro_target_Battle_score_0dfd04(void *,unsigned);
extern "C" unsigned cro_target_Battle_count_0888b4(void *);
extern "C" int cro_target_Battle_slotvalid_0894e8(unsigned,unsigned,unsigned);
extern "C" void cro_target_Battle_publish_0002f8(unsigned,unsigned);
static __forceinline void register_entries(void *state,void *list)
{
    unsigned count=cro_target_Battle_count_000290(list);
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_entry_0002f0(list,i);
        if(cro_target_Battle_lookup_088940(state,cro_target_Battle_id_0002a0(entry)))
            cro_target_Battle_register_0ac29c(field<void *>(state,0),entry);
    }
}
template<unsigned Mode,const Byte *Table>
static __forceinline int setup_phase(void *state,unsigned *phase)
{
    void *config=field<void *>(state,12);
    unsigned mode=field<Byte>(config,0);
    if(mode!=0)mode=0;
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:
        if(Mode==1)field<Byte>(state,2686)=0;
        cro_target_Battle_prepare_08953c(state);
        if(Mode==2){
            register_entries(state,field<void *>(state,2572));
            register_entries(state,field<void *>(state,2588));
        }
        break;
    case 1:cro_target_Battle_prepare_088fc4(state);break;
    case 2:
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        cro_target_Battle_setup_08942c(state,field<void *>(state,2616),0,0);
        break;
    case 3:
        cro_target_Battle_setup_08942c(state,field<void *>(state,2616),1,0);
        if(Mode==0){
            cro_target_Battle_setup_08942c(state,field<void *>(state,2616),2,0);
            cro_target_Battle_setup_08942c(state,field<void *>(state,2616),3,0);
        }
        break;
    case 4:
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        cro_target_Battle_setup_08942c(state,field<void *>(state,2620),0,1);
        break;
    case 5:
        cro_target_Battle_setup_08942c(state,field<void *>(state,2620),1,1);
        if(Mode==0){
            cro_target_Battle_setup_08942c(state,field<void *>(state,2620),2,1);
            cro_target_Battle_setup_08942c(state,field<void *>(state,2620),3,1);
        }
        break;
    case 6:
        cro_target_Battle_setup_088e28(state,field<void *>(state,0),config);
        cro_target_Battle_setup_088d20(state,field<void *>(state,12));
        break;
    case 7:cro_target_Battle_setup_088cac(state);break;
    case 8:
        cro_target_Battle_setup_088c3c(state,config,mode);
        ++*phase;
    case 9:
        if(!cro_target_Battle_ready_088ba0(state))return 0;
        break;
    case 10:
        cro_target_Battle_setup_0893d0(field<void *>(state,2696));
        field<CallbackPair>(state,2560)=field<CallbackPair>(Table,76);
        break;
    default:return 1;
    }
    ++*phase;
    return 0;
}
// Batch source.
// CRO file offset 0xfa50.
extern "C" int battle_controller_setup_standard(void *state,unsigned *phase)
{
    return setup_phase<0,cro_address_Battle_00fc80>(state,phase);
}
// CRO file offset 0x101dc.
extern "C" void battle_controller_assign_participant(void *state,unsigned slot,unsigned value,unsigned mode)
{
    if(!cro_target_Battle_assign_0889bc(state,field<void *>(state,2616),slot,value,0) ||
       !cro_target_Battle_assign_0889bc(state,field<void *>(state,2620),slot,value,1)){
        cro_target_Battle_assert_000188(0,0,0,0);
        return;
    }
    unsigned index=cro_target_Battle_slot_089b38(3,0,slot);
    if(index!=4 && field<void *>(state,2704+4*index)){
        void *participant=field<void *>(state,2704+4*index);
        switch(mode){
        case 0:cro_target_Battle_prepare_002d20(participant);break;
        case 1:cro_target_Battle_prepare_0039dc(participant);break;
        default:cro_target_Battle_assert_000188(0,0,0,0);break;
        }
    }else cro_target_Battle_assert_000188(0,0,0,0);
    field<Byte>(state,2660)=3;
}
// CRO file offset 0x103ac.
extern "C" int battle_controller_setup_special(void *state,unsigned *phase)
{
    return setup_phase<1,cro_address_Battle_010580>(state,phase);
}
// CRO file offset 0x10584.
extern "C" int battle_controller_setup_link(void *state,unsigned *phase)
{
    return setup_phase<2,cro_address_Battle_010810>(state,phase);
}
// CRO file offset 0x108cc.
extern "C" void battle_controller_collect_statistics(void *state)
{
    if(field<Byte>(field<void *>(state,12),100))return;
    if(!field<void *>(state,2696))return;
    void *record=field<void *>(field<void *>(state,2696),16);
    if(!record)return;
    Byte *dest=static_cast<Byte *>(field<void *>(state,12))+992;
    field<unsigned>(dest,0)=cro_target_Battle_score_088934(record);
    field<unsigned short>(dest,6)=cro_target_Battle_score_01cbbc(record,0);
    field<unsigned short>(dest,8)=field<unsigned short>(record,8160);
    field<unsigned short>(dest,10)=field<unsigned short>(record,8162);
    field<unsigned short>(dest,12)=field<unsigned short>(record,8164);
    field<unsigned short>(dest,14)=field<unsigned short>(record,8166);
    field<unsigned short>(dest,16)=field<unsigned short>(record,8170);
    if(field<Byte>(field<void *>(state,12),972)==1)field<unsigned short>(dest,18)=1;
    void *list=cro_target_Battle_lookup_08ebd8(field<void *>(state,2620),0);
    unsigned count=field<Byte>(list,24);
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_record_08e194(list,static_cast<Byte>(i));
        field<unsigned short>(dest,24)+=field<Byte>(entry,572);
        field<unsigned short>(dest,4)+=cro_target_Battle_stat_0903c4(entry,13);
    }
    field<unsigned short>(dest,22)=cro_target_Battle_score_0dfd04(record,0);
    field<unsigned short>(dest,20)=cro_target_Battle_count_0888b4(cro_target_Battle_lookup_08ebd8(field<void *>(state,2620),1));
    if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),3)){
        void *extra=cro_target_Battle_lookup_08ebd8(field<void *>(state,2620),3);
        if(extra)field<unsigned short>(dest,20)+=cro_target_Battle_count_0888b4(extra);
    }
    if(field<Byte>(field<void *>(state,12),103)!=1)cro_target_Battle_publish_0002f8(29,field<unsigned short>(dest,10));
}
// CRO file offset 0x10ad4.
extern "C" int battle_controller_wait_notifications(void *state)
{
    Byte flags=field<Byte>(state,2692);
    if(flags&1){
        if(flags&2)return 1;
    }else if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        for(unsigned i=0;i<4;++i){
            void *participant=field<void *>(state,2704+4*i);
            if(participant)cro_target_Battle_notify_08883c(participant);
        }
    }
    cro_target_Battle_update_01176c(state);
    int result=cro_target_Battle_update_00e93c(field<void *>(state,2696));
    void *summary=&field<unsigned>(state,2632);
    if(result)cro_target_Battle_collect_08a168(field<void *>(state,2696),summary);
    for(unsigned i=0;i<4;++i){
        void *participant=field<void *>(state,2704+4*i);
        if(participant && !field<Byte>(state,2608+i))
            field<Byte>(state,2608+i)=cro_target_Battle_ready_08885c(participant);
    }
    if((!field<void *>(state,2704)||field<Byte>(state,2608)) &&
       (!field<void *>(state,2708)||field<Byte>(state,2609)) &&
       (!field<void *>(state,2712)||field<Byte>(state,2610)) &&
       (!field<void *>(state,2716)||field<Byte>(state,2611))){
        cro_target_Battle_collect_088854(field<void *>(state,2704+4*field<Byte>(state,2686)),summary);
        result=1;
    }
    void *view=field<void *>(state,16);
    field<void (**)(void *)>(view,0)[6](view);
    return result;
}


extern "C" int battle_sequence_body_controller_wait_notifications(void *incoming_state)
{
    void *state = incoming_state;
    __schedule_barrier();

    Byte flags=field<Byte>(state,2692);
    __schedule_barrier();
    if(flags&1){
        if(flags&2)return 1;
    }else if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        for(unsigned i=0;i<4;++i){
            void *participant=field<void *>(state,2704+4*i);
            if(participant)cro_target_Battle_notify_08883c(participant);
        }
    }
    cro_target_Battle_update_01176c(state);
    int result=cro_target_Battle_update_00e93c(field<void *>(state,2696));
    void *summary=&field<unsigned>(state,2632);
    if(result)cro_target_Battle_collect_08a168(field<void *>(state,2696),summary);
    for(unsigned i=0;i<4;++i){
        void *participant=field<void *>(state,2704+4*i);
        if(participant && !field<Byte>(state,2608+i))
            field<Byte>(state,2608+i)=cro_target_Battle_ready_08885c(participant);
    }
    if((!field<void *>(state,2704)||field<Byte>(state,2608)) &&
       (!field<void *>(state,2708)||field<Byte>(state,2609)) &&
       (!field<void *>(state,2712)||field<Byte>(state,2610)) &&
       (!field<void *>(state,2716)||field<Byte>(state,2611))){
        cro_target_Battle_collect_088854(field<void *>(state,2704+4*field<Byte>(state,2686)),summary);
        result=1;
    }
    void *view=field<void *>(state,16);
    field<void (**)(void *)>(view,0)[6](view);
    return result;
}


extern "C" void battle_volatile_fields_controller_assign_participant(void *state,unsigned slot,unsigned value,unsigned mode)
{
    if(!cro_target_Battle_assign_0889bc(state,field<void * volatile>(state,2616),slot,value,0) ||
       !cro_target_Battle_assign_0889bc(state,field<void * volatile>(state,2620),slot,value,1)){
        cro_target_Battle_assert_000188(0,0,0,0);
        return;
    }
    unsigned index=cro_target_Battle_slot_089b38(3,0,slot);
    if(index!=4 && field<void *>(state,2704+4*index)){
        void *participant=field<void *>(state,2704+4*index);
        switch(mode){
        case 0:cro_target_Battle_prepare_002d20(participant);break;
        case 1:cro_target_Battle_prepare_0039dc(participant);break;
        default:cro_target_Battle_assert_000188(0,0,0,0);break;
        }
    }else cro_target_Battle_assert_000188(0,0,0,0);
    field<Byte volatile>(state,2660)=3;
}

#include "battle_controller_phases_armcc.cpp"

// CRO file offset 0x108cc. battle_controller_collect_statistics source with original operation scheduling.
extern "C" void battle_refine_0108cc_captured(void * incoming_state)
{
    void * state = incoming_state;
    __schedule_barrier();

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

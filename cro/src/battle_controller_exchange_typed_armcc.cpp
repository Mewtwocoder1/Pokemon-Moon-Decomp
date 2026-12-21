typedef unsigned char Byte;
typedef unsigned short Half;
struct ExchangeConfig {
    Byte padding[100];
    Byte local_group;
    Byte remote_group;
    Byte current_slot;
    Byte gap_103[21];
    void *party[4];
    Byte gap_140[576];
    void *opponent_data[6];
    void *remote_opponent[4];
};

struct ExchangeBuffer {
    Byte slot;
    Byte padding[3];
    Byte data[1];
};

struct ExchangeRecord {
    void *entry;
    void *auxiliary;
    Byte gap_8[4];
    void *additional;
    void *secondary;
    Half status;
    Half active;
    Byte gap_24;
    Byte kind;
    Byte gap_26[2];
    void *display;
    Byte gap_32[8];
    Byte flags;
    Byte reserved;
    Byte gap_42[2];
};

struct ExchangeController {
    void *heap;
    Byte gap_4[8];
    ExchangeConfig *config;
    Byte gap_16[2552];
    void *party[4];
    void *party_copy[4];
    Byte gap_2600[4];
    void *opponent;
    Byte gap_2608[8];
    void *first_manager;
    void *second_manager;
    Byte gap_2624[4];
    ExchangeBuffer *exchange;
    Byte gap_2632[28];
    Byte mode;
    Byte gap_2661[25];
    Byte participant_group;
    Byte gap_2687[2];
    Byte exchange_index;
    Byte exchange_count;
    Byte exchange_slot;
    Byte flags;
    Byte gap_2693[59];
    ExchangeRecord records[6];
};

extern "C" int cro_target_Battle_ready_08997c();
extern "C" void cro_target_Battle_start_0880cc(unsigned);
extern "C" int cro_target_Battle_ready_0880fc(unsigned);
extern "C" int cro_target_Battle_ready_0aa6e8(void *);
extern "C" int cro_target_Battle_ready_0aac3c();
extern "C" int cro_target_Battle_ready_0884e4();
extern "C" unsigned cro_target_Battle_size_000308();
extern "C" void *cro_target_Battle_allocate_0a9d78(unsigned,void *);
extern "C" void cro_target_Battle_pack_000310(void *,void *);
extern "C" void cro_target_Battle_copy_000318(void *,void *);
extern "C" void cro_target_Battle_assert_000188(unsigned,unsigned,unsigned,unsigned);
extern "C" int cro_target_Battle_ready_0aaba4(void *);
extern "C" int cro_target_Battle_ready_0aa880(unsigned);
extern "C" void cro_target_Battle_release_0880c8(void *);
extern "C" void cro_target_Battle_bind_0899fc(void *,void *,unsigned);
extern "C" int cro_target_Battle_slotvalid_0894e8(unsigned,unsigned,unsigned);
extern "C" void *cro_target_Battle_lookup_088010(unsigned,void *);
extern "C" unsigned cro_target_Battle_count_000290(void *);
extern "C" void *cro_target_Battle_entry_0002f0(void *,unsigned);
extern "C" unsigned cro_target_Battle_id_0002a0(void *);
extern "C" void cro_target_Battle_mark_000320(void *,unsigned);
extern "C" unsigned cro_target_Battle_slot_088774(void *,unsigned,unsigned);
extern "C" void cro_target_Battle_setup_08942c(void *,void *,unsigned,unsigned);
extern "C" void cro_target_Battle_finish_0aa1cc();
extern "C" int cro_target_Battle_ready_0aaa08(void *);
extern "C" int cro_target_Battle_ready_0ab128();
extern "C" unsigned cro_target_Battle_capacity_087f80(unsigned,unsigned);
extern "C" int cro_target_Battle_exclude_087e50(unsigned,unsigned,unsigned,unsigned);
extern "C" void *cro_target_Battle_lookup_0aa3f0(unsigned);
extern "C" void *cro_target_Battle_allocate_000210(unsigned,void *);
extern "C" void *cro_target_Battle_construct_000328(void *);
extern "C" void cro_target_Battle_copy_000330(void *,void *);
extern "C" unsigned cro_target_Battle_kind_000338(void *);
extern "C" void *cro_target_Battle_construct_000260(void *,unsigned,void *);
extern "C" void cro_target_Battle_bind_000340(void *,void *);
extern "C" void cro_target_Battle_bind_000348(void *,void *);
extern "C" int cro_target_Battle_ready_0ab1d8(void *);
extern "C" int cro_target_Battle_ready_0aaaac(unsigned);
extern "C" void *cro_target_Battle_lookup_0aa26c(unsigned);
extern "C" void *cro_target_Battle_allocate_000350(unsigned,void *,unsigned);
extern "C" void *cro_target_Battle_construct_000358(void *,void *);
extern "C" void cro_target_Battle_copy_000360(void *,void *);
extern "C" void cro_target_Battle_setup_0881b4(void *,void *,void *);
extern "C" void *cro_target_Battle_destroy_000368(void *);
extern "C" void cro_target_Battle_free_000208(void *);
extern "C" void cro_target_Battle_finish_0aa34c();
static __forceinline Byte validated_timing(Byte value)
{
    if(value>=11)cro_target_Battle_assert_000188(0,0,0,0);
    return value;
}
static __forceinline void mark_special_items(void *list)
{
    unsigned count=cro_target_Battle_count_000290(list);
    for(unsigned i=0;i<count;++i){
        void *entry=cro_target_Battle_entry_0002f0(list,i);
        if(cro_target_Battle_id_0002a0(entry)==716)cro_target_Battle_mark_000320(entry,1);
    }
}
// CRO file offset 0x11880.
extern "C" int battle_exchange_participants_typed(ExchangeController *state,unsigned *phase)
{
    ExchangeConfig *config=state->config;
    if(cro_target_Battle_ready_08997c()){
        state->flags|=1;
        return 1;
    }
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:cro_target_Battle_start_0880cc(2);break;
    case 1:if(!cro_target_Battle_ready_0880fc(2))return 0;break;
    case 2:
        if(!cro_target_Battle_ready_0aa6e8(config->party[config->current_slot]))return 0;
        break;
    case 3:
        if(!cro_target_Battle_ready_0aac3c())return 0;
        if(!state->exchange_count){*phase=10;return 0;}
        if(cro_target_Battle_ready_0884e4())
            state->exchange=static_cast<ExchangeBuffer *>(cro_target_Battle_allocate_0a9d78(cro_target_Battle_size_000308(),state->heap));
        state->exchange_index=0;
        break;
    case 4:{
        state->exchange_slot=state->exchange_index?3:1;
        if(cro_target_Battle_ready_0884e4()){
            state->exchange->slot=state->exchange_slot;
            cro_target_Battle_pack_000310(config->party[state->exchange_slot],state->exchange->data);
            cro_target_Battle_copy_000318(config->party[state->exchange_slot],state->exchange->data);
        }
        cro_target_Battle_start_0880cc(validated_timing(state->exchange_index+6));
        break;
    }
    case 5:if(!cro_target_Battle_ready_0880fc(validated_timing(state->exchange_index+6)))return 0;break;
    case 6:
        if(cro_target_Battle_ready_0884e4()&&!cro_target_Battle_ready_0aaba4(state->exchange))return 0;
        break;
    case 7:
        if(!cro_target_Battle_ready_0aa880(state->exchange_slot))return 0;
        ++state->exchange_index;
        if(state->exchange_index<state->exchange_count){*phase=4;return 0;}
        if(cro_target_Battle_ready_0884e4()){
            cro_target_Battle_release_0880c8(state->exchange);
            state->exchange=0;
        }
        *phase=8;
        return 0;
    case 8:cro_target_Battle_start_0880cc(validated_timing(state->exchange_index+8));break;
    case 9:if(!cro_target_Battle_ready_0880fc(validated_timing(state->exchange_index+8)))return 0;break;
    case 10:
        cro_target_Battle_bind_0899fc(state->first_manager,state,0);
        for(unsigned i=0;i<4;++i){
            Byte slot=static_cast<Byte>(i);
            if(!cro_target_Battle_slotvalid_0894e8(state->mode,state->config->remote_group,slot))continue;
            if(i==1||i==3)cro_target_Battle_lookup_088010(slot,config);
            void *source=cro_target_Battle_lookup_088010(slot,config);
            if(source && state->party[slot]){
                cro_target_Battle_copy_000318(state->party[slot],source);
                cro_target_Battle_copy_000318(state->party_copy[slot],source);
                mark_special_items(state->party[slot]);
                mark_special_items(state->party_copy[slot]);
            }
            source=cro_target_Battle_lookup_088010(slot,config);
            unsigned index=cro_target_Battle_slot_088774(state,state->participant_group,slot);
            void *list=state->config->party[index];
            if(list){
                cro_target_Battle_copy_000318(list,source);
                cro_target_Battle_entry_0002f0(list,0);
            }
            cro_target_Battle_setup_08942c(state,state->first_manager,slot,0);
        }
        break;
    case 11:
        cro_target_Battle_bind_0899fc(state->second_manager,state,1);
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(state->mode,state->config->remote_group,static_cast<Byte>(i)))
                cro_target_Battle_setup_08942c(state,state->second_manager,static_cast<Byte>(i),1);
        }
        break;
    case 12:cro_target_Battle_finish_0aa1cc();break;
    default:return 1;
    }
    ++*phase;
    return 0;
}
// CRO file offset 0x11dd0.
extern "C" int battle_exchange_opponent_records_typed(ExchangeController *state,unsigned *phase)
{
    ExchangeConfig *config=state->config;
    if(cro_target_Battle_ready_08997c()){
        state->flags|=1;
        return 1;
    }
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:cro_target_Battle_start_0880cc(4);break;
    case 1:if(!cro_target_Battle_ready_0880fc(4))return 0;break;
    case 2:if(!cro_target_Battle_ready_0aaa08(state->opponent))return 0;break;
    case 3:{
        if(!cro_target_Battle_ready_0ab128())return 0;
        volatile unsigned mode=state->mode;
        unsigned count=cro_target_Battle_capacity_087f80(mode,state->config->remote_group);
        for(unsigned i=0;i<count;++i){
            ExchangeConfig *params=state->config;
            if(cro_target_Battle_exclude_087e50(mode,params->local_group,params->remote_group,static_cast<Byte>(i)))continue;
            void *source=cro_target_Battle_lookup_0aa3f0(static_cast<Byte>(i));
            if(!source)continue;
            ExchangeRecord *record=&state->records[i];
            void *entry=cro_target_Battle_allocate_000210(208,state->heap);
            if(entry)entry=cro_target_Battle_construct_000328(entry);
            record->entry=entry;
            cro_target_Battle_copy_000330(entry,source);
            record->status=0;
            unsigned kind=cro_target_Battle_kind_000338(record->entry);
            record->kind=kind;
            record->active=kind?1:0;
            void *auxiliary=cro_target_Battle_allocate_000210(16,state->heap);
            if(auxiliary)auxiliary=cro_target_Battle_construct_000260(auxiliary,13,state->heap);
            record->auxiliary=auxiliary;
            cro_target_Battle_bind_000340(record->entry,auxiliary);
            record->additional=0;
            record->secondary=0;
            record->display=0;
            record->flags=0;
            record->reserved=0;
            entry=record->entry;
            if(state->participant_group!=static_cast<Byte>(i)){
                unsigned index=cro_target_Battle_slot_088774(state,state->participant_group,static_cast<Byte>(i));
                void *dest=state->config->opponent_data[index];
                if(dest)cro_target_Battle_bind_000348(dest,entry);
            }
        }
        break;
    }
    case 4:
        if(!state->exchange_count){*phase=10;return 0;}
        state->exchange_index=0;
        break;
    case 5:cro_target_Battle_start_0880cc(validated_timing(state->exchange_index+9));break;
    case 6:if(!cro_target_Battle_ready_0880fc(validated_timing(state->exchange_index+9)))return 0;break;
    case 7:
        state->exchange_slot=state->exchange_index?3:1;
        if(cro_target_Battle_ready_0884e4()&&!cro_target_Battle_ready_0ab1d8(config->remote_opponent[state->exchange_slot]))return 0;
        ++*phase;
    case 8:{
        if(!cro_target_Battle_ready_0aaaac(state->exchange_slot))return 0;
        void *source=cro_target_Battle_lookup_0aa26c(state->exchange_slot);
        ExchangeRecord *record=&state->records[state->exchange_slot];
        record->entry=0;
        if(!source)cro_target_Battle_assert_000188(0,0,0,0);
        else{
            void *temporary=cro_target_Battle_allocate_000350(44,state->heap,1);
            if(temporary)temporary=cro_target_Battle_construct_000358(temporary,state->heap);
            if(temporary){
                cro_target_Battle_copy_000360(temporary,source);
                cro_target_Battle_setup_0881b4(state,record,temporary);
                cro_target_Battle_free_000208(cro_target_Battle_destroy_000368(temporary));
            }
        }
        ++state->exchange_index;
        if(state->exchange_index<state->exchange_count)*phase=5;
        else *phase=10;
        return 0;
    }
    case 10:cro_target_Battle_finish_0aa34c();break;
    case 9:default:return 1;
    }
    ++*phase;
    return 0;
}

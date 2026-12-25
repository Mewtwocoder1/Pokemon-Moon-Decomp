#include "../../../leaf_fields.hpp"
using cro::field;
typedef unsigned char Byte;
typedef unsigned short Half;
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
// Batch source.
// CRO file offset 0x11880.
extern "C" int battle_controller_exchange_participants(void *state,unsigned *phase)
{
    void *config=field<void *>(state,12);
    if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        return 1;
    }
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:cro_target_Battle_start_0880cc(2);break;
    case 1:if(!cro_target_Battle_ready_0880fc(2))return 0;break;
    case 2:
        if(!cro_target_Battle_ready_0aa6e8(field<void *>(config,124+4*field<Byte>(config,102))))return 0;
        break;
    case 3:
        if(!cro_target_Battle_ready_0aac3c())return 0;
        if(!field<Byte>(state,2690)){*phase=10;return 0;}
        if(cro_target_Battle_ready_0884e4())
            field<void *>(state,2628)=cro_target_Battle_allocate_0a9d78(cro_target_Battle_size_000308(),field<void *>(state,0));
        field<Byte>(state,2689)=0;
        break;
    case 4:{
        field<Byte>(state,2691)=field<Byte>(state,2689)?3:1;
        if(cro_target_Battle_ready_0884e4()){
            field<Byte>(field<void *>(state,2628),0)=field<Byte>(state,2691);
            cro_target_Battle_pack_000310(field<void *>(config,124+4*field<Byte>(state,2691)),&field<Byte>(field<void *>(state,2628),4));
            cro_target_Battle_copy_000318(field<void *>(config,124+4*field<Byte>(state,2691)),&field<Byte>(field<void *>(state,2628),4));
        }
        cro_target_Battle_start_0880cc(validated_timing(field<Byte>(state,2689)+6));
        break;
    }
    case 5:if(!cro_target_Battle_ready_0880fc(validated_timing(field<Byte>(state,2689)+6)))return 0;break;
    case 6:
        if(cro_target_Battle_ready_0884e4()&&!cro_target_Battle_ready_0aaba4(field<void *>(state,2628)))return 0;
        break;
    case 7:
        if(!cro_target_Battle_ready_0aa880(field<Byte>(state,2691)))return 0;
        ++field<Byte>(state,2689);
        if(field<Byte>(state,2689)<field<Byte>(state,2690)){*phase=4;return 0;}
        if(cro_target_Battle_ready_0884e4()){
            cro_target_Battle_release_0880c8(field<void *>(state,2628));
            field<void *>(state,2628)=0;
        }
        *phase=8;
        return 0;
    case 8:cro_target_Battle_start_0880cc(validated_timing(field<Byte>(state,2689)+8));break;
    case 9:if(!cro_target_Battle_ready_0880fc(validated_timing(field<Byte>(state,2689)+8)))return 0;break;
    case 10:
        cro_target_Battle_bind_0899fc(field<void *>(state,2616),state,0);
        for(unsigned i=0;i<4;++i){
            Byte slot=static_cast<Byte>(i);
            if(!cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),slot))continue;
            if(i==1||i==3)cro_target_Battle_lookup_088010(slot,config);
            void *source=cro_target_Battle_lookup_088010(slot,config);
            if(source && field<void *>(state,2568+4*slot)){
                cro_target_Battle_copy_000318(field<void *>(state,2568+4*slot),source);
                cro_target_Battle_copy_000318(field<void *>(state,2584+4*slot),source);
                mark_special_items(field<void *>(state,2568+4*slot));
                mark_special_items(field<void *>(state,2584+4*slot));
            }
            source=cro_target_Battle_lookup_088010(slot,config);
            unsigned index=cro_target_Battle_slot_088774(state,field<Byte>(state,2686),slot);
            void *list=field<void *>(field<void *>(state,12),124+4*index);
            if(list){
                cro_target_Battle_copy_000318(list,source);
                cro_target_Battle_entry_0002f0(list,0);
            }
            cro_target_Battle_setup_08942c(state,field<void *>(state,2616),slot,0);
        }
        break;
    case 11:
        cro_target_Battle_bind_0899fc(field<void *>(state,2620),state,1);
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(field<Byte>(state,2660),field<Byte>(field<void *>(state,12),101),static_cast<Byte>(i)))
                cro_target_Battle_setup_08942c(state,field<void *>(state,2620),static_cast<Byte>(i),1);
        }
        break;
    case 12:cro_target_Battle_finish_0aa1cc();break;
    default:return 1;
    }
    ++*phase;
    return 0;
}
// CRO file offset 0x11dd0.
extern "C" int battle_controller_exchange_opponent_records(void *state,unsigned *phase)
{
    void *config=field<void *>(state,12);
    if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        return 1;
    }
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:cro_target_Battle_start_0880cc(4);break;
    case 1:if(!cro_target_Battle_ready_0880fc(4))return 0;break;
    case 2:if(!cro_target_Battle_ready_0aaa08(field<void *>(state,2604)))return 0;break;
    case 3:{
        if(!cro_target_Battle_ready_0ab128())return 0;
        unsigned mode=field<Byte>(state,2660);
        unsigned count=cro_target_Battle_capacity_087f80(mode,field<Byte>(field<void *>(state,12),101));
        for(unsigned i=0;i<count;++i){
            void *params=field<void *>(state,12);
            if(cro_target_Battle_exclude_087e50(mode,field<Byte>(params,100),field<Byte>(params,101),static_cast<Byte>(i)))continue;
            void *source=cro_target_Battle_lookup_0aa3f0(static_cast<Byte>(i));
            if(!source)continue;
            Byte *record=&field<Byte>(state,2752+44*i);
            void *entry=cro_target_Battle_allocate_000210(208,field<void *>(state,0));
            if(entry)entry=cro_target_Battle_construct_000328(entry);
            field<void *>(record,0)=entry;
            cro_target_Battle_copy_000330(entry,source);
            field<Half>(record,20)=0;
            unsigned kind=cro_target_Battle_kind_000338(field<void *>(record,0));
            field<Byte>(record,25)=kind;
            field<Half>(record,22)=kind?1:0;
            void *auxiliary=cro_target_Battle_allocate_000210(16,field<void *>(state,0));
            if(auxiliary)auxiliary=cro_target_Battle_construct_000260(auxiliary,13,field<void *>(state,0));
            field<void *>(record,4)=auxiliary;
            cro_target_Battle_bind_000340(field<void *>(record,0),auxiliary);
            field<void *>(record,12)=0;
            field<void *>(record,16)=0;
            field<void *>(record,28)=0;
            field<Byte>(record,40)=0;
            field<Byte>(record,41)=0;
            entry=field<void *>(record,0);
            if(field<Byte>(state,2686)!=static_cast<Byte>(i)){
                unsigned index=cro_target_Battle_slot_088774(state,field<Byte>(state,2686),static_cast<Byte>(i));
                void *dest=field<void *>(field<void *>(state,12),716+4*index);
                if(dest)cro_target_Battle_bind_000348(dest,entry);
            }
        }
        break;
    }
    case 4:
        if(!field<Byte>(state,2690)){*phase=10;return 0;}
        field<Byte>(state,2689)=0;
        break;
    case 5:cro_target_Battle_start_0880cc(validated_timing(field<Byte>(state,2689)+9));break;
    case 6:if(!cro_target_Battle_ready_0880fc(validated_timing(field<Byte>(state,2689)+9)))return 0;break;
    case 7:
        field<Byte>(state,2691)=field<Byte>(state,2689)?3:1;
        if(cro_target_Battle_ready_0884e4()&&!cro_target_Battle_ready_0ab1d8(field<void *>(config,740+4*field<Byte>(state,2691))))return 0;
        ++*phase;
    case 8:{
        if(!cro_target_Battle_ready_0aaaac(field<Byte>(state,2691)))return 0;
        void *source=cro_target_Battle_lookup_0aa26c(field<Byte>(state,2691));
        Byte *record=&field<Byte>(state,2752+44*field<Byte>(state,2691));
        field<void *>(record,0)=0;
        if(!source)cro_target_Battle_assert_000188(0,0,0,0);
        else{
            void *temporary=cro_target_Battle_allocate_000350(44,field<void *>(state,0),1);
            if(temporary)temporary=cro_target_Battle_construct_000358(temporary,field<void *>(state,0));
            if(temporary){
                cro_target_Battle_copy_000360(temporary,source);
                cro_target_Battle_setup_0881b4(state,record,temporary);
                cro_target_Battle_free_000208(cro_target_Battle_destroy_000368(temporary));
            }
        }
        ++field<Byte>(state,2689);
        if(field<Byte>(state,2689)<field<Byte>(state,2690))*phase=5;
        else *phase=10;
        return 0;
    }
    case 10:cro_target_Battle_finish_0aa34c();break;
    case 9:default:return 1;
    }
    ++*phase;
    return 0;
}


extern "C" int battle_volatile_repeated_controller_exchange_participants(void *state,unsigned *phase)
{
    void *config=field<void * volatile>(state,12);
    if(cro_target_Battle_ready_08997c()){
        field<Byte>(state,2692)|=1;
        return 1;
    }
    unsigned step=*phase;
    __schedule_barrier();
    switch(step){
    case 0:cro_target_Battle_start_0880cc(2);break;
    case 1:if(!cro_target_Battle_ready_0880fc(2))return 0;break;
    case 2:
        if(!cro_target_Battle_ready_0aa6e8(field<void *>(config,124+4*field<Byte>(config,102))))return 0;
        break;
    case 3:
        if(!cro_target_Battle_ready_0aac3c())return 0;
        if(!field<Byte volatile>(state,2690)){*phase=10;return 0;}
        if(cro_target_Battle_ready_0884e4())
            field<void * volatile>(state,2628)=cro_target_Battle_allocate_0a9d78(cro_target_Battle_size_000308(),field<void *>(state,0));
        field<Byte volatile>(state,2689)=0;
        break;
    case 4:{
        field<Byte volatile>(state,2691)=field<Byte volatile>(state,2689)?3:1;
        if(cro_target_Battle_ready_0884e4()){
            field<Byte>(field<void * volatile>(state,2628),0)=field<Byte volatile>(state,2691);
            cro_target_Battle_pack_000310(field<void *>(config,124+4*field<Byte volatile>(state,2691)),&field<Byte>(field<void * volatile>(state,2628),4));
            cro_target_Battle_copy_000318(field<void *>(config,124+4*field<Byte volatile>(state,2691)),&field<Byte>(field<void * volatile>(state,2628),4));
        }
        cro_target_Battle_start_0880cc(validated_timing(field<Byte volatile>(state,2689)+6));
        break;
    }
    case 5:if(!cro_target_Battle_ready_0880fc(validated_timing(field<Byte volatile>(state,2689)+6)))return 0;break;
    case 6:
        if(cro_target_Battle_ready_0884e4()&&!cro_target_Battle_ready_0aaba4(field<void * volatile>(state,2628)))return 0;
        break;
    case 7:
        if(!cro_target_Battle_ready_0aa880(field<Byte volatile>(state,2691)))return 0;
        ++field<Byte volatile>(state,2689);
        if(field<Byte volatile>(state,2689)<field<Byte volatile>(state,2690)){*phase=4;return 0;}
        if(cro_target_Battle_ready_0884e4()){
            cro_target_Battle_release_0880c8(field<void * volatile>(state,2628));
            field<void * volatile>(state,2628)=0;
        }
        *phase=8;
        return 0;
    case 8:cro_target_Battle_start_0880cc(validated_timing(field<Byte volatile>(state,2689)+8));break;
    case 9:if(!cro_target_Battle_ready_0880fc(validated_timing(field<Byte volatile>(state,2689)+8)))return 0;break;
    case 10:
        cro_target_Battle_bind_0899fc(field<void * volatile>(state,2616),state,0);
        for(unsigned i=0;i<4;++i){
            Byte slot=static_cast<Byte>(i);
            if(!cro_target_Battle_slotvalid_0894e8(field<Byte volatile>(state,2660),field<Byte>(field<void * volatile>(state,12),101),slot))continue;
            if(i==1||i==3)cro_target_Battle_lookup_088010(slot,config);
            void *source=cro_target_Battle_lookup_088010(slot,config);
            if(source && field<void *>(state,2568+4*slot)){
                cro_target_Battle_copy_000318(field<void *>(state,2568+4*slot),source);
                cro_target_Battle_copy_000318(field<void *>(state,2584+4*slot),source);
                mark_special_items(field<void *>(state,2568+4*slot));
                mark_special_items(field<void *>(state,2584+4*slot));
            }
            source=cro_target_Battle_lookup_088010(slot,config);
            unsigned index=cro_target_Battle_slot_088774(state,field<Byte>(state,2686),slot);
            void *list=field<void *>(field<void * volatile>(state,12),124+4*index);
            if(list){
                cro_target_Battle_copy_000318(list,source);
                cro_target_Battle_entry_0002f0(list,0);
            }
            cro_target_Battle_setup_08942c(state,field<void * volatile>(state,2616),slot,0);
        }
        break;
    case 11:
        cro_target_Battle_bind_0899fc(field<void * volatile>(state,2620),state,1);
        for(unsigned i=0;i<4;++i){
            if(cro_target_Battle_slotvalid_0894e8(field<Byte volatile>(state,2660),field<Byte>(field<void * volatile>(state,12),101),static_cast<Byte>(i)))
                cro_target_Battle_setup_08942c(state,field<void * volatile>(state,2620),static_cast<Byte>(i),1);
        }
        break;
    case 12:cro_target_Battle_finish_0aa1cc();break;
    default:return 1;
    }
    ++*phase;
    return 0;
}

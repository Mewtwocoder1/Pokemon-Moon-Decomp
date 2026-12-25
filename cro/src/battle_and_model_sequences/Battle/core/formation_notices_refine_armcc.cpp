#include "../../../leaf_fields.hpp"
using cro::field;
template<class T> inline T method(void *object,unsigned offset){return field<T>(field<void *>(object,0),offset);}
typedef void (*Action)(void *);
typedef int (*Check)(void *);
struct HalfwordRange {const unsigned short *values;unsigned count;};
struct Notice {unsigned flags;unsigned char kind,form;unsigned short reserved;unsigned arguments[5];};
extern "C" void *cro_target_Battle_entry_090034(void *,int);
extern "C" Notice *cro_target_Battle_packet_0855a8(void *,int,int);
extern "C" void cro_target_Battle_message_07d70c(void *,int,unsigned short);
extern "C" void cro_target_Battle_argument_07d678(void *,int);
extern "C" void cro_target_Battle_submit_07ac90(void *,void *);
extern "C" void cro_target_Battle_assert_000188(int,int,int,int);
extern "C" const unsigned char cro_address_Battle_05d8a0[],cro_address_Battle_05d8a4[],cro_address_Battle_05d8a8[],cro_address_Battle_05d8ac[];
extern "C" unsigned long long cro_target_Battle_tick_000688();
extern "C" const unsigned long long cro_address_Battle_05dd90[];
extern "C" unsigned cro_target_Battle_value_085a08(int);
extern "C" int cro_target_Battle_mode_0dde58(void *);
extern "C" void cro_target_Battle_pack_07a8ec(unsigned long long *,unsigned,unsigned);
// Batch source.
// CRO file offset 0x5dfe0. Queue form changes for the relevant species.
extern "C" void battle_queue_species_form(void *context,int slot,int type)
{
    void *participant=cro_target_Battle_entry_090034(context,slot);
    if(field<unsigned short>(participant,12)==351){
        unsigned form=field<unsigned char>(participant,569);
        int selected;
        switch(type){
        case 1:case 6:selected=1;break;
        case 2:case 5:selected=2;break;
        case 3:selected=3;break;
        case 0:case 4:default:selected=0;break;
        }
        if(form!=selected){
            Notice *notice=cro_target_Battle_packet_0855a8(context,61,slot);
            unsigned flags=notice->flags;
            notice->form=selected;
            notice->kind=slot;
            notice->flags=flags|0x800000u;
            cro_target_Battle_message_07d70c(notice->arguments,2,296);
            cro_target_Battle_argument_07d678(notice->arguments,slot);
            cro_target_Battle_submit_07ac90(context,notice);
        }
    }
}
// CRO file offset 0x5d7b4. Count entries mapped to a formation slot.
extern "C" unsigned battle_formation_slot_count_exact(unsigned mode,unsigned formation,unsigned slot)
{
    unsigned count=0;
    const unsigned char *first=cro_address_Battle_05d8a0;
    const unsigned char *second=first+8;
    const unsigned char *third=second+8;
    for(unsigned i=0;i<4;++i){
        unsigned char index=static_cast<unsigned char>(i);
        unsigned assigned=4;
        switch(mode){
        case 0:assigned=first[index];break;
        case 1:
            if(formation==1||formation==2||formation==3)assigned=second[index];
            else if(formation==4)assigned=cro_address_Battle_05d8a4[index];
            else assigned=cro_address_Battle_05d8a8[index];
            break;
        case 2:assigned=third[index];break;
        case 3:assigned=cro_address_Battle_05d8ac[index];break;
        default:cro_target_Battle_assert_000188(0,0,0,0);break;
        }
        if(assigned==slot)++count;
    }
    return count;
}
// CRO file offset 0x5dc88. Copy a bounded halfword range in pairs.
extern "C" void battle_copy_effect_halfwords_pairwise(unsigned *written,unsigned short *output,unsigned capacity,unsigned,HalfwordRange range)
{
    *written=0;
    unsigned remaining=range.count;
    if(!remaining)return;
    uintptr_t source=reinterpret_cast<uintptr_t>(range.values)-2;
    if(remaining&1){
        if(capacity>0){output[0]=*reinterpret_cast<const unsigned short *>(source+2);++*written;}
        source+=2;
    }
    remaining>>=1;
    while(remaining){
        unsigned index=*written;
        if(index<capacity){
            output[index]=*reinterpret_cast<const unsigned short *>(source+2);
            ++*written;
        }
        index=*written;
        if(index<capacity){
            output[index]=*reinterpret_cast<const unsigned short *>(source+4);
            ++*written;
        }
        source+=4;
        --remaining;
    }
}
// CRO file offset 0x5dd30. Wait for an effect up to the system tick limit.
extern "C" void battle_effect_wait_tick_limit(void *,void *waiter)
{
    unsigned long long start=cro_target_Battle_tick_000688();
    const unsigned long long *limit=cro_address_Battle_05dd90;
    do{
        method<Action>(waiter,8)(waiter);
        if(method<Check>(waiter,12)(waiter))break;
    }while(cro_target_Battle_tick_000688()-start<=limit[1]);
}
// CRO file offset 0x5dda8. Queue a field mode notice.
extern "C" void battle_queue_field_mode_notice(void *context,unsigned slot,unsigned mode,unsigned message)
{
    if(cro_target_Battle_value_085a08(2)!=slot||cro_target_Battle_mode_0dde58(context)==mode)return;
    Notice *notice=cro_target_Battle_packet_0855a8(context,31,slot);
    unsigned flags=notice->flags;
    notice->form=mode;
    notice->kind=10;
    notice->flags=flags|0x800000u;
    unsigned long long target;
    cro_target_Battle_pack_07a8ec(&target,slot,5);
    field<unsigned long long>(notice,8)=target;
    cro_target_Battle_message_07d70c(static_cast<char *>(static_cast<void *>(notice))+16,1,message);
    cro_target_Battle_submit_07ac90(context,notice);
}

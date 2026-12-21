#include "battle_actor_transform_initialization_armcc.cpp"

// CRO file offset 0x4a044. Resolve a type after the roster entry has been selected.
extern "C" unsigned battle_resolve_actor_type_variant(void *state, void *entry)
{
    unsigned result=static_cast<unsigned char>(cro_target_Battle_type_0903c4(entry,17));
    if(result!=23&&result!=42&&result!=71&&!cro_target_Battle_check_02d064(field<unsigned char>(entry,25))){
        unsigned char types[4];
        *reinterpret_cast<unsigned *>(types)=*reinterpret_cast<const unsigned *>(cro_address_Battle_04a110);
        unsigned species=field<unsigned short>(entry,12);
        unsigned form=field<unsigned char>(entry,569);
        unsigned count=0;
        unsigned char candidates[8];
        for(unsigned i=0;i<3;++i){
            unsigned char value=cro_target_Battle_variant_07bee8(species,form,types[i]);
            if(value)candidates[count++]=value;
        }
        if(count)result=candidates[cro_target_Battle_random_0001c8(field<void *>(state,232),count)];
    }
    return result;
}

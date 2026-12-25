#include "../commands/controller_exchange_typed_armcc.cpp"

// CRO file offsets 0x11cfc through 0x11d24. Copy the source into an existing party slot.
extern "C" void battle_copy_existing_exchange_party(unsigned index,void *source,ExchangeConfig *config)
{
    unsigned offset=124+index*sizeof(void *);
    __schedule_barrier();
    void *list=*reinterpret_cast<void **>(reinterpret_cast<Byte *>(config)+offset);
    if(list){
        cro_target_Battle_copy_000318(list,source);
        cro_target_Battle_entry_0002f0(list,0);
    }
}

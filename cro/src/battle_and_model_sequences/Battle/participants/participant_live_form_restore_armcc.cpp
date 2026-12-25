#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) unsigned char *participant;
__global_reg(1) unsigned char *receiver;
__global_reg(5) unsigned cleared;
__global_reg(6) unsigned fallback;

// CRO file offset 0x8f37c.
extern "C" void battle_participant_clear_linked_form_value(unsigned linked_slot)
{
    if(linked_slot!=31) field<unsigned short>(participant,244)=cleared;
}

// CRO file offset 0x8f48c.
extern "C" void battle_participant_restore_default_form(unsigned value)
{
    if(!value) field<unsigned short>(participant,54)=fallback;
}

// CRO file offset 0x8f7c4.
extern "C" void battle_participant_store_live_form_handler(void *handler,unsigned changed)
{
    if(changed) field<void *>(receiver,600)=handler;
}

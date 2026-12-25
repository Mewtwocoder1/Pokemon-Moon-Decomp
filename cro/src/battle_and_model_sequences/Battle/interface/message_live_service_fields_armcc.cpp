#include "../../../Battle/interface/message_tables_armcc.cpp"
__global_reg(5) BattleMessageService *message_service;
__global_reg(6) unsigned default_mode;
__global_reg(4) unsigned cleared;

// CRO file offset 0xab954.
extern "C" void battle_message_capture_live_service()
{
    message_service=&cro_address_Battle_0aba80;
}

extern "C" void battle_message_store_live_heap(void *,void *,void *,BattleMessageHeap *heap)
{
    message_service->heap=heap;
}

extern "C" void battle_message_store_context_mode(unsigned mode)
{
    message_service->mode=mode;
}

extern "C" void battle_message_clear_live_mode_state()
{
    message_service->field_06e=cleared;
}

extern "C" void battle_message_store_default_context_mode(void *context)
{
    if(!context) message_service->mode=default_mode;
}

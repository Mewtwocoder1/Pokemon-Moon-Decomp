#include "../../leaf_fields.hpp"

extern "C" unsigned char cro_address_Battle_087e4c;
extern "C" unsigned char cro_address_Battle_0d7944;
extern "C" uint32_t cro_target_Battle_context_0aadb8(void *);
extern "C" uint32_t cro_target_Battle_event_05e7a0(uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Battle_context_05e654(void *, const void *);

// CRO file offset 0x87e44.
extern "C" uint32_t battle_forward_bss_context_at_087e44()
{
    return cro_target_Battle_context_0aadb8(&cro_address_Battle_087e4c);
}

// CRO file offset 0xca100.
extern "C" uint32_t battle_forward_event_id_at_0ca100(uint32_t, uint32_t context, uint32_t event)
{
    return cro_target_Battle_event_05e7a0(context, event, 0x2beu);
}

// CRO file offset 0xcd07c.
extern "C" uint32_t battle_forward_event_id_at_0cd07c(uint32_t, uint32_t context, uint32_t event)
{
    return cro_target_Battle_event_05e7a0(context, event, 0x2b6u);
}

// CRO file offset 0xcd090.
extern "C" uint32_t battle_forward_event_id_at_0cd090(uint32_t, uint32_t context, uint32_t event)
{
    return cro_target_Battle_event_05e7a0(context, event, 0x2b6u);
}

// CRO file offset 0xd793c.
extern "C" void battle_forward_command_context_at_0d793c(void *context)
{
    cro_target_Battle_context_05e654(context, &cro_address_Battle_0d7944);
}

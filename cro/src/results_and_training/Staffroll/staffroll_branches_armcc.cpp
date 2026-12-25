#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Staffroll_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_words_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_words_000260(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_words_000268(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_words_000370(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Staffroll_release_0001a0(void *);
extern "C" uint32_t cro_target_Staffroll_words_000380(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Staffroll_words_000298(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa5c.
extern "C" uint32_t staffroll_forward_at_000a5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0xab8.
extern "C" uint32_t staffroll_check_texture_replacement(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_000200(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0), second, third, fourth);
}

// CRO file offset 0xcdc.
extern "C" uint32_t staffroll_forward_loaded_at_000cdc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_000260(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0), second, third, fourth);
}

// CRO file offset 0xce4.
extern "C" uint32_t staffroll_forward_loaded_at_000ce4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_000268(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xa0), second, third, fourth);
}

// CRO file offset 0x2150.
extern "C" uint32_t staffroll_forward_at_002150(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x2be4.
extern "C" uint32_t staffroll_forward_at_002be4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x2e08.
extern "C" void staffroll_release_result_at_002e08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Staffroll_release_0001a0(reinterpret_cast<void *>(cro_target_Staffroll_words_000370(first, second, third, fourth)));
}

// CRO file offset 0x2e18.
extern "C" uint32_t staffroll_forward_at_002e18(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_000370(first, second, third, fourth);
}

// CRO file offset 0x3068.
extern "C" uint32_t staffroll_forward_at_003068(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x3070.
extern "C" uint32_t staffroll_add_subview_to_first_view(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_000380(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x3b70.
extern "C" uint32_t staffroll_forward_at_003b70(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_0001a0(first, second, third, fourth);
}

// CRO file offset 0x3cec.
extern "C" void staffroll_release_result_at_003cec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Staffroll_release_0001a0(reinterpret_cast<void *>(cro_target_Staffroll_words_000298(first, second, third, fourth)));
}

// CRO file offset 0x3cfc.
extern "C" uint32_t staffroll_forward_at_003cfc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Staffroll_words_000298(first, second, third, fourth);
}

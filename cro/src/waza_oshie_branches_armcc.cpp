#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_WazaOshie_words_0001f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_words_000288(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_words_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_words_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_words_000490(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_WazaOshie_words_000610(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_WazaOshie_release_000198(void *);

// CRO file offset 0xadc.
extern "C" uint32_t waza_oshie_forward_present_member_at_000adc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_WazaOshie_words_0001f0(child, second, third, fourth);
}

// CRO file offset 0xe2c.
extern "C" uint32_t waza_oshie_forward_present_member_at_000e2c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x64);
    if (child == 0) {
        return 0;
    }
    return cro_target_WazaOshie_words_000288(child, second, third, fourth);
}

// CRO file offset 0x11ec.
extern "C" uint32_t waza_oshie_forward_at_0011ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOshie_words_000198(first, second, third, fourth);
}

// CRO file offset 0x3324.
extern "C" uint32_t waza_oshie_forward_loaded_at_003324(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOshie_words_000430(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x332c.
extern "C" uint32_t waza_oshie_forward_loaded_at_00332c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOshie_words_000490(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x3ae8.
extern "C" void waza_oshie_release_result_at_003ae8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_WazaOshie_release_000198(reinterpret_cast<void *>(cro_target_WazaOshie_words_000610(first, second, third, fourth)));
}

// CRO file offset 0x3af8.
extern "C" uint32_t waza_oshie_forward_at_003af8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOshie_words_000610(first, second, third, fourth);
}

// CRO file offset 0x3d34.
extern "C" void waza_oshie_release_result_at_003d34(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_WazaOshie_release_000198(reinterpret_cast<void *>(cro_target_WazaOshie_words_000610(first, second, third, fourth)));
}

// CRO file offset 0x3d44.
extern "C" uint32_t waza_oshie_forward_at_003d44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOshie_words_000610(first, second, third, fourth);
}

// CRO file offset 0x48d0.
extern "C" uint32_t waza_oshie_forward_adjusted_at_0048d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_WazaOshie_words_000610((first - 0x84u), second, third, fourth);
}

#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_FieldMenu_words_000488(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FieldMenu_release_000438(void *);
extern "C" uint32_t cro_target_FieldMenu_words_000528(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_000668(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_0009b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_000290(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_000ce8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_0002c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_FieldMenu_words_000cf0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2170.
extern "C" void field_menu_release_result_at_002170(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldMenu_release_000438(reinterpret_cast<void *>(cro_target_FieldMenu_words_000488(first, second, third, fourth)));
}

// CRO file offset 0x2180.
extern "C" uint32_t field_menu_forward_at_002180(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000488(first, second, third, fourth);
}

// CRO file offset 0x4164.
extern "C" uint32_t field_menu_forward_loaded_at_004164(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000528(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x50), second, third, fourth);
}

// CRO file offset 0x5464.
extern "C" uint32_t field_menu_forward_loaded_at_005464(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000668(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x48), second, third, fourth);
}

// CRO file offset 0x5df0.
extern "C" uint32_t field_menu_forward_arguments_at_005df0(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000198(0x65u, second, third, fourth);
}

// CRO file offset 0x64b0.
extern "C" void field_menu_release_result_at_0064b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldMenu_release_000438(reinterpret_cast<void *>(cro_target_FieldMenu_words_000488(first, second, third, fourth)));
}

// CRO file offset 0x64c0.
extern "C" uint32_t field_menu_forward_at_0064c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000488(first, second, third, fourth);
}

// CRO file offset 0xa1d4.
extern "C" uint32_t field_menu_forward_loaded_at_00a1d4(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_FieldMenu_words_0009b0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xf0), second, 0x3u, fourth);
}

// CRO file offset 0xbd54.
extern "C" uint32_t field_menu_forward_loaded_at_00bd54(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000460(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xe8), second, third, fourth);
}

// CRO file offset 0xd460.
extern "C" void field_menu_release_result_at_00d460(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_FieldMenu_release_000438(reinterpret_cast<void *>(cro_target_FieldMenu_words_000488(first, second, third, fourth)));
}

// CRO file offset 0xd470.
extern "C" uint32_t field_menu_forward_at_00d470(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000488(first, second, third, fourth);
}

// CRO file offset 0xf714.
extern "C" uint32_t field_menu_forward_adjusted_at_00f714(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000290((first + 8u), second, third, fourth);
}

// CRO file offset 0xf760.
extern "C" uint32_t field_menu_forward_adjusted_at_00f760(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000ce8((first + 8u), second, third, fourth);
}

// CRO file offset 0xf768.
extern "C" uint32_t field_menu_forward_adjusted_at_00f768(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_0002c8((first + 8u), second, third, fourth);
}

// CRO file offset 0xf770.
extern "C" uint32_t field_menu_forward_adjusted_at_00f770(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_0002c0((first + 8u), second, third, fourth);
}

// CRO file offset 0xf778.
extern "C" uint32_t field_menu_forward_adjusted_at_00f778(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_FieldMenu_words_000cf0((first + 8u), second, third, fourth);
}

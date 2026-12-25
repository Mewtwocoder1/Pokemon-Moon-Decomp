#include "../../object_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Kawaigari_words_0007c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_016598(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_013048(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_00f1ac(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_0008b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Kawaigari_release_0004c8(void *);
extern "C" uint32_t cro_target_Kawaigari_words_000988(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_000990(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_000998(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_0004c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_000ba0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_words_000ae0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xf674.
extern "C" uint32_t kawaigari_forward_loaded_at_00f674(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0007c8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x119cc.
extern "C" uint32_t kawaigari_forward_arguments_at_0119cc(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Kawaigari_words_016598(first, 0x15u, 0x0u, fourth);
}

// CRO file offset 0x119d8.
extern "C" uint32_t kawaigari_forward_arguments_at_0119d8(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Kawaigari_words_016598(first, 0x14u, 0x0u, fourth);
}

// CRO file offset 0x119e4.
extern "C" uint32_t kawaigari_forward_arguments_at_0119e4(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Kawaigari_words_016598(first, 0x16u, 0x0u, fourth);
}

// CRO file offset 0x119f0.
extern "C" uint32_t kawaigari_forward_arguments_at_0119f0(uint32_t first, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_Kawaigari_words_016598(first, 0x18u, 0x0u, fourth);
}

// CRO file offset 0x11c20.
extern "C" uint32_t kawaigari_forward_arguments_at_011c20(uint32_t first, uint32_t second, uint32_t third, uint32_t)
{
    return cro_target_Kawaigari_words_013048(first, second, third, 0x0u);
}

// CRO file offset 0x17a28.
extern "C" uint32_t kawaigari_forward_at_017a28(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_00f1ac(first, second, third, fourth);
}

// CRO file offset 0x17d64.
extern "C" uint32_t kawaigari_forward_at_017d64(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_00f1ac(first, second, third, fourth);
}

// CRO file offset 0x18638.
extern "C" uint32_t kawaigari_forward_at_018638(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_00f1ac(first, second, third, fourth);
}

// CRO file offset 0x18744.
extern "C" void kawaigari_release_result_at_018744(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kawaigari_release_0004c8(reinterpret_cast<void *>(cro_target_Kawaigari_words_0008b0(first, second, third, fourth)));
}

// CRO file offset 0x18754.
extern "C" uint32_t kawaigari_forward_at_018754(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0008b0(first, second, third, fourth);
}

// CRO file offset 0x19ff4.
extern "C" void kawaigari_release_result_at_019ff4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kawaigari_release_0004c8(reinterpret_cast<void *>(cro_target_Kawaigari_words_000988(first, second, third, fourth)));
}

// CRO file offset 0x1a004.
extern "C" uint32_t kawaigari_forward_at_01a004(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_000988(first, second, third, fourth);
}

// CRO file offset 0x1a010.
extern "C" void kawaigari_release_result_at_01a010(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kawaigari_release_0004c8(reinterpret_cast<void *>(cro_target_Kawaigari_words_000990(first, second, third, fourth)));
}

// CRO file offset 0x1a020.
extern "C" uint32_t kawaigari_forward_at_01a020(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_000990(first, second, third, fourth);
}

// CRO file offset 0x1a0b8.
extern "C" void kawaigari_release_result_at_01a0b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kawaigari_release_0004c8(reinterpret_cast<void *>(cro_target_Kawaigari_words_000998(first, second, third, fourth)));
}

// CRO file offset 0x1a0c8.
extern "C" uint32_t kawaigari_forward_at_01a0c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_000998(first, second, third, fourth);
}

// CRO file offset 0x1b180.
extern "C" uint32_t kawaigari_forward_at_01b180(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0x1da68.
extern "C" uint32_t kawaigari_forward_at_01da68(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0x1f074.
extern "C" uint32_t kawaigari_forward_at_01f074(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_00f1ac(first, second, third, fourth);
}

// CRO file offset 0x208a4.
extern "C" void kawaigari_release_result_at_0208a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Kawaigari_release_0004c8(reinterpret_cast<void *>(cro_target_Kawaigari_words_000ba0(first, second, third, fourth)));
}

// CRO file offset 0x208b4.
extern "C" uint32_t kawaigari_forward_at_0208b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_000ba0(first, second, third, fourth);
}

// CRO file offset 0x213c4.
extern "C" uint32_t kawaigari_forward_at_0213c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0x21984.
extern "C" uint32_t kawaigari_forward_at_021984(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0x2199c.
extern "C" uint32_t kawaigari_allocate_aligned_heap_block(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_000ae0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0x219a4.
extern "C" uint32_t kawaigari_forward_at_0219a4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0x26d20.
extern "C" uint32_t kawaigari_forward_at_026d20(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Kawaigari_words_0004c8(first, second, third, fourth);
}

#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Kawaigari_four_002cf4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_015a6c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000518(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Kawaigari_four_000908(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x3b64.
extern "C" uint32_t kawaigari_call_and_return_value_at_003b64(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x44);
    uint32_t result_3 = cro_target_Kawaigari_four_002cf4(loaded_2, word_1, word_2, word_3);
    if (result_3 == 0u) {
        return result_3;
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>((word_0 + 0x34u)), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_7), 0x14) = loaded_6;
    return 1u;
}

// CRO file offset 0x10818.
extern "C" uint32_t kawaigari_call_and_return_value_at_010818(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Kawaigari_four_015a6c(word_0, word_1, word_2, word_3);
    return ((word_0 + 0xc00u) + 0x134u);
}

// CRO file offset 0x1e9c4.
extern "C" uint32_t kawaigari_call_and_return_value_at_01e9c4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x1e9e8.
extern "C" uint32_t kawaigari_check_archive_data_load_complete(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x1eae8.
extern "C" uint32_t kawaigari_call_and_return_value_at_01eae8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x1ebe0.
extern "C" uint32_t kawaigari_call_and_return_value_at_01ebe0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x1f078.
extern "C" uint32_t kawaigari_call_and_return_value_at_01f078(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x1f170.
extern "C" uint32_t kawaigari_call_and_return_value_at_01f170(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x1f270.
extern "C" uint32_t kawaigari_call_and_return_value_at_01f270(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 == 0u) {
        return (loaded_2 == 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_6, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x1f378.
extern "C" uint32_t kawaigari_call_and_return_value_at_01f378(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x208b8.
extern "C" uint32_t kawaigari_call_and_return_value_at_0208b8(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x208dc.
extern "C" uint32_t kawaigari_call_and_return_value_at_0208dc(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x20cc0.
extern "C" uint32_t kawaigari_call_and_return_value_at_020cc0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x20ce4.
extern "C" uint32_t kawaigari_call_and_return_value_at_020ce4(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x211b4.
extern "C" uint32_t kawaigari_call_and_return_value_at_0211b4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x212ac.
extern "C" uint32_t kawaigari_call_and_return_value_at_0212ac(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x2142c.
extern "C" uint32_t kawaigari_call_and_return_value_at_02142c(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x21524.
extern "C" uint32_t kawaigari_call_and_return_value_at_021524(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x21624.
extern "C" uint32_t kawaigari_call_and_return_value_at_021624(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_Kawaigari_four_000518(loaded_2, word_1, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    return 1u;
}

// CRO file offset 0x2171c.
extern "C" uint32_t kawaigari_call_and_return_value_at_02171c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 != 0u) {
        return (loaded_2 != 0u ? 1u : loaded_2);
    }
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t result_8 = cro_target_Kawaigari_four_000908(loaded_6, (word_0 + 4u), word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0xc) = result_8;
    if (result_8 == 0u) {
        return result_8;
    }
    uint32_t loaded_12 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    uint32_t loaded_13 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_12), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = loaded_13;
    return result_8;
}

// CRO file offset 0x218a0.
extern "C" uint32_t kawaigari_indirect_dispatch_value_at_0218a0(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, word_1);
}

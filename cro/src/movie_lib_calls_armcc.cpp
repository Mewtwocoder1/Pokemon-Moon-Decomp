#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_MovieLib_four_000228(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_000c88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_004574(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_004564(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_0003e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_five_000500(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_000348(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x10c0.
extern "C" uint32_t movie_lib_call_and_return_value_at_0010c0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MovieLib_four_000228(word_0, word_1, word_2, word_3);
    if (result_2 == 0u) {
        return result_2;
    }
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x5c) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 7) = 0u;
    return 1u;
}

// CRO file offset 0x17f0.
extern "C" uint32_t movie_lib_call_and_return_value_at_0017f0(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 == 0xffffffffu) {
        return loaded_2;
    }
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x24);
    if (loaded_5 != 1u) {
        return loaded_2;
    }
    cro_target_MovieLib_four_000c88(loaded_2, loaded_5, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x24) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x25) = 1u;
    return 1u;
}

// CRO file offset 0x1828.
extern "C" uint32_t movie_lib_call_and_return_value_at_001828(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_2 == 0xffffffffu) {
        return loaded_2;
    }
    uint8_t loaded_5 = cro::field<uint8_t>(reinterpret_cast<const void *>(word_0), 0x24);
    if (loaded_5 != 0u) {
        return loaded_2;
    }
    cro_target_MovieLib_four_004574(loaded_2, loaded_5, word_2, word_3);
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x24) = 1u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x25) = 0u;
    return 0u;
}

// CRO file offset 0x1b70.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_001b70(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t)
{
    if (word_2 == 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_2);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(word_1, word_2);
}

// CRO file offset 0x1bac.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_001bac(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t)
{
    if (word_2 == 0u) {
        return word_0;
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(word_2);
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_9), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_11)(word_1, word_2);
}

// CRO file offset 0x2e90.
extern "C" uint32_t movie_lib_call_and_return_value_at_002e90(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_MovieLib_four_004564((word_0 + 0x160u), word_1, word_2, word_3);
    return (result_2 != 0u ? 1u : result_2);
}

// CRO file offset 0x4118.
extern "C" uint32_t movie_lib_call_and_return_value_at_004118(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    cro_target_MovieLib_four_0002d8(loaded_2, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    return 0u;
}

// CRO file offset 0x57ec.
extern "C" uint32_t movie_lib_call_and_return_value_at_0057ec(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_MovieLib_four_0003e0(word_0, word_1, word_2, word_3);
    return (result_1 ^ 1u);
}

// CRO file offset 0x5a18.
extern "C" uint32_t movie_lib_call_and_return_value_at_005a18(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3, uint32_t word_4)
{
    uint32_t result_4 = cro_target_MovieLib_five_000500((word_0 + 4u), word_4, word_2, word_3, word_4);
    return result_4;
}

// CRO file offset 0x5ab4.
extern "C" uint32_t movie_lib_call_and_return_value_at_005ab4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MovieLib_four_000348(word_0, word_1, word_2, word_3);
    return word_0;
}

// CRO file offset 0x5b1c.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_005b1c(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_1)(word_0, word_1);
}

// CRO file offset 0x7b98.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_007b98(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    if (loaded_2 == 0u) {
        return loaded_2;
    }
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_5), 4);
    reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_6)(loaded_2);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x54) = 0u;
    return 0u;
}

// CRO file offset 0x91d4.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_0091d4(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(word_0)(loaded_1, word_1);
}

// CRO file offset 0x91e0.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_0091e0(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(word_0)(loaded_1, word_1);
}

// CRO file offset 0x91ec.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_0091ec(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(word_0)(loaded_1, word_1);
}

// CRO file offset 0x91f8.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_0091f8(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_1), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(word_0)(loaded_1, word_1);
}

// CRO file offset 0x9214.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_009214(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x9230.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_009230(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_0 == 0u) {
        return (loaded_0 == 0u ? 1u : loaded_0);
    }
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>((loaded_0 == 0u ? 1u : loaded_0)), 0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x10);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_5)((loaded_0 == 0u ? 1u : loaded_0));
}

// CRO file offset 0x92e0.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_0092e0(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x1c);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

// CRO file offset 0x92fc.
extern "C" uint32_t movie_lib_indirect_dispatch_value_at_0092fc(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_4)(loaded_0);
}

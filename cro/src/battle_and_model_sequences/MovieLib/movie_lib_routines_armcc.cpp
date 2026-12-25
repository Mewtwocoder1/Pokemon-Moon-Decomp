#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_MovieLib_000dc4;
extern "C" unsigned char cro_address_MovieLib_000dc8;
extern "C" uint32_t cro_target_MovieLib_four_0001f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MovieLib_005c94;
extern "C" uint32_t cro_target_MovieLib_four_000508(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_one_000510(uint32_t);
extern "C" uint32_t cro_target_MovieLib_four_003ec4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_one_003d14(uint32_t);
extern "C" unsigned char cro_address_MovieLib_007074;
extern "C" uint32_t cro_target_MovieLib_four_0005f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_one_00344c(uint32_t);
extern "C" uint32_t cro_target_MovieLib_one_000478(uint32_t);
extern "C" unsigned char cro_address_MovieLib_00709c;
extern "C" unsigned char cro_address_MovieLib_0085cc;
extern "C" unsigned char cro_address_MovieLib_0085d0;
extern "C" uint32_t cro_target_MovieLib_four_000760(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_MovieLib_one_000768(uint32_t);

// CRO file offset 0xdac.
extern "C" uint32_t movie_lib_bound_reference_at_000dac_uint32()
{
    uint8_t loaded_1 = cro::field<uint8_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(&cro_address_MovieLib_000dc4)), 2);
    return (loaded_1 != 0u ? 0u : (loaded_1 == 0u ? reinterpret_cast<uintptr_t>(&cro_address_MovieLib_000dc8) : loaded_1));
}

// CRO file offset 0x3efc.
extern "C" uint32_t movie_lib_bound_reference_at_003efc_uint32(uint32_t, uint32_t, uint32_t word_2, uint32_t word_3)
{
    return cro_target_MovieLib_four_0001f8(0x7a120u, 0u, word_2, word_3);
}

// CRO file offset 0x4564.
extern "C" uint32_t movie_lib_field_access_at_004564_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x58);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x5c);
    return (static_cast<uint32_t>(loaded_0) - loaded_1);
}

// CRO file offset 0x55fc.
extern "C" uint32_t movie_lib_float_fields_at_0055fc_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x54) = 0.0f;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x58) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(word_0), 0x59) = 0u;
    cro::field<float>(reinterpret_cast<void *>(word_0), 0x5c) = 0.0f;
    return word_0;
}

// CRO file offset 0x5c6c.
extern "C" uint32_t movie_lib_call_sequence_at_005c6c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_MovieLib_005c94);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x1c);
    cro_target_MovieLib_four_000508(loaded_4, word_1, word_2, word_3);
    cro_target_MovieLib_one_000510((static_cast<uint32_t>(word_0) + 4u));
    return word_0;
}

// CRO file offset 0x6028.
extern "C" uint32_t movie_lib_call_and_return_at_006028_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_MovieLib_four_003ec4((static_cast<uint32_t>(word_0) + 0x1a0u), word_1, word_2, word_3);
    return cro_target_MovieLib_one_003d14((static_cast<uint32_t>(word_0) + 0x260u));
}

// CRO file offset 0x704c.
extern "C" uint32_t movie_lib_call_sequence_at_00704c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_MovieLib_007074);
    uint32_t result_3 = cro_target_MovieLib_four_0005f8((word_0 + 0x888u), reinterpret_cast<uintptr_t>(&cro_address_MovieLib_007074), word_2, word_3);
    uint32_t result_6 = cro_target_MovieLib_one_00344c((static_cast<uint32_t>((static_cast<uint32_t>(result_3) - 0x800u)) - 0x78u));
    return cro_target_MovieLib_one_000478((static_cast<uint32_t>(result_6) - 0x10u));
}

// CRO file offset 0x7078.
extern "C" uint32_t movie_lib_call_sequence_at_007078_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_MovieLib_00709c);
    uint32_t result_3 = cro_target_MovieLib_four_0005f8((word_0 + 0x888u), reinterpret_cast<uintptr_t>(&cro_address_MovieLib_00709c), word_2, word_3);
    uint32_t result_6 = cro_target_MovieLib_one_00344c((static_cast<uint32_t>((static_cast<uint32_t>(result_3) - 0x800u)) - 0x78u));
    return (static_cast<uint32_t>(result_6) - 0x10u);
}

// CRO file offset 0x859c.
extern "C" uint32_t movie_lib_call_and_return_at_00859c_uint32(uint32_t word_0)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_MovieLib_0085cc);
    cro_target_MovieLib_four_000760((static_cast<uint32_t>(word_0) + 0x80u), reinterpret_cast<uintptr_t>(&cro_address_MovieLib_0085d0), 0x60u, 2u);
    return cro_target_MovieLib_one_000768(word_0);
}

// CRO file offset 0x9194.
extern "C" uint32_t movie_lib_field_access_at_009194_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = (word_1 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0) : word_0);
    if (word_1 != 0u) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = loaded_1;
    }
    return loaded_1;
}

// CRO file offset 0x91a4.
extern "C" uint32_t movie_lib_field_access_at_0091a4_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = (word_1 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0) : word_0);
    if (word_1 != 0u) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = loaded_1;
    }
    return loaded_1;
}

// CRO file offset 0x91b4.
extern "C" uint32_t movie_lib_field_access_at_0091b4_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = (word_1 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0) : word_0);
    if (word_1 != 0u) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = loaded_1;
    }
    return loaded_1;
}

// CRO file offset 0x91c4.
extern "C" uint32_t movie_lib_field_access_at_0091c4_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_1 = (word_1 != 0u ? cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0) : word_0);
    if (word_1 != 0u) {
        cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = loaded_1;
    }
    return loaded_1;
}

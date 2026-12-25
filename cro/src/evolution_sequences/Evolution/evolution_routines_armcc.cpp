#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_Evolution_00089c;
extern "C" uint32_t cro_target_Evolution_four_0001b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_one_0001c0(uint32_t);
extern "C" uint32_t cro_target_Evolution_one_000188(uint32_t);
extern "C" unsigned char cro_address_Evolution_0008bc;
extern "C" uint32_t cro_target_Evolution_four_000240(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_one_000248(uint32_t);
extern "C" uint32_t cro_target_Evolution_four_000320(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_four_000328(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_four_0002e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_four_000450(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Evolution_three_000450(uint32_t, uint32_t, uint32_t);

// CRO file offset 0x87c.
extern "C" uint32_t evolution_call_sequence_at_00087c_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Evolution_00089c);
    uint32_t result_3 = cro_target_Evolution_four_0001b8((word_0 + 0x44u), reinterpret_cast<uintptr_t>(&cro_address_Evolution_00089c), word_2, word_3);
    uint32_t result_5 = cro_target_Evolution_one_0001c0((static_cast<uint32_t>(result_3) - 0x44u));
    return cro_target_Evolution_one_000188(result_5);
}

// CRO file offset 0x8a0.
extern "C" uint32_t evolution_call_and_return_at_0008a0_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Evolution_0008bc);
    uint32_t result_3 = cro_target_Evolution_four_0001b8((word_0 + 0x44u), reinterpret_cast<uintptr_t>(&cro_address_Evolution_0008bc), word_2, word_3);
    return cro_target_Evolution_one_0001c0((static_cast<uint32_t>(result_3) - 0x44u));
}

// CRO file offset 0xd50.
extern "C" uint32_t evolution_upper_view_demo_update_window(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Evolution_four_000240(word_0, word_1, word_2, word_3);
    return cro_target_Evolution_one_000248((static_cast<uint32_t>(word_0) + 0xacu));
}

// CRO file offset 0x14a0.
extern "C" uint32_t evolution_field_access_at_0014a0_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    if (loaded_0 != 1u) {
        return word_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    int8_t loaded_4 = cro::field<int8_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0x20) = static_cast<uint32_t>(loaded_4);
    return static_cast<uint32_t>(loaded_4);
}

// CRO file offset 0x162c.
extern "C" uint32_t evolution_application_system_load_from_resource_buffer(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x28);
    uint32_t result_5 = cro_target_Evolution_four_000320(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_Evolution_four_000328((static_cast<uint32_t>(loaded_6) + 0x44u), 0x59u, result_5, loaded_6);
}

// CRO file offset 0x209c.
extern "C" uint32_t evolution_field_access_at_00209c_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x28);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xa0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x34) = loaded_1;
    return 1u;
}

// CRO file offset 0x276c.
extern "C" uint32_t evolution_call_and_return_at_00276c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Evolution_four_0002e8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Evolution_one_000188(result_2);
}

// CRO file offset 0x27f0.
extern "C" uint32_t evolution_call_and_return_at_0027f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Evolution_four_0002e8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Evolution_one_000188(result_2);
}

// CRO file offset 0x293c.
extern "C" uint32_t evolution_call_and_return_at_00293c_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x30);
    cro_target_Evolution_four_000450(word_1, 0u, loaded_2, word_3);
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    return cro_target_Evolution_three_000450(word_1, 1u, loaded_7);
}

// CRO file offset 0x2b44.
extern "C" uint32_t evolution_call_and_return_at_002b44_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Evolution_four_0002e8((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_Evolution_one_000188(result_2);
}

// CRO file offset 0x2c48.
extern "C" uint32_t evolution_call_and_return_at_002c48_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Evolution_four_0002e8((static_cast<uint32_t>(word_0) - 0x2cu), word_1, word_2, word_3);
    return cro_target_Evolution_one_000188(result_2);
}

// CRO file offset 0x2d90.
extern "C" uint32_t evolution_call_and_return_at_002d90_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Evolution_four_0002e8((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_Evolution_one_000188(result_2);
}

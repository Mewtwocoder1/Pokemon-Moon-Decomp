#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_Live_four_0003b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_one_0003c0(uint32_t);
extern "C" uint32_t cro_target_Live_four_000420(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_000468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_Live_0039a0;
extern "C" uint32_t cro_target_Live_four_000448(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_one_000450(uint32_t);
extern "C" uint32_t cro_target_Live_one_000418(uint32_t);
extern "C" uint32_t cro_target_Live_one_000190(uint32_t);
extern "C" unsigned char cro_address_Live_0039d0;
extern "C" uint32_t cro_target_Live_four_000558(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_two_000548(uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_000430(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_00514c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Live_four_0061d0(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xc38.
extern "C" uint32_t live_field_access_at_000c38_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x3c);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0x14) = 0u;
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0x154) = 0u;
    return loaded_5;
}

// CRO file offset 0x1de4.
extern "C" uint32_t live_upper_view_main_update_and_invoke_on_update(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Live_four_0003b8(word_0, word_1, word_2, word_3);
    return cro_target_Live_one_0003c0((static_cast<uint32_t>(word_0) + 0x118u));
}

// CRO file offset 0x29d4.
extern "C" uint32_t live_bound_reference_at_0029d4_uint32(uint32_t word_0, uint32_t word_1, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb8) = word_1;
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xb0);
    return cro_target_Live_four_000420(word_0, 1u, (static_cast<uint32_t>(loaded_1) + 0x44u), word_3);
}

// CRO file offset 0x2c44.
extern "C" uint32_t live_application_system_load_from_resource_buffer(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x28);
    uint32_t result_5 = cro_target_Live_four_000460(loaded_4, 0u, word_2, word_3);
    uint32_t loaded_6 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x50);
    return cro_target_Live_four_000468((static_cast<uint32_t>(loaded_6) + 0x44u), 0x34u, result_5, loaded_6);
}

// CRO file offset 0x3970.
extern "C" uint32_t live_call_sequence_at_003970_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Live_0039a0);
    cro_target_Live_four_000448(word_0, word_1, word_2, word_3);
    cro_target_Live_one_000450(word_0);
    uint32_t result_9 = cro_target_Live_one_000418(word_0);
    return cro_target_Live_one_000190(result_9);
}

// CRO file offset 0x39a4.
extern "C" uint32_t live_call_sequence_at_0039a4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_Live_0039d0);
    cro_target_Live_four_000448(word_0, word_1, word_2, word_3);
    cro_target_Live_one_000450(word_0);
    return cro_target_Live_one_000418(word_0);
}

// CRO file offset 0x4604.
extern "C" uint32_t live_lower_view_selection_update_and_invoke_on_update(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro_target_Live_four_000558(word_0, word_1, word_2, word_3);
    return cro_target_Live_one_0003c0((static_cast<uint32_t>(word_0) + 0x190u));
}

// CRO file offset 0x715c.
extern "C" uint32_t live_set_view_inputs_enabled(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_Live_four_000548(loaded_2, word_1, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_Live_two_000548(loaded_5, word_1);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    return cro_target_Live_two_000548(loaded_8, word_1);
}

// CRO file offset 0x74b0.
extern "C" uint32_t live_field_access_at_0074b0_uint32(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x40);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_0), 0x154) = 0u;
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0x3c);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_5), 0x14) = 0u;
    return loaded_5;
}

// CRO file offset 0x8434.
extern "C" uint32_t live_call_and_return_at_008434_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_000430((static_cast<uint32_t>(word_0) - 0x80u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x8684.
extern "C" uint32_t live_call_and_return_at_008684_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_00514c((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x8698.
extern "C" uint32_t live_call_and_return_at_008698_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_00514c((static_cast<uint32_t>(word_0) - 0x140u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x86b4.
extern "C" uint32_t live_call_and_return_at_0086b4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_00514c((static_cast<uint32_t>(word_0) - 0x14cu), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x86d8.
extern "C" uint32_t live_call_and_return_at_0086d8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0001a8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x87b4.
extern "C" uint32_t live_call_and_return_at_0087b4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0061d0((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x88b4.
extern "C" uint32_t live_call_and_return_at_0088b4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0001a8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x89fc.
extern "C" uint32_t live_call_and_return_at_0089fc_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0001a8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x8b20.
extern "C" uint32_t live_call_and_return_at_008b20_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0001a8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x8bb0.
extern "C" uint32_t live_call_and_return_at_008bb0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0061d0((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

// CRO file offset 0x8c10.
extern "C" uint32_t live_call_and_return_at_008c10_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_Live_four_0001a8((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_Live_one_000190(result_2);
}

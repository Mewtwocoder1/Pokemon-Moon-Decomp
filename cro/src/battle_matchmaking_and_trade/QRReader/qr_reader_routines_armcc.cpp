#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_QRReader_four_000308(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_five_000318(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_one_000308(uint32_t);
extern "C" uint32_t cro_target_QRReader_four_000320(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_one_0006a0(uint32_t);
extern "C" unsigned char cro_address_QRReader_008c60;
extern "C" uint32_t cro_target_QRReader_four_000180(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_one_000188(uint32_t);
extern "C" unsigned char cro_address_QRReader_008ca4;
extern "C" unsigned char cro_address_QRReader_008f60;
extern "C" uint32_t cro_target_QRReader_four_006324(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_one_000818(uint32_t);
extern "C" uint32_t cro_target_QRReader_four_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_005f54(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_0060a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2a4c.
extern "C" uint32_t qr_reader_float_fields_at_002a4c_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x54);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = loaded_2;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xd0);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x64);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 4) = loaded_5;
    cro::field<float>(reinterpret_cast<void *>(word_1), 8) = 0.0f;
    return loaded_5;
}

// CRO file offset 0x52b4.
extern "C" void qr_reader_field_access_at_0052b4_void(uint32_t word_0)
{
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>((static_cast<uint32_t>((static_cast<uint32_t>(word_0) + 0x1c00u)) + 0x3cu)), 0);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_3), 0xb4) = 0u;
}

// CRO file offset 0x61f8.
extern "C" uint32_t qr_reader_call_sequence_at_0061f8_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_000308(word_0, word_1, word_2, word_3);
    cro_target_QRReader_five_000318(result_2, 0u, 2u, 1u, 1u);
    uint32_t result_10 = cro_target_QRReader_one_000308(word_0);
    cro_target_QRReader_four_000320(result_10, 0u, 0u, 0u);
    uint32_t result_16 = cro_target_QRReader_one_000308(word_0);
    cro_target_QRReader_four_000320(result_16, 0u, 1u, 0u);
    uint32_t result_22 = cro_target_QRReader_one_000308(word_0);
    return cro_target_QRReader_one_0006a0(result_22);
}

// CRO file offset 0x8c1c.
extern "C" uint32_t qr_reader_call_and_return_at_008c1c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_QRReader_008c60);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_QRReader_four_000180(loaded_4, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    return cro_target_QRReader_one_000188(word_0);
}

// CRO file offset 0x8c64.
extern "C" uint32_t qr_reader_call_and_return_at_008c64_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_QRReader_008ca4);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_QRReader_four_000180(loaded_4, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0x18) = 0u;
    return word_0;
}

// CRO file offset 0x8f38.
extern "C" uint32_t qr_reader_call_sequence_at_008f38_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_QRReader_008f60);
    cro_target_QRReader_four_006324(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_QRReader_one_000818((static_cast<uint32_t>(word_0) + 0xcu));
    return (static_cast<uint32_t>(result_7) - 0xcu);
}

// CRO file offset 0x9118.
extern "C" uint32_t qr_reader_call_and_return_at_009118_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_000198((static_cast<uint32_t>(word_0) - 0x84u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9304.
extern "C" uint32_t qr_reader_call_and_return_at_009304_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_005f54((static_cast<uint32_t>(word_0) - 0xa4u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x936c.
extern "C" uint32_t qr_reader_call_and_return_at_00936c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_005f54((static_cast<uint32_t>(word_0) - 0xa8u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9388.
extern "C" uint32_t qr_reader_float_fields_at_009388_uint32(uint32_t word_0, uint32_t word_1)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0x54);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 0) = loaded_2;
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_4), 0x64);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_1), 4) = loaded_5;
    cro::field<float>(reinterpret_cast<void *>(word_1), 8) = 0.0f;
    return loaded_5;
}

// CRO file offset 0x93b0.
extern "C" uint32_t qr_reader_call_and_return_at_0093b0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_005f54((static_cast<uint32_t>(word_0) - 0xacu), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9490.
extern "C" uint32_t qr_reader_call_and_return_at_009490_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0060a8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9518.
extern "C" uint32_t qr_reader_call_and_return_at_009518_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9544.
extern "C" uint32_t qr_reader_call_and_return_at_009544_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x95c4.
extern "C" uint32_t qr_reader_call_and_return_at_0095c4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x24u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x95f0.
extern "C" uint32_t qr_reader_call_and_return_at_0095f0_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0060a8((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x960c.
extern "C" uint32_t qr_reader_call_and_return_at_00960c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x973c.
extern "C" uint32_t qr_reader_call_and_return_at_00973c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x28u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9758.
extern "C" uint32_t qr_reader_call_and_return_at_009758_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0060a8((static_cast<uint32_t>(word_0) - 0x2cu), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x97c4.
extern "C" uint32_t qr_reader_call_and_return_at_0097c4_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x2cu), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9830.
extern "C" uint32_t qr_reader_call_and_return_at_009830_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x2cu), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x989c.
extern "C" uint32_t qr_reader_call_and_return_at_00989c_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0060a8((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9908.
extern "C" uint32_t qr_reader_call_and_return_at_009908_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

// CRO file offset 0x9974.
extern "C" uint32_t qr_reader_call_and_return_at_009974_uint32(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_2 = cro_target_QRReader_four_0002d8((static_cast<uint32_t>(word_0) - 0x30u), word_1, word_2, word_3);
    return cro_target_QRReader_one_000188(result_2);
}

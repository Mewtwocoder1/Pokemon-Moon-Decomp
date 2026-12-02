#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" uint32_t cro_target_QRReader_four_006ff0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_006fd4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_000308(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_five_000318(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_0002b8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_four_0001e8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x934.
extern "C" uint32_t qr_reader_call_and_return_value_at_000934(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_QRReader_four_006ff0((word_1 & 0xffu), word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0xb8) = result_3;
    return result_3;
}

// CRO file offset 0x1a04.
extern "C" uint32_t qr_reader_call_and_return_value_at_001a04(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_QRReader_four_006fd4(word_0, word_1, word_2, word_3);
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_1), 0xa);
    return loaded_2;
}

// CRO file offset 0x1f30.
extern "C" uint32_t qr_reader_indirect_dispatch_value_at_001f30(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x14);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x1fa8.
extern "C" uint32_t qr_reader_indirect_dispatch_value_at_001fa8(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x24);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 0x18);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t, uint32_t)>(loaded_3)(loaded_0, word_2, word_2);
}

// CRO file offset 0x5f28.
extern "C" uint32_t qr_reader_call_sequence_value_at_005f28(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_QRReader_four_000308(word_0, word_1, word_2, word_3);
    uint32_t result_7 = cro_target_QRReader_five_000318(result_1, 0u, 7u, 1u, 1u);
    return result_7;
}

// CRO file offset 0x6fd4.
extern "C" uint32_t qr_reader_call_and_return_value_at_006fd4(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_QRReader_four_0002b8(word_0, word_1, word_2, word_3);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(result_1), 0x24);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_2), 4);
    return ((loaded_3 + 0x60000u) + 0x9600u);
}

// CRO file offset 0x775c.
extern "C" uint32_t qr_reader_indirect_dispatch_value_at_00775c(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xa8);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, 0u);
}

// CRO file offset 0x7e3c.
extern "C" uint32_t qr_reader_call_and_return_value_at_007e3c(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x34);
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x44);
    cro_target_QRReader_four_0001e8(loaded_3, 1u, word_2, word_3);
    return 1u;
}

// CRO file offset 0x9050.
extern "C" uint32_t qr_reader_indirect_dispatch_value_at_009050(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc4);
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_1), 0x40);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(loaded_2)(loaded_0);
}

// CRO file offset 0x91ac.
extern "C" uint32_t qr_reader_indirect_dispatch_value_at_0091ac(uint32_t word_0, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    if (loaded_0 == 0u) {
        return loaded_0;
    }
    uint32_t loaded_3 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_3), 0);
    return reinterpret_cast<uint32_t (*)(uint32_t, uint32_t)>(loaded_4)(loaded_0, 0u);
}

// CRO file offset 0x95e0.
extern "C" uint32_t qr_reader_call_and_return_value_at_0095e0(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_1 = cro_target_QRReader_four_006fd4(word_0, word_1, word_2, word_3);
    uint8_t loaded_2 = cro::field<uint8_t>(reinterpret_cast<const void *>(result_1), 0xa);
    return loaded_2;
}

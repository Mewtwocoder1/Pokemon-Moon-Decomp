#include "leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_QRReader_009588;
extern "C" uint32_t cro_target_QRReader_four_006018(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_one_0002d8(uint32_t);
extern "C" uint32_t cro_target_QRReader_one_000188(uint32_t);
extern "C" unsigned char cro_address_QRReader_0095b0;

// CRO file offset 0x9560.
extern "C" uint32_t qr_reader_call_sequence_at_009560_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x24u), 0) = reinterpret_cast<uintptr_t>(&cro_address_QRReader_009588);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_QRReader_009588)) + 0x50u);
    uint32_t result_5 = cro_target_QRReader_four_006018((word_0 + 0x14u), reinterpret_cast<uintptr_t>(&cro_address_QRReader_009588), (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_QRReader_009588)) + 0x50u), word_3);
    uint32_t result_7 = cro_target_QRReader_one_0002d8((static_cast<uint32_t>(result_5) - 0x38u));
    return cro_target_QRReader_one_000188(result_7);
}

// CRO file offset 0x958c.
extern "C" uint32_t qr_reader_call_and_return_at_00958c_uint32(uint32_t word_0, uint32_t, uint32_t, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0 - 0x24u), 0) = reinterpret_cast<uintptr_t>(&cro_address_QRReader_0095b0);
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_QRReader_0095b0)) + 0x50u);
    uint32_t result_5 = cro_target_QRReader_four_006018((word_0 + 0x14u), reinterpret_cast<uintptr_t>(&cro_address_QRReader_0095b0), (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cro_address_QRReader_0095b0)) + 0x50u), word_3);
    return cro_target_QRReader_one_0002d8((static_cast<uint32_t>(result_5) - 0x38u));
}

#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" uint32_t cro_target_QRReader_words_0002c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_QRReader_002140[];
extern "C" unsigned char cro_address_QRReader_008c18[];
extern "C" unsigned char cro_address_QRReader_008f90[];
extern "C" uint32_t cro_target_QRReader_words_0004d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_QRReader_release_000188(void *);
extern "C" unsigned char cro_address_QRReader_008fac[];

// CRO file offset 0x2118, including its literal pool.
extern "C" uint32_t qr_reader_write_fields_return_at_002118(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_2 = cro_target_QRReader_words_0002c0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x24) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0) = reinterpret_cast<uintptr_t>(cro_address_QRReader_002140);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x20) = second;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_2), 0x28) = 0u;
    return result_2;
}

// CRO file offset 0x8bec, including its literal pool.
extern "C" uint32_t qr_reader_write_fields_return_at_008bec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_QRReader_008c18);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    return first;
}

// CRO file offset 0x8f74, including its literal pool.
extern "C" void qr_reader_initialize_and_forward_write_at_008f74(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_QRReader_008f90);
    uint32_t result_3 = cro_target_QRReader_words_0004d0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_QRReader_008f90), third, fourth);
    cro_target_QRReader_release_000188(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0x8f94, including its literal pool.
extern "C" uint32_t qr_reader_write_fields_return_at_008f94(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_QRReader_008fac);
    uint32_t result_3 = cro_target_QRReader_words_0004d0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_QRReader_008fac), third, fourth);
    return (result_3 - 8u);
}

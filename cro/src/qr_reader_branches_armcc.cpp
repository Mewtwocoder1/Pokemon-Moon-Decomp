#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_QRReader_words_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_QRReader_release_000188(void *);
extern "C" uint32_t cro_target_QRReader_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_0060a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_0002d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_0002d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000338(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_005f54(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000460(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000498(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000828(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000830(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000838(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_QRReader_words_000840(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x990.
extern "C" void qr_reader_release_result_at_000990(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_000198(first, second, third, fourth)));
}

// CRO file offset 0x9a0.
extern "C" uint32_t qr_reader_forward_at_0009a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000198(first, second, third, fourth);
}

// CRO file offset 0xa9c.
extern "C" uint32_t qr_reader_forward_at_000a9c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1ef8.
extern "C" void qr_reader_release_result_at_001ef8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_0060a8(first, second, third, fourth)));
}

// CRO file offset 0x21f0.
extern "C" void qr_reader_release_result_at_0021f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_0002d0(first, second, third, fourth)));
}

// CRO file offset 0x2200.
extern "C" uint32_t qr_reader_forward_at_002200(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d0(first, second, third, fourth);
}

// CRO file offset 0x2218.
extern "C" uint32_t qr_reader_forward_at_002218(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2408.
extern "C" void qr_reader_release_result_at_002408(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_0002d8(first, second, third, fourth)));
}

// CRO file offset 0x2418.
extern "C" uint32_t qr_reader_forward_at_002418(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8(first, second, third, fourth);
}

// CRO file offset 0x28d0.
extern "C" uint32_t qr_reader_forward_loaded_at_0028d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000338(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc4), second, third, fourth);
}

// CRO file offset 0x2a08.
extern "C" uint32_t qr_reader_forward_at_002a08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000188(first, second, third, fourth);
}

// CRO file offset 0x34b8.
extern "C" void qr_reader_release_result_at_0034b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_005f54(first, second, third, fourth)));
}

// CRO file offset 0x34fc.
extern "C" uint32_t qr_reader_forward_at_0034fc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000188(first, second, third, fourth);
}

// CRO file offset 0x43a8.
extern "C" void qr_reader_release_result_at_0043a8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_0002d8(first, second, third, fourth)));
}

// CRO file offset 0x43b8.
extern "C" uint32_t qr_reader_forward_at_0043b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8(first, second, third, fourth);
}

// CRO file offset 0x4530.
extern "C" uint32_t qr_reader_forward_at_004530(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000188(first, second, third, fourth);
}

// CRO file offset 0x5288.
extern "C" void qr_reader_release_result_at_005288(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_000460(first, second, third, fourth)));
}

// CRO file offset 0x5298.
extern "C" uint32_t qr_reader_forward_at_005298(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000460(first, second, third, fourth);
}

// CRO file offset 0x6e70.
extern "C" uint32_t qr_reader_forward_loaded_at_006e70(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000338(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc), second, third, fourth);
}

// CRO file offset 0x8000.
extern "C" void qr_reader_release_result_at_008000(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_QRReader_release_000188(reinterpret_cast<void *>(cro_target_QRReader_words_0002d8(first, second, third, fourth)));
}

// CRO file offset 0x8010.
extern "C" uint32_t qr_reader_forward_at_008010(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8(first, second, third, fourth);
}

// CRO file offset 0x8f6c.
extern "C" uint32_t qr_reader_forward_adjusted_at_008f6c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000498((first + 8u), second, third, fourth);
}

// CRO file offset 0x90e8.
extern "C" uint32_t qr_reader_forward_adjusted_at_0090e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000828((first + 8u), second, third, fourth);
}

// CRO file offset 0x90f0.
extern "C" uint32_t qr_reader_forward_adjusted_at_0090f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000830((first + 8u), second, third, fourth);
}

// CRO file offset 0x90f8.
extern "C" uint32_t qr_reader_forward_adjusted_at_0090f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000838((first + 8u), second, third, fourth);
}

// CRO file offset 0x9100.
extern "C" uint32_t qr_reader_forward_adjusted_at_009100(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000840((first + 8u), second, third, fourth);
}

// CRO file offset 0x912c.
extern "C" uint32_t qr_reader_forward_adjusted_at_00912c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_000198((first - 0x84u), second, third, fourth);
}

// CRO file offset 0x9380.
extern "C" uint32_t qr_reader_forward_adjusted_at_009380(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_005f54((first - 0xa8u), second, third, fourth);
}

// CRO file offset 0x93c4.
extern "C" uint32_t qr_reader_forward_adjusted_at_0093c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_005f54((first - 0xacu), second, third, fourth);
}

// CRO file offset 0x952c.
extern "C" uint32_t qr_reader_forward_adjusted_at_00952c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x9558.
extern "C" uint32_t qr_reader_forward_adjusted_at_009558(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x95d8.
extern "C" uint32_t qr_reader_forward_adjusted_at_0095d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x9604.
extern "C" uint32_t qr_reader_forward_adjusted_at_009604(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0060a8((first - 0x28u), second, third, fourth);
}

// CRO file offset 0x9620.
extern "C" uint32_t qr_reader_forward_adjusted_at_009620(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x28u), second, third, fourth);
}

// CRO file offset 0x9750.
extern "C" uint32_t qr_reader_forward_adjusted_at_009750(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x28u), second, third, fourth);
}

// CRO file offset 0x976c.
extern "C" uint32_t qr_reader_forward_adjusted_at_00976c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0060a8((first - 0x2cu), second, third, fourth);
}

// CRO file offset 0x97d8.
extern "C" uint32_t qr_reader_forward_adjusted_at_0097d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x2cu), second, third, fourth);
}

// CRO file offset 0x9844.
extern "C" uint32_t qr_reader_forward_adjusted_at_009844(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x2cu), second, third, fourth);
}

// CRO file offset 0x98b0.
extern "C" uint32_t qr_reader_forward_adjusted_at_0098b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0060a8((first - 0x30u), second, third, fourth);
}

// CRO file offset 0x991c.
extern "C" uint32_t qr_reader_forward_adjusted_at_00991c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x30u), second, third, fourth);
}

// CRO file offset 0x9988.
extern "C" uint32_t qr_reader_forward_adjusted_at_009988(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_QRReader_words_0002d8((first - 0x30u), second, third, fourth);
}

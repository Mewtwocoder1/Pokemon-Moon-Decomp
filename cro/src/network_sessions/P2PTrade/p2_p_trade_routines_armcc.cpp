#include "../../leaf_fields.hpp"

// Unattributed call signatures describe the ARM argument words.
extern "C" unsigned char cro_address_P2PTrade_0010fc;
extern "C" uint32_t cro_target_P2PTrade_four_0002c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_one_00286c(uint32_t);
extern "C" uint32_t cro_target_P2PTrade_one_000188(uint32_t);
extern "C" unsigned char cro_address_P2PTrade_00111c;
extern "C" unsigned char cro_address_P2PTrade_001250;
extern "C" uint32_t cro_target_P2PTrade_four_0002e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_P2PTrade_001270;
extern "C" unsigned char cro_address_P2PTrade_0015f4;
extern "C" unsigned char cro_address_P2PTrade_001614;
extern "C" uint32_t cro_target_P2PTrade_four_000398(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_P2PTrade_0028a0;
extern "C" uint32_t cro_target_P2PTrade_four_0002f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_P2PTrade_two_0002f0(uint32_t, uint32_t);

// CRO file offset 0x10dc.
extern "C" uint32_t p2_p_trade_call_sequence_at_0010dc_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_0010fc);
    uint32_t result_3 = cro_target_P2PTrade_four_0002c8((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_0010fc), word_2, word_3);
    uint32_t result_5 = cro_target_P2PTrade_one_00286c((static_cast<uint32_t>(result_3) - 0x30u));
    return cro_target_P2PTrade_one_000188(result_5);
}

// CRO file offset 0x1100.
extern "C" uint32_t p2_p_trade_call_and_return_at_001100_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_00111c);
    uint32_t result_3 = cro_target_P2PTrade_four_0002c8((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_00111c), word_2, word_3);
    return cro_target_P2PTrade_one_00286c((static_cast<uint32_t>(result_3) - 0x30u));
}

// CRO file offset 0x1230.
extern "C" uint32_t p2_p_trade_call_sequence_at_001230_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_001250);
    uint32_t result_3 = cro_target_P2PTrade_four_0002e8((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_001250), word_2, word_3);
    uint32_t result_5 = cro_target_P2PTrade_one_00286c((static_cast<uint32_t>(result_3) - 0x30u));
    return cro_target_P2PTrade_one_000188(result_5);
}

// CRO file offset 0x1254.
extern "C" uint32_t p2_p_trade_call_and_return_at_001254_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_001270);
    uint32_t result_3 = cro_target_P2PTrade_four_0002e8((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_001270), word_2, word_3);
    return cro_target_P2PTrade_one_00286c((static_cast<uint32_t>(result_3) - 0x30u));
}

// CRO file offset 0x1288.
extern "C" void p2_p_trade_field_access_at_001288_void(uint32_t word_0)
{
    uint32_t loaded_0 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x2c);
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(loaded_0), 0xc);
    cro::field<uint32_t>(reinterpret_cast<void *>(loaded_2), 0xac) = 0u;
}

// CRO file offset 0x15d4.
extern "C" uint32_t p2_p_trade_call_sequence_at_0015d4_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_0015f4);
    uint32_t result_3 = cro_target_P2PTrade_four_0002c8((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_0015f4), word_2, word_3);
    uint32_t result_5 = cro_target_P2PTrade_one_00286c((static_cast<uint32_t>(result_3) - 0x30u));
    return cro_target_P2PTrade_one_000188(result_5);
}

// CRO file offset 0x15f8.
extern "C" uint32_t p2_p_trade_call_and_return_at_0015f8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(word_0), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_001614);
    uint32_t result_3 = cro_target_P2PTrade_four_0002c8((word_0 + 0x30u), reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_001614), word_2, word_3);
    return cro_target_P2PTrade_one_00286c((static_cast<uint32_t>(result_3) - 0x30u));
}

// CRO file offset 0x2870.
extern "C" uint32_t p2_p_trade_initialize_network_frame_from_work(uint32_t word_0, uint32_t word_1, uint32_t word_2, uint32_t word_3)
{
    uint32_t result_3 = cro_target_P2PTrade_four_000398(word_0, word_1, word_2, word_3);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0) = reinterpret_cast<uintptr_t>(&cro_address_P2PTrade_0028a0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x24) = word_1;
    uint32_t loaded_7 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x28) = loaded_7;
    uint32_t loaded_9 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_2), 8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_3), 0x2c) = loaded_9;
    return result_3;
}

// CRO file offset 0x29e8.
extern "C" uint32_t p2_p_trade_call_sequence_at_0029e8_uint32(uint32_t word_0, uint32_t, uint32_t word_2, uint32_t word_3)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 4);
    cro_target_P2PTrade_four_0002f0(loaded_2, 0u, word_2, word_3);
    uint32_t loaded_5 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 8);
    cro_target_P2PTrade_two_0002f0(loaded_5, 0u);
    uint32_t loaded_8 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0xc);
    cro_target_P2PTrade_two_0002f0(loaded_8, 0u);
    uint32_t loaded_11 = cro::field<uint32_t>(reinterpret_cast<const void *>(word_0), 0x10);
    return cro_target_P2PTrade_two_0002f0(loaded_11, 0u);
}

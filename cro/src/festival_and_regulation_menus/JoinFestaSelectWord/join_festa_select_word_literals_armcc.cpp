#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_JoinFestaSelectWord_001b98[];
extern "C" uint32_t cro_target_JoinFestaSelectWord_words_002a54(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaSelectWord_release_000188(void *);
extern "C" unsigned char cro_address_JoinFestaSelectWord_001ba8[];
extern "C" unsigned char cro_address_JoinFestaSelectWord_002334[];
extern "C" uint32_t cro_target_JoinFestaSelectWord_words_000448(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFestaSelectWord_0026d8[];

// CRO file offset 0x1b80, including its literal pool.
extern "C" void join_festa_select_word_initialize_and_forward_write_at_001b80(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaSelectWord_001b98);
    uint32_t result_3 = cro_target_JoinFestaSelectWord_words_002a54(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaSelectWord_001b98), third, fourth);
    cro_target_JoinFestaSelectWord_release_000188(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x1b9c, including its literal pool.
extern "C" uint32_t join_festa_select_word_initialize_and_forward_write_at_001b9c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaSelectWord_001ba8);
    return cro_target_JoinFestaSelectWord_words_002a54(first, reinterpret_cast<uintptr_t>(cro_address_JoinFestaSelectWord_001ba8), third, fourth);
}

// CRO file offset 0x2310, including its literal pool.
extern "C" uint32_t join_festa_select_word_write_fields_return_at_002310(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaSelectWord_002334);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    return first;
}

// CRO file offset 0x26b0, including its literal pool.
extern "C" uint32_t join_festa_select_word_initialize_network_application_system(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_JoinFestaSelectWord_words_000448(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x50) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFestaSelectWord_0026d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x54) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x58) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x5c) = 0u;
    return result_1;
}

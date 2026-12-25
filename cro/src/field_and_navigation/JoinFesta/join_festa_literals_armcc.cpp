#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_JoinFesta_0073a4[];
extern "C" unsigned char cro_address_JoinFesta_009bf4[];
extern "C" uint32_t cro_target_JoinFesta_words_0009c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFesta_00cf9c[];
extern "C" uint32_t cro_target_JoinFesta_words_009bdc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFesta_release_000830(void *);
extern "C" unsigned char cro_address_JoinFesta_00cfb8[];
extern "C" uint32_t cro_target_JoinFesta_words_000988(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFesta_00d168[];
extern "C" unsigned char cro_address_JoinFesta_00d568[];
extern "C" unsigned char cro_address_JoinFesta_00dc98[];
extern "C" uint32_t cro_target_JoinFesta_words_0005f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_JoinFesta_00dcb4[];

// CRO file offset 0x739c, including its literal pool.
extern "C" uint32_t join_festa_read_value_return_at_00739c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_JoinFesta_0073a4);
}

// CRO file offset 0x9bdc, including its literal pool.
extern "C" uint32_t join_festa_write_fields_return_at_009bdc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_009bf4);
    uint32_t result_3 = cro_target_JoinFesta_words_0009c0((first + 0xcu), reinterpret_cast<uintptr_t>(cro_address_JoinFesta_009bf4), third, fourth);
    return (result_3 - 0xcu);
}

// CRO file offset 0xcf80, including its literal pool.
extern "C" void join_festa_initialize_and_forward_write_at_00cf80(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00cf9c);
    uint32_t result_3 = cro_target_JoinFesta_words_009bdc((first + 0xcu), reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00cf9c), third, fourth);
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>((result_3 - 0xcu)));
}

// CRO file offset 0xcfa0, including its literal pool.
extern "C" uint32_t join_festa_write_fields_return_at_00cfa0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00cfb8);
    uint32_t result_3 = cro_target_JoinFesta_words_009bdc((first + 0xcu), reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00cfb8), third, fourth);
    return (result_3 - 0xcu);
}

// CRO file offset 0xd154, including its literal pool.
extern "C" uint32_t join_festa_write_fields_return_at_00d154(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_JoinFesta_words_000988(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00d168);
    return result_1;
}

// CRO file offset 0xd54c, including its literal pool.
extern "C" void join_festa_initialize_and_forward_write_at_00d54c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00d568);
    uint32_t result_3 = cro_target_JoinFesta_words_0009c0((first + 0xcu), reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00d568), third, fourth);
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>((result_3 - 0xcu)));
}

// CRO file offset 0xdc7c, including its literal pool.
extern "C" void join_festa_initialize_and_forward_write_at_00dc7c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00dc98);
    uint32_t result_3 = cro_target_JoinFesta_words_0005f0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00dc98), third, fourth);
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>((result_3 - 8u)));
}

// CRO file offset 0xdc9c, including its literal pool.
extern "C" uint32_t join_festa_write_fields_return_at_00dc9c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00dcb4);
    uint32_t result_3 = cro_target_JoinFesta_words_0005f0((first + 8u), reinterpret_cast<uintptr_t>(cro_address_JoinFesta_00dcb4), third, fourth);
    return (result_3 - 8u);
}

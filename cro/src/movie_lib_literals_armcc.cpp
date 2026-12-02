#include "leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_MovieLib_0055ec[];
extern "C" unsigned char cro_address_MovieLib_005804[];
extern "C" unsigned char cro_address_MovieLib_005878[];
extern "C" uint32_t cro_target_MovieLib_words_000468(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MovieLib_00590c[];
extern "C" uint32_t cro_target_MovieLib_words_0004a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MovieLib_005980[];
extern "C" uint32_t cro_target_MovieLib_words_0004d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MovieLib_007864[];
extern "C" uint32_t cro_target_MovieLib_words_0001d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MovieLib_008d30[];
extern "C" unsigned char cro_address_MovieLib_008d34[];
extern "C" unsigned char cro_address_MovieLib_008d38[];
extern "C" uint32_t cro_target_MovieLib_words_000780(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_MovieLib_008d88[];
extern "C" unsigned char cro_address_MovieLib_008d8c[];
extern "C" unsigned char cro_address_MovieLib_008d90[];

// CRO file offset 0x55e4, including its literal pool.
extern "C" uint32_t movie_lib_read_value_return_at_0055e4(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_MovieLib_0055ec);
}

// CRO file offset 0x57fc, including its literal pool.
extern "C" uint32_t movie_lib_read_value_return_at_0057fc(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_MovieLib_005804);
}

// CRO file offset 0x5858, including its literal pool.
extern "C" uint32_t movie_lib_write_fields_return_at_005858(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_MovieLib_005878);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4);
    uint32_t result_5 = cro_target_MovieLib_words_000468(loaded_4, second, third, fourth);
    return first;
}

// CRO file offset 0x58ec, including its literal pool.
extern "C" uint32_t movie_lib_write_fields_return_at_0058ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_MovieLib_00590c);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4);
    uint32_t result_5 = cro_target_MovieLib_words_0004a8(loaded_4, second, third, fourth);
    return first;
}

// CRO file offset 0x5960, including its literal pool.
extern "C" uint32_t movie_lib_write_fields_return_at_005960(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_MovieLib_005980);
    uint32_t loaded_4 = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4);
    uint32_t result_5 = cro_target_MovieLib_words_0004d8(loaded_4, second, third, fourth);
    return first;
}

// CRO file offset 0x7854, including its literal pool.
extern "C" uint32_t movie_lib_initialize_and_forward_write_at_007854(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    uint32_t loaded_2 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_MovieLib_007864)), 8);
    return cro_target_MovieLib_words_0001d8(loaded_2, first, third, fourth);
}

// CRO file offset 0x8d20, including its literal pool.
extern "C" uint32_t movie_lib_initialize_and_forward_write_at_008d20(uint32_t, uint32_t, uint32_t, uint32_t fourth)
{
    return cro_target_MovieLib_words_000780(reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d38), reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d34), reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d30), fourth);
}

// CRO file offset 0x8d70, including its literal pool.
extern "C" uint32_t movie_lib_initialize_and_forward_write_at_008d70(uint32_t, uint32_t, uint32_t, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d88)), 0) = 0u;
    return cro_target_MovieLib_words_000780(reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d88), reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d90), reinterpret_cast<uintptr_t>(cro_address_MovieLib_008d8c), fourth);
}

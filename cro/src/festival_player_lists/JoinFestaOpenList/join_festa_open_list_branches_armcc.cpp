#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaOpenList_words_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaOpenList_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaOpenList_words_000200(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_words_001810(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaOpenList_words_0003a8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x6d4.
extern "C" void join_festa_open_list_release_result_at_0006d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaOpenList_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaOpenList_words_0001a8(first, second, third, fourth)));
}

// CRO file offset 0x8ec.
extern "C" uint32_t join_festa_open_list_forward_loaded_at_0008ec(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000200(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c)), 0x18), 0x0u, third, fourth);
}

// CRO file offset 0x13e0.
extern "C" uint32_t join_festa_open_list_forward_at_0013e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1800.
extern "C" void join_festa_open_list_release_result_at_001800(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaOpenList_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaOpenList_words_001810(first, second, third, fourth)));
}

// CRO file offset 0x197c.
extern "C" uint32_t join_festa_open_list_forward_at_00197c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1ce8.
extern "C" uint32_t join_festa_open_list_forward_at_001ce8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1cf8.
extern "C" uint32_t join_festa_open_list_forward_at_001cf8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1d00.
extern "C" uint32_t join_festa_open_list_forward_at_001d00(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1d08.
extern "C" uint32_t join_festa_open_list_forward_at_001d08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1d14.
extern "C" void join_festa_open_list_release_result_at_001d14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaOpenList_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaOpenList_words_0003a8(first, second, third, fourth)));
}

// CRO file offset 0x1d24.
extern "C" uint32_t join_festa_open_list_forward_at_001d24(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_0003a8(first, second, third, fourth);
}

// CRO file offset 0x1da8.
extern "C" uint32_t join_festa_open_list_forward_at_001da8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaOpenList_words_0001a8(first, second, third, fourth);
}

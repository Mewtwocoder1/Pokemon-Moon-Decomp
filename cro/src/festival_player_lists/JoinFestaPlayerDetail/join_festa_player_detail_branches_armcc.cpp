#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_words_000248(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaPlayerDetail_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_words_0013b0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaPlayerDetail_words_000328(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xd54.
extern "C" void join_festa_player_detail_release_result_at_000d54(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerDetail_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerDetail_words_000248(first, second, third, fourth)));
}

// CRO file offset 0xfc4.
extern "C" uint32_t join_festa_player_detail_forward_at_000fc4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000188(first, second, third, fourth);
}

// CRO file offset 0x13a0.
extern "C" void join_festa_player_detail_release_result_at_0013a0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerDetail_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerDetail_words_0013b0(first, second, third, fourth)));
}

// CRO file offset 0x14d4.
extern "C" uint32_t join_festa_player_detail_forward_at_0014d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000188(first, second, third, fourth);
}

// CRO file offset 0x17f4.
extern "C" uint32_t join_festa_player_detail_forward_at_0017f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1804.
extern "C" uint32_t join_festa_player_detail_forward_at_001804(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000188(first, second, third, fourth);
}

// CRO file offset 0x180c.
extern "C" uint32_t join_festa_player_detail_forward_at_00180c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1814.
extern "C" uint32_t join_festa_player_detail_forward_at_001814(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000188(first, second, third, fourth);
}

// CRO file offset 0x1820.
extern "C" void join_festa_player_detail_release_result_at_001820(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaPlayerDetail_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaPlayerDetail_words_000328(first, second, third, fourth)));
}

// CRO file offset 0x1830.
extern "C" uint32_t join_festa_player_detail_forward_at_001830(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000328(first, second, third, fourth);
}

// CRO file offset 0x1b94.
extern "C" uint32_t join_festa_player_detail_forward_at_001b94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaPlayerDetail_words_000248(first, second, third, fourth);
}

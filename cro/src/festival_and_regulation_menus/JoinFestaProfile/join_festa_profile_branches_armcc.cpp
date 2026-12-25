#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaProfile_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_words_0003e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaProfile_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaProfile_words_0031cc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_words_002f6c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaProfile_words_000378(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x1dd0.
extern "C" uint32_t join_festa_profile_forward_at_001dd0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_000188(first, second, third, fourth);
}

// CRO file offset 0x20b4.
extern "C" uint32_t join_festa_profile_forward_at_0020b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_000188(first, second, third, fourth);
}

// CRO file offset 0x20bc.
extern "C" void join_festa_profile_release_result_at_0020bc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaProfile_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaProfile_words_0003e0(first, second, third, fourth)));
}

// CRO file offset 0x2288.
extern "C" void join_festa_profile_release_result_at_002288(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaProfile_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaProfile_words_0031cc(first, second, third, fourth)));
}

// CRO file offset 0x2ba8.
extern "C" uint32_t join_festa_profile_forward_at_002ba8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2f5c.
extern "C" void join_festa_profile_release_result_at_002f5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaProfile_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaProfile_words_002f6c(first, second, third, fourth)));
}

// CRO file offset 0x30cc.
extern "C" uint32_t join_festa_profile_forward_at_0030cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_000188(first, second, third, fourth);
}

// CRO file offset 0x31cc.
extern "C" uint32_t join_festa_profile_forward_at_0031cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_0003e0(first, second, third, fourth);
}

// CRO file offset 0x3660.
extern "C" uint32_t join_festa_profile_forward_at_003660(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_000188(first, second, third, fourth);
}

// CRO file offset 0x3674.
extern "C" void join_festa_profile_release_result_at_003674(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaProfile_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaProfile_words_000378(first, second, third, fourth)));
}

// CRO file offset 0x3684.
extern "C" uint32_t join_festa_profile_forward_at_003684(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaProfile_words_000378(first, second, third, fourth);
}

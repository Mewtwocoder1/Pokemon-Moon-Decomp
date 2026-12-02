#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFestaBeacon_words_000408(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_words_002f20(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFestaBeacon_release_000188(void *);
extern "C" uint32_t cro_target_JoinFestaBeacon_words_000420(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_words_000510(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFestaBeacon_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2020.
extern "C" uint32_t join_festa_beacon_forward_at_002020(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaBeacon_words_000408(first, second, third, fourth);
}

// CRO file offset 0x2120.
extern "C" void join_festa_beacon_release_result_at_002120(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaBeacon_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaBeacon_words_002f20(first, second, third, fourth)));
}

// CRO file offset 0x228c.
extern "C" uint32_t join_festa_beacon_forward_at_00228c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaBeacon_words_000408(first, second, third, fourth);
}

// CRO file offset 0x2bc8.
extern "C" uint32_t join_festa_beacon_forward_loaded_at_002bc8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    return cro_target_JoinFestaBeacon_words_000420(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x60), 0x0u, 0x90u, 0x0u);
}

// CRO file offset 0x322c.
extern "C" void join_festa_beacon_release_result_at_00322c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFestaBeacon_release_000188(reinterpret_cast<void *>(cro_target_JoinFestaBeacon_words_000510(first, second, third, fourth)));
}

// CRO file offset 0x323c.
extern "C" uint32_t join_festa_beacon_forward_at_00323c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaBeacon_words_000510(first, second, third, fourth);
}

// CRO file offset 0x3408.
extern "C" uint32_t join_festa_beacon_forward_at_003408(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaBeacon_words_000188(first, second, third, fourth);
}

// CRO file offset 0x3490.
extern "C" uint32_t join_festa_beacon_forward_at_003490(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFestaBeacon_words_000188(first, second, third, fourth);
}

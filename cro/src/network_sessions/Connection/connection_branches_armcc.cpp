#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Connection_words_000188(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_words_000330(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Connection_release_000188(void *);
extern "C" uint32_t cro_target_Connection_words_00326c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_words_0003e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Connection_words_000328(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xa7c.
extern "C" uint32_t connection_forward_at_000a7c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000188(first, second, third, fourth);
}

// CRO file offset 0xbd4.
extern "C" uint32_t connection_forward_at_000bd4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000188(first, second, third, fourth);
}

// CRO file offset 0x12d0.
extern "C" uint32_t connection_forward_at_0012d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000188(first, second, third, fourth);
}

// CRO file offset 0x12d8.
extern "C" void connection_release_result_at_0012d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Connection_release_000188(reinterpret_cast<void *>(cro_target_Connection_words_000330(first, second, third, fourth)));
}

// CRO file offset 0x1df0.
extern "C" uint32_t connection_forward_loaded_at_001df0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_00326c(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x2c)), 8), 0x17u, third, fourth);
}

// CRO file offset 0x225c.
extern "C" void connection_release_result_at_00225c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Connection_release_000188(reinterpret_cast<void *>(cro_target_Connection_words_0003e0(first, second, third, fourth)));
}

// CRO file offset 0x226c.
extern "C" uint32_t connection_forward_at_00226c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_0003e0(first, second, third, fourth);
}

// CRO file offset 0x2544.
extern "C" uint32_t connection_forward_at_002544(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2890.
extern "C" uint32_t connection_forward_at_002890(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2bbc.
extern "C" uint32_t connection_forward_at_002bbc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000188(first, second, third, fourth);
}

// CRO file offset 0x2bd0.
extern "C" void connection_release_result_at_002bd0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Connection_release_000188(reinterpret_cast<void *>(cro_target_Connection_words_000328(first, second, third, fourth)));
}

// CRO file offset 0x2be0.
extern "C" uint32_t connection_forward_at_002be0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000328(first, second, third, fourth);
}

// CRO file offset 0x3368.
extern "C" uint32_t connection_forward_at_003368(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Connection_words_000330(first, second, third, fourth);
}

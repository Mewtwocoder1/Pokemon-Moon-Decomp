#include "../../../leaf_fields.hpp"

namespace {
struct WordPair {
    uint32_t first;
    uint32_t second;
};
}

// File 0x01da40, text +0x01d8c0.
extern "C" void field_ro_store_pair_20(void *object, uint32_t first, uint32_t second)
{
    WordPair &pair = cro::field<WordPair>(object, 0x20);
    pair.first = first;
    pair.second = second;
}

// File 0x029eb0, text +0x029d30.
extern "C" void field_ro_store_pair_4_with_14(void *object, uint32_t first)
{
    WordPair &pair = cro::field<WordPair>(object, 4);
    pair.first = first;
    pair.second = 14;
}

// File 0x02edfc, text +0x02ec7c.
extern "C" void field_ro_copy_pair_24(void *object, const WordPair *source)
{
    cro::field<WordPair>(object, 0x24) = *source;
}

// File 0x03edf8, text +0x03ec78.
extern "C" void field_ro_store_pair_1e0(void *object, uint32_t first, uint32_t second)
{
    WordPair &pair = cro::field<WordPair>(object, 0x1e0);
    pair.first = first;
    pair.second = second;
}

// File 0x0684e4, text +0x068364.
extern "C" uint32_t field_ro_is_not_ff(const void *, uint32_t value)
{
    return value != 0xff;
}

// File 0x06aa64, text +0x06a8e4.
extern "C" uint32_t field_ro_at_least_eight(uint32_t value)
{
    return value >= 8;
}

#include "../../leaf_fields.hpp"

// CRO file offset 0x0968.
extern "C" uint32_t movie_lib_get_word_2c(const void *object)
{
    return cro::field<uint32_t>(object, 0x2c);
}

// CRO file offset 0x0970.
extern "C" uint32_t movie_lib_set_word_2c(void *object, uint32_t value)
{
    cro::field<uint32_t>(object, 0x2c) = value;
    return 1;
}

// CRO file offset 0x11e0.
extern "C" uint32_t movie_lib_get_indexed_word_28(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x28);
}

// CRO file offset 0x1228.
extern "C" uint32_t movie_lib_get_indexed_word_1c(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x1c);
}

// CRO file offset 0x1234.
extern "C" uint32_t movie_lib_get_indexed_word_10(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x10);
}

// CRO file offset 0x1240.
extern "C" uint32_t movie_lib_return_constant()
{
    return 0;
}

// CRO file offset 0x36c0.
extern "C" uint32_t movie_lib_get_indexed_word_47c(const void *object, uint32_t index)
{
    const uint8_t *entry = static_cast<const uint8_t *>(object) + (index << 2);
    return cro::field<uint32_t>(entry, 0x47c);
}

// CRO file offset 0x55f0.
extern "C" void movie_lib_set_word_10(void *object)
{
    cro::field<uint32_t>(object, 0x10) = 0;
}

// CRO file offset 0x6908.
extern "C" uint32_t movie_lib_test_byte_84d(const void *object)
{
    return (cro::field<uint8_t>(object, 0x84d) == 1) ? 1 : 0;
}

// CRO file offset 0x8530.
extern "C" uint32_t movie_lib_get_word_144(const void *object)
{
    return cro::field<uint32_t>(object, 0x144);
}

// CRO file offset 0x8554.
extern "C" uint32_t movie_lib_set_word_140(void *object)
{
    cro::field<uint32_t>(object, 0x140) = 0;
    return 1;
}

// CRO file offset 0x0788.
extern "C" void movie_lib_empty_callback_at_000788()
{
}

// CRO file offset 0x589c.
extern "C" uint32_t movie_lib_return_2_at_00589c()
{
    return 2;
}

// CRO file offset 0x6aa0.
extern "C" uint32_t movie_lib_return_1_at_006aa0()
{
    return 1;
}

// CRO file offset 0x8798.
extern "C" uint32_t movie_lib_return_0_at_008798()
{
    return 0;
}

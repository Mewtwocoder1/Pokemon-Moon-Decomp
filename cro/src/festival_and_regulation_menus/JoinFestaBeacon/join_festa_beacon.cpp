#include "../../leaf_fields.hpp"

// CRO file offset 0x0590.
extern "C" uint32_t join_festa_beacon_return_constant()
{
    return 1;
}

// CRO file offset 0x0954.
extern "C" void join_festa_beacon_set_word_18_at_000954(void *object)
{
    cro::field<uint32_t>(object, 0x18) = 0;
}

// CRO file offset 0x156c.
extern "C" void join_festa_beacon_set_word_18_at_00156c(void *object)
{
    cro::field<uint32_t>(object, 0x18) = 0;
}

// CRO file offset 0x263c.
extern "C" void join_festa_beacon_set_word_2c_at_00263c(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 7;
}

// CRO file offset 0x2648.
extern "C" void join_festa_beacon_set_word_2c_at_002648(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 3;
}

// CRO file offset 0x3248.
extern "C" uint32_t join_festa_beacon_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x0598.
extern "C" uint32_t join_festa_beacon_return_1_at_000598()
{
    return 1;
}

// CRO file offset 0x05a8.
extern "C" void join_festa_beacon_empty_callback_at_0005a8()
{
}

// CRO file offset 0x0960.
extern "C" void join_festa_beacon_copy_words_at_000960(void *output, const void *input)
{
    cro::field<uint32_t>(output, 0x1c) = cro::field<uint32_t>(input, 0);
}

// CRO file offset 0x2684.
extern "C" void join_festa_beacon_set_word_2c_at_002684(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 8;
}

// CRO file offset 0x3038.
extern "C" void join_festa_beacon_set_word_2c_at_003038(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 7;
}

// CRO file offset 0x3044.
extern "C" void join_festa_beacon_set_word_2c_at_003044(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 3;
}

// CRO file offset 0x3050.
extern "C" void join_festa_beacon_set_word_2c_at_003050(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 1;
}

// CRO file offset 0x305c.
extern "C" void join_festa_beacon_set_word_2c_at_00305c(void *object)
{
    cro::field<uint32_t>(object, 0x2c) = 2;
}

// CRO file offset 0x3240.
extern "C" uint32_t join_festa_beacon_return_3_at_003240()
{
    return 3;
}

// CRO file offset 0x32e8.
extern "C" uint32_t join_festa_beacon_return_0_at_0032e8()
{
    return 0;
}

// CRO file offset 0x3498.
extern "C" int32_t join_festa_beacon_return_minus_1_at_003498()
{
    return -1;
}

// CRO file offset 0x3a34.
extern "C" void join_festa_beacon_set_word_8_at_003a34(void *object)
{
    cro::field<uint32_t>(object, 8) = 7;
}

// CRO file offset 0x3a40.
extern "C" void join_festa_beacon_set_word_8_at_003a40(void *object)
{
    cro::field<uint32_t>(object, 8) = 3;
}

// CRO file offset 0x3a7c.
extern "C" void join_festa_beacon_set_word_8_at_003a7c(void *object)
{
    cro::field<uint32_t>(object, 8) = 8;
}

// CRO file offset 0x3aa4.
extern "C" void join_festa_beacon_set_word_8_at_003aa4(void *object)
{
    cro::field<uint32_t>(object, 8) = 1;
}

// CRO file offset 0x3ab0.
extern "C" void join_festa_beacon_set_word_8_at_003ab0(void *object)
{
    cro::field<uint32_t>(object, 8) = 2;
}

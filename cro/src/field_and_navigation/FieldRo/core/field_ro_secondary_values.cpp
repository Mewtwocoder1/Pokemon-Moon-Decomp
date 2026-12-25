#ifdef NON_MATCHING
// A field test or store shares the enclosing block with four live
// words. The continuation keeps these words available on either path.
// Only exact operations are placed. Offsets identify the first site.
namespace {
struct LiveWords { unsigned first, second, third, fourth; };
}
extern "C" void field_ro_test_passed(unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_test_failed(unsigned, unsigned, unsigned, unsigned);
__global_reg(1) unsigned saved_4;
__global_reg(5) unsigned saved_8;

// File 0x004904, text +0x004784.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_004904(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = 32u;
    *reinterpret_cast<unsigned *>(word_0 + 4u) = value;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x007a10, text +0x007890.
extern "C" void field_ro_secondary_value_at_007a10(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 0u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x007ac8, text +0x007948.
extern "C" void field_ro_secondary_value_at_007ac8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_3 + 0u);
    if (value <= 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x00cc9c, text +0x00cb1c.
extern "C" void field_ro_secondary_value_at_00cc9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(saved_4 + 36u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x011284, text +0x011104.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_011284(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(saved_4 + 16u);
    *reinterpret_cast<unsigned char *>(value + 77u) = static_cast<unsigned char>(word_3);
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x016230, text +0x0160b0.
extern "C" void field_ro_secondary_value_at_016230(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned char *>(word_0 + 1460u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x0219c0, text +0x021840.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_0219c0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = 2u;
    *reinterpret_cast<unsigned *>(word_0 + 0u) = value;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x02bccc, text +0x02bb4c.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_02bccc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(saved_4 + 108u);
    *reinterpret_cast<unsigned *>(value + 40u) = word_2;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x02d288, text +0x02d108.
extern "C" void field_ro_secondary_value_at_02d288(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(saved_4 + 532u);
    if (value <= saved_8)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x036120, text +0x035fa0.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_036120(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_1 + 0u);
    *reinterpret_cast<unsigned *>(value + 4u) = word_0;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x03754c, text +0x0373cc.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_03754c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = 0u;
    *reinterpret_cast<unsigned *>(word_0 + 80u) = value;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x038888, text +0x038708.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_038888(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = 0u;
    *reinterpret_cast<unsigned *>(saved_4 + 48u) = value;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x03ebc8, text +0x03ea48.
extern "C" void field_ro_secondary_value_at_03ebc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_1 + 0u);
    if (value > 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x054abc, text +0x05493c.
extern "C" void field_ro_secondary_value_at_054abc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 56u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x0664e4, text +0x066364.
extern "C" void field_ro_secondary_value_at_0664e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 116u);
    if (value <= 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x06655c, text +0x0663dc.
extern "C" void field_ro_secondary_value_at_06655c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 116u);
    if (value > word_1)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x070d34, text +0x070bb4.
extern "C" void field_ro_secondary_value_at_070d34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_2 + 0u);
    if (value > 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x07dffc, text +0x07de7c.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_07dffc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned short *>(word_1 + 6u);
    *reinterpret_cast<unsigned short *>(word_0 + 10u) = static_cast<unsigned short>(value);
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}

// File 0x080b0c, text +0x08098c.
extern "C" void field_ro_secondary_value_at_080b0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 8u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x081094, text +0x080f14.
extern "C" void field_ro_secondary_value_at_081094(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 68u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x0857b0, text +0x085630.
extern "C" void field_ro_secondary_value_at_0857b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_2 + 0u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x086014, text +0x085e94.
extern "C" void field_ro_secondary_value_at_086014(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned short *>(word_2 + 0u);
    if (value != 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x086570, text +0x0863f0.
extern "C" void field_ro_secondary_value_at_086570(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = *reinterpret_cast<const unsigned *>(word_0 + 0u);
    if (value == 0u)
        field_ro_test_passed(word_0, word_1, word_2, word_3);
    else
        field_ro_test_failed(word_0, word_1, word_2, word_3);
}

// File 0x089134, text +0x088fb4.
extern "C" __value_in_regs LiveWords field_ro_secondary_value_at_089134(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned value = 0u;
    *reinterpret_cast<unsigned *>(word_3 + 0u) = value;
    LiveWords live = {word_0, word_1, word_2, word_3};
    return live;
}
#endif

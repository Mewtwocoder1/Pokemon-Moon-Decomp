#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
extern "C" void transfer_words(unsigned *);

// File 0x001a40, text +0x0018c0.
extern "C" __value_in_regs Words mysterygift_cursor_001a40_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 12u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a44, text +0x0018c4.
extern "C" __value_in_regs Words gts_cursor_00f188_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 40u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027a4, text +0x002624.
extern "C" __value_in_regs Words mysterygift_cursor_00b010_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 20u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a74, text +0x0038f4.
extern "C" __value_in_regs Words mysterygift_cursor_003a74_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 28u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a80, text +0x003900.
extern "C" __value_in_regs Words mysterygift_cursor_003a80_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 48u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004864, text +0x0046e4.
extern "C" __value_in_regs Words mysterygift_cursor_004864_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 56u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004868, text +0x0046e8.
extern "C" __value_in_regs Words resort_cursor_01f960_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 36u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b0, text +0x004730.
extern "C" __value_in_regs Words mysterygift_cursor_0048b0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = temp + 80u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00553c, text +0x0053bc.
extern "C" __value_in_regs Words mysterygift_cursor_00553c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = *reinterpret_cast<unsigned char *>(temp + 517u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055bc, text +0x00543c.
extern "C" __value_in_regs Words mysterygift_cursor_0055bc_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = *reinterpret_cast<unsigned char *>(other + 517u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    *reinterpret_cast<volatile unsigned *>(saved8) = other;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007540, text +0x0073c0.
extern "C" __value_in_regs Words mysterygift_cursor_007540_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + (temp << 2);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007544, text +0x0073c4.
extern "C" __value_in_regs Words mysterygift_cursor_007544_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp << 2u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007a20, text +0x0078a0.
extern "C" __value_in_regs Words mysterygift_cursor_007a20_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 28u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x007dd8, text +0x007c58.
extern "C" __value_in_regs Words battlespot_cursor_011ad4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 20u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092c0, text +0x009140.
extern "C" __value_in_regs Words battlespot_cursor_008788_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 60u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0092cc, text +0x00914c.
extern "C" __value_in_regs Words gts_cursor_00f190_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 24u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009388, text +0x009208.
extern "C" __value_in_regs Words mysterygift_cursor_009388_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = temp + 200u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009390, text +0x009210.
extern "C" __value_in_regs Words mysterygift_cursor_00a85c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 180u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00939c, text +0x00921c.
extern "C" __value_in_regs Words mysterygift_cursor_00a868_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 124u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0093a0, text +0x009220.
extern "C" __value_in_regs Words gts_cursor_0071d8_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 160u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00a854, text +0x00a6d4.
extern "C" __value_in_regs Words mysterygift_cursor_00a854_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = temp + 204u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00b084, text +0x00af04.
extern "C" __value_in_regs Words mysterygift_cursor_00b084_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 40u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00bd44, text +0x00bbc4.
extern "C" __value_in_regs Words mysterygift_cursor_00bd44_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp << 19u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d0e0, text +0x00cf60.
extern "C" __value_in_regs Words battlespot_cursor_00a0a0_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 60u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00d848, text +0x00d6c8.
extern "C" __value_in_regs Words resort_cursor_01d330_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 24u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e244, text +0x00e0c4.
extern "C" __value_in_regs Words mysterygift_cursor_00e244_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = *reinterpret_cast<unsigned *>(temp + 108u);
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e868, text +0x00e6e8.
extern "C" __value_in_regs Words mysterygift_cursor_00e868_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg1 = temp + 208u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e870, text +0x00e6f0.
extern "C" __value_in_regs Words mysterygift_cursor_00e870_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg2 = temp + 188u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e874, text +0x00e6f4.
extern "C" __value_in_regs Words box_cursor_00ad5c_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg3 = temp + 152u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00e884, text +0x00e704.
extern "C" __value_in_regs Words mysterygift_cursor_00e884_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp, unsigned other)
{
    arg0 = temp + 232u;
    *reinterpret_cast<volatile unsigned *>(saved7) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

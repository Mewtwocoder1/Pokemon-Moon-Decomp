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
extern "C" void use_frame(unsigned *);

// File 0x0009dc, text +0x00085c.
extern "C" __value_in_regs Words teamselect_fields_0009dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 16;
    arg2 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a10, text +0x000890.
extern "C" __value_in_regs Words teamselect_fields_000a10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 32;
    saved9 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001568, text +0x0013e8.
extern "C" __value_in_regs Words teamselect_fields_001568(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 32) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00156c, text +0x0013ec.
extern "C" __value_in_regs Words teamselect_fields_00156c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 60) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf8, text +0x001a78.
extern "C" __value_in_regs Words teamselect_fields_001bf8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 128;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c14, text +0x001a94.
extern "C" __value_in_regs Words teamselect_fields_001c14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = saved8;
    arg0 -= 140;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e5c, text +0x002cdc.
extern "C" __value_in_regs Words object_fields_006f50(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved4 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e6c, text +0x002cec.
extern "C" __value_in_regs Words box_fields_014634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003348, text +0x0031c8.
extern "C" __value_in_regs Words fieldmenu_fields_00c380(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 136;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003478, text +0x0032f8.
extern "C" __value_in_regs Words fieldmenu_fields_00c954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    arg0 += 128;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003538, text +0x0033b8.
extern "C" __value_in_regs Words bag_fields_009da8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = arg1 - 0u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003acc, text +0x00394c.
extern "C" __value_in_regs Words sequenceplayer_fields_00996c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 60) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be4, text +0x003a64.
extern "C" __value_in_regs Words teamselect_fields_003be4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 92) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003be8, text +0x003a68.
extern "C" __value_in_regs Words sequenceplayer_fields_0086dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 100) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0045bc, text +0x00443c.
extern "C" __value_in_regs Words nbr_fields_00236c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 140;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004838, text +0x0046b8.
extern "C" __value_in_regs Words teamselect_fields_004838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved11 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a28, text +0x0048a8.
extern "C" __value_in_regs Words teamselect_fields_004ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ca0, text +0x004b20.
extern "C" __value_in_regs Words teamselect_fields_004ca0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 340;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ca8, text +0x004b28.
extern "C" __value_in_regs Words nbr_fields_000858(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 8;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0054cc, text +0x00534c.
extern "C" __value_in_regs Words teamselect_fields_005808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 192;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0055e8, text +0x005468.
extern "C" __value_in_regs Words teamselect_fields_0055e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 196;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005b80, text +0x005a00.
extern "C" __value_in_regs Words teamselect_fields_005b80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 192;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg2;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00668c, text +0x00650c.
extern "C" __value_in_regs Words teamselect_fields_00668c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006c0c, text +0x006a8c.
extern "C" void box_fields_024e20_0(
    )
{
    unsigned frame[125];
    use_frame(frame);
}

// File 0x0075f0, text +0x007470.
extern "C" __value_in_regs Words teamselect_fields_0075f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved5 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079b8, text +0x007838.
extern "C" __value_in_regs Words teamselect_fields_0079b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 24;
    *reinterpret_cast<volatile unsigned char *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0079d0, text +0x007850.
extern "C" __value_in_regs Words teamselect_fields_0079d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(arg2 + 0);
    arg2 += 8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

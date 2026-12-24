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

// File 0x000704, text +0x000584.
extern "C" __value_in_regs Words box_fields_014634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved7 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a30, text +0x0008b0.
extern "C" __value_in_regs Words box_fields_0117d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 19) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fec, text +0x000e6c.
extern "C" __value_in_regs Words trainerphoto_fields_000fec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 100) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000ff0, text +0x000e70.
extern "C" __value_in_regs Words trainerphoto_fields_000ff0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 104) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001010, text +0x000e90.
extern "C" __value_in_regs Words trainerphoto_fields_001010(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 124) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001030, text +0x000eb0.
extern "C" __value_in_regs Words trainerphoto_fields_001030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 36) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001038, text +0x000eb8.
extern "C" __value_in_regs Words trainerphoto_fields_001038(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 64) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00157c, text +0x0013fc.
extern "C" __value_in_regs Words trainerphoto_fields_00157c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp += 8;
    *reinterpret_cast<volatile unsigned *>(temp + 0) = arg1;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002148, text +0x001fc8.
extern "C" __value_in_regs Words battlevideoplayer_fields_001834(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 128;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002158, text +0x001fd8.
extern "C" __value_in_regs Words box_fields_024ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 8;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024ac, text +0x00232c.
extern "C" __value_in_regs Words object_fields_005528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 148;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002698, text +0x002518.
extern "C" __value_in_regs Words trainerphoto_fields_002698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 20) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00269c, text +0x00251c.
extern "C" __value_in_regs Words capturetutorial_fields_001248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a8, text +0x002528.
extern "C" __value_in_regs Words trainerphoto_fields_0026a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 22) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026ac, text +0x00252c.
extern "C" __value_in_regs Words trainerphoto_fields_0026ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 26) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b0, text +0x002530.
extern "C" __value_in_regs Words capturetutorial_fields_001a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00281c, text +0x00269c.
extern "C" __value_in_regs Words box_fields_00fef4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 72) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003064, text +0x002ee4.
extern "C" __value_in_regs Words capturetutorial_fields_0017e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 84) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003068, text +0x002ee8.
extern "C" __value_in_regs Words trainerphoto_fields_0035b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 104) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003114, text +0x002f94.
extern "C" __value_in_regs Words trainerphoto_fields_003688(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 104) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003a58, text +0x0038d8.
extern "C" __value_in_regs Words trainerphoto_fields_003a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 12;
    saved5 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003ad4, text +0x003954.
extern "C" __value_in_regs Words teamselect_fields_004ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003dc8, text +0x003c48.
extern "C" __value_in_regs Words nbr_fields_00236c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 140;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

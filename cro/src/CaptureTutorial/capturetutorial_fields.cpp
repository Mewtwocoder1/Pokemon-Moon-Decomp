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

// File 0x00060c, text +0x00048c.
extern "C" __value_in_regs Words capturetutorial_fields_00060c_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = saved4 + 20u;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000640, text +0x0004c0.
extern "C" __value_in_regs Words bag_fields_00a138(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 28;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00106c, text +0x000eec.
extern "C" __value_in_regs Words joinfesta_fields_005418(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 32) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001070, text +0x000ef0.
extern "C" __value_in_regs Words capturetutorial_fields_001990(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001074, text +0x000ef4.
extern "C" __value_in_regs Words kawaigari_fields_0190f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 34) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00107c, text +0x000efc.
extern "C" __value_in_regs Words resort_fields_00ab8c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001080, text +0x000f00.
extern "C" __value_in_regs Words capturetutorial_fields_0011f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 30) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001084, text +0x000f04.
extern "C" __value_in_regs Words capturetutorial_fields_0019a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 35) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010d8, text +0x000f58.
extern "C" __value_in_regs Words capturetutorial_fields_001248(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words capturetutorial_fields_0017e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 84) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001178, text +0x000ff8.
extern "C" __value_in_regs Words capturetutorial_fields_001b58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 85) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001258, text +0x0010d8.
extern "C" __value_in_regs Words battlevideoplayer_fields_008974(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012b8, text +0x001138.
extern "C" __value_in_regs Words kisekae_fields_004bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 84) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0012f4, text +0x001174.
extern "C" __value_in_regs Words capturetutorial_fields_001ba0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 812;
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs Words capturetutorial_fields_001994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 34) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001614, text +0x001494.
extern "C" __value_in_regs Words mysterygift_fields_00bf64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001618, text +0x001498.
extern "C" __value_in_regs Words qrreader_fields_001c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 30) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001680, text +0x001500.
extern "C" __value_in_regs Words battlevideoplayer_fields_009d9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001684, text +0x001504.
extern "C" __value_in_regs Words capturetutorial_fields_001a00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 28) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00182c, text +0x0016ac.
extern "C" __value_in_regs Words capturetutorial_fields_00182c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 92) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0019fc, text +0x00187c.
extern "C" __value_in_regs Words battlevideoplayer_fields_008960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 24) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e24, text +0x001ca4.
extern "C" __value_in_regs Words capturetutorial_fields_001e24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 += 2228;
    arg2 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0027e8, text +0x002668.
extern "C" __value_in_regs Words capturetutorial_fields_0027e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    temp += 28;
    arg1 = *reinterpret_cast<volatile unsigned *>(temp + 0);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00288c, text +0x00270c.
extern "C" __value_in_regs Words capturetutorial_fields_00288c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 += 28;
    arg1 = *reinterpret_cast<volatile unsigned *>(saved5 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ac0, text +0x002940.
extern "C" __value_in_regs Words teamselect_fields_004ad4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 4;
    saved6 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003d9c, text +0x003c1c.
extern "C" __value_in_regs Words strinput_fields_001d50_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = arg3 - 0u;
    if (saved8 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0046fc, text +0x00457c.
extern "C" void capturetutorial_fields_0046fc_12(
    )
{
    unsigned frame[1037];
    use_frame(frame);
    use_frame(frame + 1);
}

// File 0x00476c, text +0x0045ec.
extern "C" __value_in_regs Words capturetutorial_fields_00476c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 16) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004770, text +0x0045f0.
extern "C" __value_in_regs Words capturetutorial_fields_004770(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 128) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00478c, text +0x00460c.
extern "C" __value_in_regs Words capturetutorial_fields_00478c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2784) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047a0, text +0x004620.
extern "C" __value_in_regs Words capturetutorial_fields_0047a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2656) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e4, text +0x004664.
extern "C" __value_in_regs Words capturetutorial_fields_0047e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1984) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0047e8, text +0x004668.
extern "C" __value_in_regs Words capturetutorial_fields_0047e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1980) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004800, text +0x004680.
extern "C" __value_in_regs Words capturetutorial_fields_004800(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1996) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004804, text +0x004684.
extern "C" __value_in_regs Words capturetutorial_fields_004804(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2108) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004824, text +0x0046a4.
extern "C" __value_in_regs Words capturetutorial_fields_004824(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2916) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004838, text +0x0046b8.
extern "C" __value_in_regs Words capturetutorial_fields_004838(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2788) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00486c, text +0x0046ec.
extern "C" __value_in_regs Words capturetutorial_fields_00486c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1712) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00487c, text +0x0046fc.
extern "C" __value_in_regs Words capturetutorial_fields_00487c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1584) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048ac, text +0x00472c.
extern "C" __value_in_regs Words capturetutorial_fields_0048ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 260) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b4, text +0x004734.
extern "C" __value_in_regs Words capturetutorial_fields_0048b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 132) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048b8, text +0x004738.
extern "C" __value_in_regs Words capturetutorial_fields_0048b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 136) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048cc, text +0x00474c.
extern "C" __value_in_regs Words capturetutorial_fields_0048cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 144) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0048d0, text +0x004750.
extern "C" __value_in_regs Words capturetutorial_fields_0048d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 148) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004900, text +0x004780.
extern "C" __value_in_regs Words capturetutorial_fields_004900(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1844) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004910, text +0x004790.
extern "C" __value_in_regs Words capturetutorial_fields_004910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1716) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004948, text +0x0047c8.
extern "C" __value_in_regs Words capturetutorial_fields_004948(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 392) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004950, text +0x0047d0.
extern "C" __value_in_regs Words capturetutorial_fields_004950(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 264) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004954, text +0x0047d4.
extern "C" __value_in_regs Words capturetutorial_fields_004954(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004968, text +0x0047e8.
extern "C" __value_in_regs Words capturetutorial_fields_004968(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 276) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00496c, text +0x0047ec.
extern "C" __value_in_regs Words capturetutorial_fields_00496c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 280) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049a4, text +0x004824.
extern "C" __value_in_regs Words capturetutorial_fields_0049a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1316) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049b8, text +0x004838.
extern "C" __value_in_regs Words capturetutorial_fields_0049b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1188) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0049bc, text +0x00483c.
extern "C" __value_in_regs Words capturetutorial_fields_0049bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1200) = saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a04, text +0x004884.
extern "C" __value_in_regs Words capturetutorial_fields_004a04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 2116) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a08, text +0x004888.
extern "C" __value_in_regs Words capturetutorial_fields_004a08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 2112) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a24, text +0x0048a4.
extern "C" __value_in_regs Words capturetutorial_fields_004a24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2128) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a28, text +0x0048a8.
extern "C" __value_in_regs Words capturetutorial_fields_004a28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2240) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a48, text +0x0048c8.
extern "C" __value_in_regs Words capturetutorial_fields_004a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3048) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004a5c, text +0x0048dc.
extern "C" __value_in_regs Words capturetutorial_fields_004a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2920) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ae8, text +0x004968.
extern "C" __value_in_regs Words capturetutorial_fields_004ae8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 400) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004aec, text +0x00496c.
extern "C" __value_in_regs Words capturetutorial_fields_004aec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 396) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b04, text +0x004984.
extern "C" __value_in_regs Words capturetutorial_fields_004b04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 412) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b08, text +0x004988.
extern "C" __value_in_regs Words capturetutorial_fields_004b08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 524) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b40, text +0x0049c0.
extern "C" __value_in_regs Words capturetutorial_fields_004b40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 532) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b44, text +0x0049c4.
extern "C" __value_in_regs Words capturetutorial_fields_004b44(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 528) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b5c, text +0x0049dc.
extern "C" __value_in_regs Words capturetutorial_fields_004b5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 544) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b60, text +0x0049e0.
extern "C" __value_in_regs Words capturetutorial_fields_004b60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 656) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b94, text +0x004a14.
extern "C" __value_in_regs Words capturetutorial_fields_004b94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 664) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004b98, text +0x004a18.
extern "C" __value_in_regs Words capturetutorial_fields_004b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 660) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb0, text +0x004a30.
extern "C" __value_in_regs Words capturetutorial_fields_004bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 676) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb4, text +0x004a34.
extern "C" __value_in_regs Words capturetutorial_fields_004bb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 788) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c0c, text +0x004a8c.
extern "C" __value_in_regs Words capturetutorial_fields_004c0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2504) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c20, text +0x004aa0.
extern "C" __value_in_regs Words capturetutorial_fields_004c20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2376) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c58, text +0x004ad8.
extern "C" __value_in_regs Words capturetutorial_fields_004c58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2641) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c5c, text +0x004adc.
extern "C" __value_in_regs Words capturetutorial_fields_004c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2640) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c6c, text +0x004aec.
extern "C" __value_in_regs Words capturetutorial_fields_004c6c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 2640) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c78, text +0x004af8.
extern "C" __value_in_regs Words capturetutorial_fields_004c78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2636) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c84, text +0x004b04.
extern "C" __value_in_regs Words capturetutorial_fields_004c84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2508) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ce4, text +0x004b64.
extern "C" __value_in_regs Words capturetutorial_fields_004ce4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 2248) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ce8, text +0x004b68.
extern "C" __value_in_regs Words capturetutorial_fields_004ce8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 2244) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d00, text +0x004b80.
extern "C" __value_in_regs Words capturetutorial_fields_004d00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2260) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d04, text +0x004b84.
extern "C" __value_in_regs Words capturetutorial_fields_004d04(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 2372) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d24, text +0x004ba4.
extern "C" __value_in_regs Words capturetutorial_fields_004d24(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3180) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d38, text +0x004bb8.
extern "C" __value_in_regs Words capturetutorial_fields_004d38(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3052) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d74, text +0x004bf4.
extern "C" __value_in_regs Words capturetutorial_fields_004d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1448) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d84, text +0x004c04.
extern "C" __value_in_regs Words capturetutorial_fields_004d84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1320) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004d88, text +0x004c08.
extern "C" __value_in_regs Words capturetutorial_fields_004d88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1324) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dc4, text +0x004c44.
extern "C" __value_in_regs Words capturetutorial_fields_004dc4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1580) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004dd8, text +0x004c58.
extern "C" __value_in_regs Words capturetutorial_fields_004dd8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1452) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ddc, text +0x004c5c.
extern "C" __value_in_regs Words capturetutorial_fields_004ddc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1456) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e18, text +0x004c98.
extern "C" __value_in_regs Words capturetutorial_fields_004e18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 796) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e1c, text +0x004c9c.
extern "C" __value_in_regs Words capturetutorial_fields_004e1c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 792) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e30, text +0x004cb0.
extern "C" __value_in_regs Words capturetutorial_fields_004e30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 808) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e34, text +0x004cb4.
extern "C" __value_in_regs Words capturetutorial_fields_004e34(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 920) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e54, text +0x004cd4.
extern "C" __value_in_regs Words capturetutorial_fields_004e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1976) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e84, text +0x004d04.
extern "C" __value_in_regs Words capturetutorial_fields_004e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3312) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004e98, text +0x004d18.
extern "C" __value_in_regs Words capturetutorial_fields_004e98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 3184) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ec0, text +0x004d40.
extern "C" __value_in_regs Words capturetutorial_fields_004ec0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 928) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ec4, text +0x004d44.
extern "C" __value_in_regs Words capturetutorial_fields_004ec4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 924) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ed8, text +0x004d58.
extern "C" __value_in_regs Words capturetutorial_fields_004ed8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 940) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004edc, text +0x004d5c.
extern "C" __value_in_regs Words capturetutorial_fields_004edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1052) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f00, text +0x004d80.
extern "C" __value_in_regs Words capturetutorial_fields_004f00(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3444) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f30, text +0x004db0.
extern "C" __value_in_regs Words capturetutorial_fields_004f30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3316) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f64, text +0x004de4.
extern "C" __value_in_regs Words capturetutorial_fields_004f64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3708) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f78, text +0x004df8.
extern "C" __value_in_regs Words capturetutorial_fields_004f78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3580) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f7c, text +0x004dfc.
extern "C" __value_in_regs Words capturetutorial_fields_004f7c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 3584) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004f98, text +0x004e18.
extern "C" __value_in_regs Words capturetutorial_fields_004f98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3840) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fa4, text +0x004e24.
extern "C" __value_in_regs Words capturetutorial_fields_004fa4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3712) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fb4, text +0x004e34.
extern "C" __value_in_regs Words capturetutorial_fields_004fb4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3716) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fd0, text +0x004e50.
extern "C" __value_in_regs Words capturetutorial_fields_004fd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1184) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fdc, text +0x004e5c.
extern "C" __value_in_regs Words capturetutorial_fields_004fdc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1056) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fe0, text +0x004e60.
extern "C" __value_in_regs Words capturetutorial_fields_004fe0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1060) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ff4, text +0x004e74.
extern "C" __value_in_regs Words capturetutorial_fields_004ff4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 1068) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004ff8, text +0x004e78.
extern "C" __value_in_regs Words capturetutorial_fields_004ff8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 1072) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005018, text +0x004e98.
extern "C" __value_in_regs Words capturetutorial_fields_005018(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3972) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00502c, text +0x004eac.
extern "C" __value_in_regs Words capturetutorial_fields_00502c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3844) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005030, text +0x004eb0.
extern "C" __value_in_regs Words capturetutorial_fields_005030(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 3848) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005060, text +0x004ee0.
extern "C" __value_in_regs Words capturetutorial_fields_005060(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3976) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005070, text +0x004ef0.
extern "C" __value_in_regs Words capturetutorial_fields_005070(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3980) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005090, text +0x004f10.
extern "C" __value_in_regs Words capturetutorial_fields_005090(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3576) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0050a4, text +0x004f24.
extern "C" __value_in_regs Words capturetutorial_fields_0050a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 3448) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00511c, text +0x004f9c.
extern "C" __value_in_regs Words capturetutorial_fields_00528c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 += 1;
    arg2 = *reinterpret_cast<volatile unsigned char *>(arg1 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

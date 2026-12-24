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

// File 0x00059c, text +0x00041c.
extern "C" __value_in_regs Words fieldmenu_ldrne_005874(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg1 = *reinterpret_cast<unsigned *>(saved4 + 32u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000734, text +0x0005b4.
extern "C" __value_in_regs Words battlespot_ldr_00df08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(arg1 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000828, text +0x0006a8.
extern "C" __value_in_regs Words supertraining_ldrbne_002938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved5 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0009d8, text +0x000858.
extern "C" __value_in_regs Words supertraining_mov_0009d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 796u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000a90, text +0x000910.
extern "C" __value_in_regs Words supertraining_ldr_002598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = *reinterpret_cast<unsigned *>(arg3 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000bd4, text +0x000a54.
extern "C" __value_in_regs Words supertraining_add_000e20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = saved4 + 24u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d90, text +0x000c10.
extern "C" __value_in_regs Words regulationselect_strb_005ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000d98, text +0x000c18.
extern "C" __value_in_regs Words fieldmenu_strb_0051d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f58, text +0x000dd8.
extern "C" __value_in_regs Words battlevideoplayer_ldrb_0066e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved7 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000f80, text +0x000e00.
extern "C" __value_in_regs Words kawaigari_ldr_009b70(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x000fac, text +0x000e2c.
extern "C" __value_in_regs Words gts_ldr_01536c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(arg0 + 200u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001074, text +0x000ef4.
extern "C" __value_in_regs Words kawaigari_ldrb_00a5d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(arg0 + 164u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001098, text +0x000f18.
extern "C" __value_in_regs Words supertraining_ldrb_001098(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved4 + 166u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a0, text +0x000f20.
extern "C" __value_in_regs Words supertraining_strb_0010a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 165u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010a4, text +0x000f24.
extern "C" __value_in_regs Words supertraining_strb_0010a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 164u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0010b8, text +0x000f38.
extern "C" __value_in_regs Words supertraining_strb_0010b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001104, text +0x000f84.
extern "C" __value_in_regs Words mysterygift_mov_00c154(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001128, text +0x000fa8.
extern "C" __value_in_regs Words battlespot_add_004c18(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg2 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001158, text +0x000fd8.
extern "C" __value_in_regs Words supertraining_strb_001158(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 164u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00115c, text +0x000fdc.
extern "C" __value_in_regs Words supertraining_strb_00115c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 166u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001160, text +0x000fe0.
extern "C" __value_in_regs Words supertraining_strb_001160(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 165u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001164, text +0x000fe4.
extern "C" __value_in_regs Words supertraining_str_001164(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001168, text +0x000fe8.
extern "C" __value_in_regs Words battletree_str_0011f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00116c, text +0x000fec.
extern "C" __value_in_regs Words supertraining_str_001830(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001170, text +0x000ff0.
extern "C" __value_in_regs Words supertraining_strb_001170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved5 + 184u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001174, text +0x000ff4.
extern "C" __value_in_regs Words battletree_str_001204(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 176u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001178, text +0x000ff8.
extern "C" __value_in_regs Words supertraining_str_001178(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 220u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00117c, text +0x000ffc.
extern "C" __value_in_regs Words supertraining_str_00117c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 224u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001180, text +0x001000.
extern "C" __value_in_regs Words supertraining_str_001180(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 228u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001184, text +0x001004.
extern "C" __value_in_regs Words supertraining_str_001184(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 232u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001188, text +0x001008.
extern "C" __value_in_regs Words supertraining_str_001188(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 236u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00118c, text +0x00100c.
extern "C" __value_in_regs Words supertraining_str_00118c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 240u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001190, text +0x001010.
extern "C" __value_in_regs Words supertraining_str_001190(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 244u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011b0, text +0x001030.
extern "C" __value_in_regs Words fieldmenu_str_00ed3c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 168u) = saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0011f0, text +0x001070.
extern "C" __value_in_regs Words object_ldr_005654(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned *>(saved5 + 168u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001200, text +0x001080.
extern "C" __value_in_regs Words box_str_01695c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 172u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00120c, text +0x00108c.
extern "C" __value_in_regs Words supertraining_ldr_00163c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 648u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001258, text +0x0010d8.
extern "C" __value_in_regs Words strinput_ldr_007598(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp;
    temp = *reinterpret_cast<unsigned *>(arg0 + 40u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001310, text +0x001190.
extern "C" __value_in_regs Words box_mov_006408(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00133c, text +0x0011bc.
extern "C" __value_in_regs Words kawaigari_ldr_0025e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 296u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00135c, text +0x0011dc.
extern "C" __value_in_regs Words kawaigari_ldr_0025c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 304u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00137c, text +0x0011fc.
extern "C" __value_in_regs Words sequenceplayer_ldr_005610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 312u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00139c, text +0x00121c.
extern "C" __value_in_regs Words gts_ldr_00c964(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 320u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013bc, text +0x00123c.
extern "C" __value_in_regs Words joinfestasubscreen_ldr_005cec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 328u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013dc, text +0x00125c.
extern "C" __value_in_regs Words supertraining_ldr_0013dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 336u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0013fc, text +0x00127c.
extern "C" __value_in_regs Words supertraining_ldr_0013fc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 344u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001424, text +0x0012a4.
extern "C" __value_in_regs Words supertraining_add_001424(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg3 = base + 352u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001438, text +0x0012b8.
extern "C" __value_in_regs Words mysterygift_add_00800c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00145c, text +0x0012dc.
extern "C" __value_in_regs Words supertraining_add_00145c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 288u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001460, text +0x0012e0.
extern "C" __value_in_regs Words box_add_004a94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved11 + (saved4 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001484, text +0x001304.
extern "C" __value_in_regs Words kawaigari_mov_01cdfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 280u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001490, text +0x001310.
extern "C" __value_in_regs Words supertraining_add_001490(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 388u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014a0, text +0x001320.
extern "C" __value_in_regs Words supertraining_add_0014a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 424u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b0, text +0x001330.
extern "C" __value_in_regs Words supertraining_add_0014b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014b8, text +0x001338.
extern "C" __value_in_regs Words supertraining_add_0014b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 460u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014bc, text +0x00133c.
extern "C" __value_in_regs Words supertraining_ldr_0014bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 456u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014c8, text +0x001348.
extern "C" __value_in_regs Words supertraining_add_0014c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 92u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d0, text +0x001350.
extern "C" __value_in_regs Words supertraining_add_0014d0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 496u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014d4, text +0x001354.
extern "C" __value_in_regs Words supertraining_ldr_0014d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 492u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e0, text +0x001360.
extern "C" __value_in_regs Words supertraining_add_0014e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 132u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014e8, text +0x001368.
extern "C" __value_in_regs Words supertraining_add_0014e8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 532u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014ec, text +0x00136c.
extern "C" __value_in_regs Words supertraining_ldr_0014ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 528u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0014f8, text +0x001378.
extern "C" __value_in_regs Words supertraining_add_0014f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001500, text +0x001380.
extern "C" __value_in_regs Words supertraining_add_001500(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 568u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001504, text +0x001384.
extern "C" __value_in_regs Words supertraining_ldr_001504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 564u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001510, text +0x001390.
extern "C" __value_in_regs Words supertraining_add_001510(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 212u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001518, text +0x001398.
extern "C" __value_in_regs Words box_add_00588c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 604u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00151c, text +0x00139c.
extern "C" __value_in_regs Words supertraining_ldr_00151c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 600u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001528, text +0x0013a8.
extern "C" __value_in_regs Words supertraining_add_001528(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    saved11 = base + 252u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001538, text +0x0013b8.
extern "C" __value_in_regs Words box_ldr_025558(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg0 = *reinterpret_cast<unsigned *>(base + 636u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001554, text +0x0013d4.
extern "C" __value_in_regs Words supertraining_add_001554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved9 + (arg0 << 3);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00158c, text +0x00140c.
extern "C" __value_in_regs Words supertraining_strb_0016a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 65u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001590, text +0x001410.
extern "C" __value_in_regs Words supertraining_strb_0016a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 64u) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015a8, text +0x001428.
extern "C" __value_in_regs Words joinfestabeacon_str_002e84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 44u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015ac, text +0x00142c.
extern "C" __value_in_regs Words joinfestabeacon_str_002e88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 48u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b0, text +0x001430.
extern "C" __value_in_regs Words config_str_00328c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 52u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b4, text +0x001434.
extern "C" __value_in_regs Words supertraining_str_0016cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 56u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015b8, text +0x001438.
extern "C" __value_in_regs Words regulationselect_str_004680(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 60u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015bc, text +0x00143c.
extern "C" __value_in_regs Words supertraining_ldr_0015bc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, Frame frame)
{
    unsigned base = reinterpret_cast<unsigned>(&frame);
    arg1 = *reinterpret_cast<unsigned *>(base + 668u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015c4, text +0x001444.
extern "C" __value_in_regs Words supertraining_str_0015c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg0 + 68u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0015d4, text +0x001454.
extern "C" __value_in_regs Words battlespot_str_001310(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(arg1 + 220u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00160c, text +0x00148c.
extern "C" __value_in_regs Words box_str_016808(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 180u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001638, text +0x0014b8.
extern "C" __value_in_regs Words gts_str_001e54(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 188u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001724, text +0x0015a4.
extern "C" __value_in_regs Words joinfesta_ldr_006b28(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved6 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00173c, text +0x0015bc.
extern "C" __value_in_regs Words supertraining_str_0017e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 220u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001770, text +0x0015f0.
extern "C" __value_in_regs Words box_ldr_006efc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned *>(saved5 + 188u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017bc, text +0x00163c.
extern "C" __value_in_regs Words fieldmenu_add_005268(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 + 108u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0017c4, text +0x001644.
extern "C" __value_in_regs Words fieldmenu_str_00edb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 160u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001858, text +0x0016d8.
extern "C" __value_in_regs Words joinfesta_ldr_003758(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned *>(arg0 + 68u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018b8, text +0x001738.
extern "C" __value_in_regs Words supertraining_ldr_0018b8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved7 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018bc, text +0x00173c.
extern "C" __value_in_regs Words gts_ldr_0242e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved10 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001914, text +0x001794.
extern "C" __value_in_regs Words supertraining_ldrb_001914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = *reinterpret_cast<unsigned char *>(saved10 + 165u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a1c, text +0x00189c.
extern "C" __value_in_regs Words box_mov_005e40(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a2c, text +0x0018ac.
extern "C" __value_in_regs Words supertraining_ldrb_001a2c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved11 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a3c, text +0x0018bc.
extern "C" __value_in_regs Words battlespot_addne_01466c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a7c, text +0x0018fc.
extern "C" __value_in_regs Words resort_lsl_0104c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 << 12u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a80, text +0x001900.
extern "C" __value_in_regs Words supertraining_rsb_001a80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = (arg0 >> 22) - saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a84, text +0x001904.
extern "C" __value_in_regs Words supertraining_lsr_001a84(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ab4, text +0x001934.
extern "C" __value_in_regs Words staffroll_ldrb_0016e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved7 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ad0, text +0x001950.
extern "C" __value_in_regs Words supertraining_str_001ad0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved7 + 4u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b5c, text +0x0019dc.
extern "C" __value_in_regs Words joinfesta_ldr_006768(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved5 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bec, text +0x001a6c.
extern "C" __value_in_regs Words resort_add_01ee10(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved6 + saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001bf8, text +0x001a78.
extern "C" __value_in_regs Words teamselect_strb_004a0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg1 + 9u) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001c8c, text +0x001b0c.
extern "C" __value_in_regs Words mysterygift_ldr_0106c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = *reinterpret_cast<unsigned *>(arg0 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001ce4, text +0x001b64.
extern "C" __value_in_regs Words kisekae_ldr_005914(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved9 = *reinterpret_cast<unsigned *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d28, text +0x001ba8.
extern "C" __value_in_regs Words box_ldrb_02250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<unsigned char *>(saved8 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001d84, text +0x001c04.
extern "C" __value_in_regs Words supertraining_ldrb_001e60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved8 + saved4);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001dc4, text +0x001c44.
extern "C" __value_in_regs Words battlespot_ldrb_00de68(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = *reinterpret_cast<unsigned char *>(saved5);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001df8, text +0x001c78.
extern "C" __value_in_regs Words supertraining_mov_001df8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 796u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001e3c, text +0x001cbc.
extern "C" __value_in_regs Words supertraining_lsr_001eb8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = arg0 >> 22u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020c8, text +0x001f48.
extern "C" __value_in_regs Words supertraining_ldr_0020c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved6 + 48u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020cc, text +0x001f4c.
extern "C" __value_in_regs Words supertraining_ldr_0020cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = *reinterpret_cast<unsigned *>(saved6 + 40u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020f0, text +0x001f70.
extern "C" __value_in_regs Words supertraining_add_0020f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved7 + 52u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002400, text +0x002280.
extern "C" __value_in_regs Words finder_strb_006384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 165u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024e0, text +0x002360.
extern "C" __value_in_regs Words joinfesta_ldr_00611c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = *reinterpret_cast<unsigned *>(arg2 + 220u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002554, text +0x0023d4.
extern "C" __value_in_regs Words supertraining_ldr_002554(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = *reinterpret_cast<unsigned *>(temp + 220u);
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00255c, text +0x0023dc.
extern "C" __value_in_regs Words joinfesta_and_006844(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned temp = *reinterpret_cast<volatile unsigned *>(saved11);
    temp = temp & 255u;
    *reinterpret_cast<volatile unsigned *>(saved10) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs Words object_ldr_003fc8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = *reinterpret_cast<unsigned *>(saved4 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002670, text +0x0024f0.
extern "C" __value_in_regs Words bag_cmp_00c118(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (saved8 == 11u)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002688, text +0x002508.
extern "C" __value_in_regs Words live_mov_001ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00276c, text +0x0025ec.
extern "C" __value_in_regs Words supertraining_strb_00276c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(saved4 + 166u) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002770, text +0x0025f0.
extern "C" __value_in_regs Words kawaigari_add_0207cc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 140u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002808, text +0x002688.
extern "C" __value_in_regs Words joinfesta_ldr_00605c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved6 + 4u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002830, text +0x0026b0.
extern "C" __value_in_regs Words battlevideoplayer_str_0091a0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved5 + 144u) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c4, text +0x002744.
extern "C" __value_in_regs Words supertraining_add_0028c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = arg0 + (saved5 << 2);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002994, text +0x002814.
extern "C" __value_in_regs Words supertraining_add_002994(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029a4, text +0x002824.
extern "C" __value_in_regs Words box_movle_0183f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) <= static_cast<int>(arg3))
        saved5 = 0u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0029b0, text +0x002830.
extern "C" __value_in_regs Words supertraining_sublt_0029b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = saved9 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a20, text +0x0028a0.
extern "C" __value_in_regs Words supertraining_ldrbne_002a20(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (arg2 != arg3)
        arg0 = *reinterpret_cast<unsigned char *>(saved6 + 64u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a2c, text +0x0028ac.
extern "C" __value_in_regs Words resort_add_00fa30(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = saved4 + 172u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a74, text +0x0028f4.
extern "C" __value_in_regs Words bag_sublt_0100e0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) < static_cast<int>(arg3))
        saved5 = saved5 - 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a78, text +0x0028f8.
extern "C" __value_in_regs Words supertraining_addge_002a78(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg2) >= static_cast<int>(arg3))
        saved5 = saved5 + 1u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a98, text +0x002918.
extern "C" __value_in_regs Words nbr_mov_000f88(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = 10485760u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002a9c, text +0x00291c.
extern "C" __value_in_regs Words battlespot_mov_0017f8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = 4194304u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002c44, text +0x002ac4.
extern "C" __value_in_regs Words box_strb_026538(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 85u) = saved8;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ca4, text +0x002b24.
extern "C" __value_in_regs Words staffroll_strb_000ed0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned char *>(arg0 + 56u) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002dfc, text +0x002c7c.
extern "C" __value_in_regs Words supertraining_add_002dfc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg2 = saved6 + 11u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002e48, text +0x002cc8.
extern "C" __value_in_regs Words joinfestasubscreen_mov_002c80(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg3 = 95u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ec8, text +0x002d48.
extern "C" __value_in_regs Words battletree_add_002c5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg1 = saved5 + 1000u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002ff4, text +0x002e74.
extern "C" __value_in_regs Words box_ldr_020938(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = *reinterpret_cast<unsigned *>(saved4 + 80u);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00301c, text +0x002e9c.
extern "C" __value_in_regs Words battletree_str_003054(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<unsigned *>(saved6 + 68u) = saved5;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003224, text +0x0030a4.
extern "C" __value_in_regs Words box_mov_01667c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003564, text +0x0033e4.
extern "C" __value_in_regs Words gts_sub_01a720(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved4 = arg0 - 160u;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

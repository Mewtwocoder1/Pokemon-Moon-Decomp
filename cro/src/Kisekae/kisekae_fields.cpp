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

// File 0x00123c, text +0x0010bc.
extern "C" __value_in_regs Words kawaigari_fields_019170(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 44) = saved9;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0018c0, text +0x001740.
extern "C" __value_in_regs Words kisekae_fields_0018c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    if (arg2 <= arg3)
        *reinterpret_cast<volatile unsigned *>(base + 32) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001a68, text +0x0018e8.
extern "C" __value_in_regs Words kisekae_fields_001a68_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = arg0 + 180u;
    if (arg0 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x001b9c, text +0x001a1c.
extern "C" __value_in_regs Words kisekae_fields_009eb4_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved5 = arg0 + 180u;
    if (saved5 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00203c, text +0x001ebc.
extern "C" void kisekae_fields_00203c_0(
    )
{
    unsigned frame[191];
    use_frame(frame);
}

// File 0x002084, text +0x001f04.
extern "C" __value_in_regs Words kisekae_fields_002084(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, unsigned temp)
{
    arg0 += 160;
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = temp;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0020a8, text +0x001f28.
extern "C" __value_in_regs Words kisekae_fields_0020a8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 752) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002124, text +0x001fa4.
extern "C" __value_in_regs Words kisekae_fields_002124(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 732) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00213c, text +0x001fbc.
extern "C" __value_in_regs Words kisekae_fields_00213c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 744) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002150, text +0x001fd0.
extern "C" __value_in_regs Words kisekae_fields_002150(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 532) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0023e8, text +0x002268.
extern "C" __value_in_regs Words kawaigari_fields_01a3c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 132) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002430, text +0x0022b0.
extern "C" __value_in_regs Words kawaigari_fields_002504(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 176) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00243c, text +0x0022bc.
extern "C" __value_in_regs Words kawaigari_fields_00250c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 180) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00249c, text +0x00231c.
extern "C" __value_in_regs Words gts_fields_00cf08(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 264) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024a4, text +0x002324.
extern "C" __value_in_regs Words kawaigari_fields_014cd0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 268) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024ac, text +0x00232c.
extern "C" __value_in_regs Words gts_fields_0171c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 272) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024b4, text +0x002334.
extern "C" __value_in_regs Words kawaigari_fields_014e9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 276) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024bc, text +0x00233c.
extern "C" __value_in_regs Words kawaigari_fields_0026d8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 284) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024d0, text +0x002350.
extern "C" __value_in_regs Words kawaigari_fields_014ecc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 288) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024dc, text +0x00235c.
extern "C" __value_in_regs Words kawaigari_fields_014edc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 292) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024e4, text +0x002364.
extern "C" __value_in_regs Words kawaigari_fields_014ee4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 296) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024ec, text +0x00236c.
extern "C" __value_in_regs Words kisekae_fields_0024ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 300) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0024f4, text +0x002374.
extern "C" __value_in_regs Words kawaigari_fields_014f0c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 304) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002500, text +0x002380.
extern "C" __value_in_regs Words status_fields_0088b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 308) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002508, text +0x002388.
extern "C" __value_in_regs Words gts_fields_008e74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 312) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002514, text +0x002394.
extern "C" __value_in_regs Words kisekae_fields_002514(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 320) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002520, text +0x0023a0.
extern "C" __value_in_regs Words box_fields_006434(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 324) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00252c, text +0x0023ac.
extern "C" __value_in_regs Words kisekae_fields_00252c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 328) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002534, text +0x0023b4.
extern "C" __value_in_regs Words gts_fields_00c910(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 332) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00253c, text +0x0023bc.
extern "C" __value_in_regs Words gts_fields_00c920(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 336) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002544, text +0x0023c4.
extern "C" __value_in_regs Words kawaigari_fields_01503c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 340) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00254c, text +0x0023cc.
extern "C" __value_in_regs Words gts_fields_01671c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 344) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002558, text +0x0023d8.
extern "C" __value_in_regs Words kawaigari_fields_01505c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 348) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00257c, text +0x0023fc.
extern "C" __value_in_regs Words kawaigari_fields_0024a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 364) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002584, text +0x002404.
extern "C" __value_in_regs Words kawaigari_fields_0024b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 368) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00258c, text +0x00240c.
extern "C" __value_in_regs Words kisekae_fields_00258c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 372) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002594, text +0x002414.
extern "C" __value_in_regs Words kawaigari_fields_002384(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 376) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00259c, text +0x00241c.
extern "C" __value_in_regs Words kawaigari_fields_002394(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 380) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025a4, text +0x002424.
extern "C" __value_in_regs Words kawaigari_fields_00239c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 384) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025cc, text +0x00244c.
extern "C" __value_in_regs Words kawaigari_fields_014d5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 400) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025e0, text +0x002460.
extern "C" __value_in_regs Words kawaigari_fields_014d74(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 408) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f0, text +0x002470.
extern "C" __value_in_regs Words kawaigari_fields_0023dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 416) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0025f8, text +0x002478.
extern "C" __value_in_regs Words kawaigari_fields_0023e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 420) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002610, text +0x002490.
extern "C" __value_in_regs Words kisekae_fields_002610(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 432) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00261c, text +0x00249c.
extern "C" __value_in_regs Words kisekae_fields_00261c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 436) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002624, text +0x0024a4.
extern "C" __value_in_regs Words kisekae_fields_002624(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 440) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00262c, text +0x0024ac.
extern "C" __value_in_regs Words kisekae_fields_00262c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 444) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002634, text +0x0024b4.
extern "C" __value_in_regs Words kisekae_fields_002634(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 448) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00263c, text +0x0024bc.
extern "C" __value_in_regs Words kisekae_fields_00263c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 452) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002644, text +0x0024c4.
extern "C" __value_in_regs Words kisekae_fields_002644(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 456) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00264c, text +0x0024cc.
extern "C" __value_in_regs Words kisekae_fields_00264c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 464) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002660, text +0x0024e0.
extern "C" __value_in_regs Words kisekae_fields_002660(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 468) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00266c, text +0x0024ec.
extern "C" __value_in_regs Words kisekae_fields_00266c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 472) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002674, text +0x0024f4.
extern "C" __value_in_regs Words kisekae_fields_002674(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 476) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00267c, text +0x0024fc.
extern "C" __value_in_regs Words kisekae_fields_00267c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 480) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002684, text +0x002504.
extern "C" __value_in_regs Words kisekae_fields_002684(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 484) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002690, text +0x002510.
extern "C" __value_in_regs Words kisekae_fields_002690(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 488) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x002698, text +0x002518.
extern "C" __value_in_regs Words kisekae_fields_002698(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 492) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026a4, text +0x002524.
extern "C" __value_in_regs Words kisekae_fields_0026a4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 500) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026b0, text +0x002530.
extern "C" __value_in_regs Words kisekae_fields_0026b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 504) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c0, text +0x002540.
extern "C" __value_in_regs Words kisekae_fields_0026c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 508) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026c8, text +0x002548.
extern "C" __value_in_regs Words kisekae_fields_0026c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 512) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026d4, text +0x002554.
extern "C" __value_in_regs Words kisekae_fields_0026d4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 516) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026dc, text +0x00255c.
extern "C" __value_in_regs Words kisekae_fields_0026dc(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 520) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026e4, text +0x002564.
extern "C" __value_in_regs Words kisekae_fields_0026e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 524) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0026f4, text +0x002574.
extern "C" __value_in_regs Words kisekae_fields_0026f4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 528) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028a0, text +0x002720.
extern "C" __value_in_regs Words battlespot_fields_00c694(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 52) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028ac, text +0x00272c.
extern "C" __value_in_regs Words kisekae_fields_0028ac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 80) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c0, text +0x002740.
extern "C" __value_in_regs Words kisekae_fields_0028c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 60) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c4, text +0x002744.
extern "C" __value_in_regs Words kisekae_fields_0028c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 64) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0028c8, text +0x002748.
extern "C" __value_in_regs Words kisekae_fields_0028e4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0034ec, text +0x00336c.
extern "C" __value_in_regs Words kisekae_fields_0034ec(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 62;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003914, text +0x003794.
extern "C" __value_in_regs Words kisekae_fields_003914_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved7 = saved7 + 3872u;
    if (saved7 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b10, text +0x003990.
extern "C" __value_in_regs Words kisekae_fields_003b98(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 72) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b14, text +0x003994.
extern "C" __value_in_regs Words kisekae_fields_003b9c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 76) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b20, text +0x0039a0.
extern "C" __value_in_regs Words kisekae_fields_003ba8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 74) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b24, text +0x0039a4.
extern "C" __value_in_regs Words kisekae_fields_003bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 78) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003b28, text +0x0039a8.
extern "C" __value_in_regs Words kisekae_fields_005a48(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 80) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x003f18, text +0x003d98.
extern "C" __value_in_regs Words kisekae_fields_003f18_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved8 = saved8 + 3872u;
    if (saved8 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004128, text +0x003fa8.
extern "C" __value_in_regs Words kisekae_fields_004128(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 64;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004960, text +0x0047e0.
extern "C" __value_in_regs Words kisekae_fields_004960(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 60;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bac, text +0x004a2c.
extern "C" __value_in_regs Words kisekae_fields_004bac(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 84) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004bb0, text +0x004a30.
extern "C" __value_in_regs Words kisekae_fields_004bb0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 104) = arg0;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004c94, text +0x004b14.
extern "C" __value_in_regs Words kisekae_fields_004c94(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned char *>(base + 104) = saved7;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x004fd4, text +0x004e54.
extern "C" __value_in_regs Words battlevideoplayer_fields_001d64(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned *>(base + 76) = saved10;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052e8, text +0x005168.
extern "C" __value_in_regs Words kisekae_fields_0055b0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 40) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052ec, text +0x00516c.
extern "C" __value_in_regs Words kisekae_fields_0055b4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 44) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0052fc, text +0x00517c.
extern "C" __value_in_regs Words kisekae_fields_0055c0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 42) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005300, text +0x005180.
extern "C" __value_in_regs Words kisekae_fields_0055c4(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 46) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x005304, text +0x005184.
extern "C" __value_in_regs Words kisekae_fields_0055c8(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 48) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056ac, text +0x00552c.
extern "C" __value_in_regs Words kisekae_fields_005a4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 84) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056b8, text +0x005538.
extern "C" __value_in_regs Words kisekae_fields_005a58(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 82) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056bc, text +0x00553c.
extern "C" __value_in_regs Words kisekae_fields_005a5c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 86) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0056c0, text +0x005540.
extern "C" __value_in_regs Words kisekae_fields_005a60(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    Frame frame;
    unsigned base = reinterpret_cast<unsigned>(&frame);
    *reinterpret_cast<volatile unsigned short *>(base + 88) = saved11;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0058b0, text +0x005730.
extern "C" __value_in_regs Words regulationselect_fields_004820(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 = *reinterpret_cast<volatile unsigned *>(saved4 + 0);
    saved4 += 20;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x0059a8, text +0x005828.
extern "C" __value_in_regs Words kisekae_fields_0059a8_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    saved6 = saved6 + 184u;
    if (saved6 == 0)
        arg3 = 1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x006d14, text +0x006b94.
extern "C" __value_in_regs Words kisekae_fields_006d14(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 104;
    arg2 = *reinterpret_cast<volatile unsigned *>(arg0 + 0);
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00841c, text +0x00829c.
extern "C" __value_in_regs Words kisekae_fields_009868(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    arg0 += 44;
    *reinterpret_cast<volatile unsigned short *>(arg0 + 0) = arg1;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008d4c, text +0x008bcc.
extern "C" __value_in_regs Words kisekae_fields_008d4c(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 92;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x009830, text +0x0096b0.
extern "C" __value_in_regs Words gts_fields_0015f0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    *reinterpret_cast<volatile unsigned *>(arg0 + 0) = arg1;
    arg0 += 12;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

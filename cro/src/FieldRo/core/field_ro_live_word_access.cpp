#ifdef NON_MATCHING
// The four input words stay live until the return. A further address
// or index can be loaded into ip from the stack. Only the matched
// member load, store or index calculation is placed.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x00b72c, text +0x00b5ac.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_00b72c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_10 = *reinterpret_cast<unsigned *>(saved_5 + 592);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b730, text +0x00b5b0.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_00b730(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = *reinterpret_cast<unsigned *>(saved_5 + 596);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x010018, text +0x00fe98.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_010018(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = *reinterpret_cast<unsigned *>(saved_6 + 592);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01001c, text +0x00fe9c.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_01001c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = *reinterpret_cast<unsigned *>(saved_6 + 596);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0200e0, text +0x01ff60.
extern "C" __value_in_regs LiveWords field_ro_live_store_at_0200e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(word_0 + 30) = saved_11;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0200e4, text +0x01ff64.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_0200e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = *reinterpret_cast<unsigned *>(saved_8 + 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x023ab8, text +0x023938.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_023ab8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_4 = *reinterpret_cast<unsigned short *>(saved_4 + 122);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x03779c, text +0x03761c.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_03779c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_2 = *reinterpret_cast<unsigned *>(saved_8 + 12);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0377a0, text +0x037620.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_0377a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_3 = *reinterpret_cast<unsigned *>(saved_8 + 8);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054ac4, text +0x054944.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_054ac4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    if (word_2 != word_3)
        saved_4 = *reinterpret_cast<unsigned *>(extra + 32);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054ad8, text +0x054958.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_054ad8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    if (word_2 != word_3)
        saved_4 = *reinterpret_cast<unsigned *>(extra + 20);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0582a0, text +0x058120.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_0582a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    if (static_cast<int>(word_2) >= static_cast<int>(word_3))
        saved_4 = *reinterpret_cast<unsigned *>(extra + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066528, text +0x0663a8.
extern "C" __value_in_regs LiveWords field_ro_live_store_at_066528(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_6 + extra) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066550, text +0x0663d0.
extern "C" __value_in_regs LiveWords field_ro_live_store_at_066550(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    *reinterpret_cast<unsigned *>(saved_5 + extra) = saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0678c8, text +0x067748.
extern "C" __value_in_regs LiveWords field_ro_live_store_at_0678c8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 316) = saved_10;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0678d0, text +0x067750.
extern "C" __value_in_regs LiveWords field_ro_live_store_at_0678d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<unsigned char *>(saved_6 + 317) = saved_10;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086258, text +0x0860d8.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_086258(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_1 = *reinterpret_cast<unsigned *>(word_1 + extra);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0862d0, text +0x086150.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_0862d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned extra)
{
    word_0 = *reinterpret_cast<unsigned *>(word_0 + extra);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086a34, text +0x0868b4.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_086a34(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = *reinterpret_cast<unsigned *>(word_3);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086a38, text +0x0868b8.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_086a38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_9 = *reinterpret_cast<unsigned *>(word_3 + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086c58, text +0x086ad8.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_086c58(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_6 = *reinterpret_cast<unsigned *>(word_3);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086c5c, text +0x086adc.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_086c5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = *reinterpret_cast<unsigned *>(word_3 + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x087dc8, text +0x087c48.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_087dc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    word_0 = *reinterpret_cast<unsigned short *>(word_0 + word_1);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x089c74, text +0x089af4.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_089c74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = *reinterpret_cast<unsigned *>(saved_4 + 28);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x089c78, text +0x089af8.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_089c78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_7 = *reinterpret_cast<unsigned *>(saved_4 + 24);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08cf60, text +0x08cde0.
extern "C" __value_in_regs LiveWords field_ro_live_load_at_08cf60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    saved_8 = *reinterpret_cast<unsigned char *>(word_0 + 88);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif

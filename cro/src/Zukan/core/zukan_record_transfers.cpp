#ifdef NON_MATCHING
// An extra argument or the destination address remains live alongside
// the four incoming words while the record is loaded or stored.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0010dc, text +0x000f5c.
extern "C" __value_in_regs LiveWords zukan_load_group_0010dc_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_5);
    saved_5 = record[0];
    extra = record[1];
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0010e0, text +0x000f60.
extern "C" __value_in_regs LiveWords zukan_store_group_0010e0_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_7);
    record[0] = word_1;
    record[1] = saved_5;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x004190, text +0x004010.
extern "C" __value_in_regs LiveWords zukan_store_group_004190_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_8);
    record[0] = word_1;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0041b4, text +0x004034.
extern "C" __value_in_regs LiveWords zukan_store_group_0041b4_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned other)
{
    unsigned *record = reinterpret_cast<unsigned *>(other);
    record[0] = word_1;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0041bc, text +0x00403c.
extern "C" void zukan_store_group_0041bc_forward(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_7);
    record[0] = saved_8;
    record[1] = saved_9;
    record[2] = saved_10;
    record[3] = saved_11;
}

// File 0x004dc8, text +0x004c48.
extern "C" __value_in_regs LiveWords zukan_store_group_004dc8_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_3);
    record[0] = saved_4;
    record[1] = saved_5;
    record[2] = saved_6;
    record[3] = saved_7;
    record[4] = saved_8;
    record[5] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x005118, text +0x004f98.
extern "C" __value_in_regs LiveWords zukan_store_group_005118_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    record[0] = word_1;
    record[1] = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0060e4, text +0x005f64.
extern "C" __value_in_regs LiveWords zukan_store_group_0060e4_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    record[0] = word_1;
    record[1] = word_2;
    record[2] = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0078cc, text +0x00774c.
extern "C" __value_in_regs LiveWords zukan_store_group_0078cc_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_1);
    record[0] = saved_7;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00790c, text +0x00778c.
extern "C" __value_in_regs LiveWords zukan_store_group_00790c_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    record[0] = word_0;
    record[1] = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x007fcc, text +0x007e4c.
extern "C" __value_in_regs LiveWords zukan_store_group_007fcc_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_1);
    record[0] = word_0;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0086bc, text +0x00853c.
extern "C" __value_in_regs LiveWords zukan_store_group_0086bc_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[0] = saved_5;
    record[1] = saved_8;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0089a8, text +0x008828.
extern "C" __value_in_regs LiveWords zukan_load_group_0089a8_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    saved_5 = record[0];
    saved_6 = record[1];
    extra = record[2];
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0089b8, text +0x008838.
extern "C" __value_in_regs LiveWords zukan_store_group_0089b8_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_3);
    record[0] = saved_5;
    record[1] = saved_6;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00938c, text +0x00920c.
extern "C" __value_in_regs LiveWords zukan_load_group_020224_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    word_3 = record[0];
    extra = record[1];
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009390, text +0x009210.
extern "C" __value_in_regs LiveWords zukan_store_group_009390_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_5);
    record[0] = word_1;
    record[1] = word_3;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00a448, text +0x00a2c8.
extern "C" __value_in_regs LiveWords zukan_store_group_00a448_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_3);
    record[0] = word_2;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00b238, text +0x00b0b8.
extern "C" __value_in_regs LiveWords zukan_store_group_00b238_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    record[0] = word_1;
    record[1] = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00c95c, text +0x00c7dc.
extern "C" __value_in_regs LiveWords zukan_store_group_00c95c_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_5);
    record[0] = word_1;
    record[1] = word_2;
    record[2] = word_3;
    record[3] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00db28, text +0x00d9a8.
extern "C" __value_in_regs LiveWords zukan_store_group_00db28_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    record[0] = word_0;
    record[1] = saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011804, text +0x011684.
extern "C" __value_in_regs LiveWords zukan_store_group_011804_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_6);
    record[0] = word_1;
    record[1] = saved_5;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0118fc, text +0x01177c.
extern "C" __value_in_regs LiveWords zukan_load_group_0118fc_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_2);
    word_2 = record[0];
    word_3 = record[1];
    extra = record[2];
    *reinterpret_cast<unsigned *>(saved_11) = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x011908, text +0x011788.
extern "C" __value_in_regs LiveWords zukan_store_group_011908_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned other)
{
    unsigned *record = reinterpret_cast<unsigned *>(other);
    record[0] = word_0;
    record[1] = word_2;
    record[2] = word_3;
    record[3] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x014d04, text +0x014b84.
extern "C" __value_in_regs LiveWords zukan_store_group_014d04_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_5);
    record[0] = word_3;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01560c, text +0x01548c.
extern "C" __value_in_regs LiveWords zukan_store_group_01560c_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_8);
    record[0] = saved_4;
    record[1] = saved_6;
    record[2] = saved_7;
    record[3] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x015654, text +0x0154d4.
extern "C" __value_in_regs LiveWords zukan_store_group_015654_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_2);
    record[0] = saved_4;
    record[1] = saved_6;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x017074, text +0x016ef4.
extern "C" __value_in_regs LiveWords zukan_store_group_017074_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_5);
    record[0] = word_2;
    record[1] = word_3;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019848, text +0x0196c8.
extern "C" __value_in_regs LiveWords zukan_store_group_019848_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_6);
    record[0] = word_1;
    record[1] = word_2;
    record[2] = word_3;
    record[3] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x019880, text +0x019700.
extern "C" __value_in_regs LiveWords zukan_store_group_019880_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_1);
    record[0] = saved_6;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01e304, text +0x01e184.
extern "C" __value_in_regs LiveWords zukan_store_group_01e304_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra, unsigned other)
{
    unsigned *record = reinterpret_cast<unsigned *>(other);
    record[0] = word_0;
    record[1] = saved_5;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01fb10, text +0x01f990.
extern "C" __value_in_regs LiveWords zukan_store_group_01fb10_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(word_0);
    record[0] = word_2;
    record[1] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x020238, text +0x0200b8.
extern "C" __value_in_regs LiveWords zukan_store_group_020238_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(saved_6);
    record[0] = word_0;
    record[1] = word_3;
    record[2] = extra;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0203c8, text +0x020248.
extern "C" __value_in_regs LiveWords zukan_store_group_0203c8_forward_retain(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    unsigned extra)
{
    unsigned *record = reinterpret_cast<unsigned *>(extra);
    record[0] = word_0;
    record[1] = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif

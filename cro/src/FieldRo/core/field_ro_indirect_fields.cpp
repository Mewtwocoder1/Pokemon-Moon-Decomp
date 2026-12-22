#ifdef NON_MATCHING
// The enclosing code supplies an indirect address in ip. Place only
// the access through it. Other register words are retained. Consecutive
// components retain their argument positions across a new component
// read. Offsets identify the first use of each access.
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(6) unsigned saved_9;

// File 0x002580, text +0x002400.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_002580(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7, float part_8, float part_9,
    float part_10, float part_11, float part_12, float part_13)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[1];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = part_8;
    output[9] = part_9;
    output[10] = part_10;
    output[11] = part_11;
    output[12] = part_12;
    output[13] = part_13;
    output[14] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0025b0, text +0x002430.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_0025b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7, float part_8, float part_9,
    float part_10)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[2];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = part_8;
    output[9] = part_9;
    output[10] = part_10;
    output[11] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003ab8, text +0x003938.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_003ab8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[13];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003ad4, text +0x003954.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_003ad4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[12];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003ad8, text +0x003958.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_003ad8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[14];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003ce4, text +0x003b64.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_003ce4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003ce8, text +0x003b68.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_003ce8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[1];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003cec, text +0x003b6c.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_003cec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[2];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x003eb0, text +0x003d30.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_003eb0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0055f8, text +0x005478.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_0055f8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float, float part_1, float part_2)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_1;
    output[1] = part_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x009e00, text +0x009c80.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_009e00(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00ccc8, text +0x00cb48.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_00ccc8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_0;
    output[1] = part_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f624, text +0x00f4a4.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_00f624(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float, float part_1, float part_2, float part_3)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_1;
    output[1] = part_2;
    output[2] = part_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f62c, text +0x00f4ac.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_00f62c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float, float, float, float, float part_4,
    float part_5)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_4;
    output[1] = part_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x00f634, text +0x00f4b4.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_00f634(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float, float, float, float, float,
    float, float part_6, float part_7, float part_8)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_6;
    output[1] = part_7;
    output[2] = part_8;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01127c, text +0x0110fc.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_01127c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned char *>(address + 76) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01b5cc, text +0x01b44c.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_01b5cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x01ee74, text +0x01ecf4.
extern "C" __value_in_regs LiveWords field_ro_indirect_group_at_01ee74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *output = *reinterpret_cast<unsigned **>(word_0);
    output[0] = word_0;
    output[1] = word_2;
    output[2] = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0202d8, text +0x020158.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0202d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bce4, text +0x02bb64.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_02bce4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_1);
    *reinterpret_cast<unsigned *>(address + 44) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02bcec, text +0x02bb6c.
extern "C" __value_in_regs LiveWords field_ro_indirect_group_at_02bcec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *output = *reinterpret_cast<unsigned **>(word_0);
    output[0] = word_1;
    output[1] = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d268, text +0x02d0e8.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_02d268(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + word_0 * 16) = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d278, text +0x02d0f8.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_02d278(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + word_2) = saved_6;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d284, text +0x02d104.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_02d284(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + saved_9) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02d2a0, text +0x02d120.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_02d2a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + word_2) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x02dc38, text +0x02dab8.
extern "C" __value_in_regs LiveWords field_ro_indirect_group_at_02dc38(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *output = *reinterpret_cast<unsigned **>(word_0);
    output[0] = word_1;
    output[1] = word_2;
    output[2] = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036eec, text +0x036d6c.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_036eec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 40) = saved_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x036ef4, text +0x036d74.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_036ef4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 44) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037214, text +0x037094.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_037214(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 28) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037594, text +0x037414.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_037594(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 28) = saved_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0375a0, text +0x037420.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0375a0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 32) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0375a8, text +0x037428.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0375a8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 36) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0375b0, text +0x037430.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0375b0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 40) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0375d0, text +0x037450.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0375d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 56) = saved_5;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0375e0, text +0x037460.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0375e0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned char *>(address + 64) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x037f70, text +0x037df0.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_pointer_at_037f70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *base = *reinterpret_cast<const unsigned *const *>(word_0);
    *reinterpret_cast<unsigned *>(word_1) = base[13];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x04beec, text +0x04bd6c.
extern "C" __value_in_regs LiveWords field_ro_indirect_components_at_04beec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3)
{
    float *output = *reinterpret_cast<float **>(word_0);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x053e50, text +0x053cd0.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_053e50(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address) = saved_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054ad0, text +0x054950.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_at_054ad0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    saved_4 = *reinterpret_cast<unsigned *>(address + 16);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054ae4, text +0x054964.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_054ae4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[6];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054af8, text +0x054978.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_054af8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[1];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054afc, text +0x05497c.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_054afc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[3];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054b04, text +0x054984.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_pointer_at_054b04(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *base = *reinterpret_cast<const unsigned *const *>(word_0);
    *reinterpret_cast<unsigned *>(word_1) = base[8];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x054b14, text +0x054994.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_pointer_at_054b14(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *base = *reinterpret_cast<const unsigned *const *>(word_0);
    *reinterpret_cast<unsigned *>(word_1) = base[3];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0557cc, text +0x05564c.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0557cc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + 4) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0557d4, text +0x055654.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_0557d4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_1);
    *reinterpret_cast<unsigned *>(address + 8) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x058a20, text +0x0588a0.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_058a20(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062e40, text +0x062cc0.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_062e40(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + word_0 * 16) = word_1;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x062e78, text +0x062cf8.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_062e78(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + word_1) = saved_7;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06618c, text +0x06600c.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_06618c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x066558, text +0x0663d8.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_066558(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    *reinterpret_cast<unsigned *>(address + word_1 * 4) = word_3;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06e040, text +0x06dec0.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_pointer_at_06e040(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *base = *reinterpret_cast<const unsigned *const *>(word_0);
    *reinterpret_cast<unsigned *>(word_1) = base[1];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ef54, text +0x06edd4.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_06ef54(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7, float part_8, float part_9,
    float part_10, float part_11, float part_12, float part_13)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[2];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = part_8;
    output[9] = part_9;
    output[10] = part_10;
    output[11] = part_11;
    output[12] = part_12;
    output[13] = part_13;
    output[14] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ef64, text +0x06ede4.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_06ef64(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7, float part_8, float part_9)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[1];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = part_8;
    output[9] = part_9;
    output[10] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x06ef74, text +0x06edf4.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_06ef74(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0706d8, text +0x070558.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_0706d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[1];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0706f0, text +0x070570.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_0706f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x0706fc, text +0x07057c.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_0706fc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[2];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x070844, text +0x0706c4.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_070844(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7, float part_8, float part_9,
    float part_10, float part_11, float part_12, float part_13, float part_14)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[2];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = part_8;
    output[9] = part_9;
    output[10] = part_10;
    output[11] = part_11;
    output[12] = part_12;
    output[13] = part_13;
    output[14] = part_14;
    output[15] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x070cac, text +0x070b2c.
extern "C" __value_in_regs LiveWords field_ro_indirect_group_at_070cac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *output = *reinterpret_cast<unsigned **>(word_0);
    output[0] = word_1;
    output[1] = saved_4;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x072478, text +0x0722f8.
extern "C" __value_in_regs LiveWords field_ro_indirect_component_at_072478(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float part_0, float part_1, float part_2, float part_3, float part_4,
    float part_5, float part_6, float part_7, float part_8, float part_9,
    float part_10, float part_11)
{
    const float *source = *reinterpret_cast<const float *const *>(word_0);
    const float next = source[0];
    float *output = reinterpret_cast<float *>(word_1);
    output[0] = part_0;
    output[1] = part_1;
    output[2] = part_2;
    output[3] = part_3;
    output[4] = part_4;
    output[5] = part_5;
    output[6] = part_6;
    output[7] = part_7;
    output[8] = part_8;
    output[9] = part_9;
    output[10] = part_10;
    output[11] = part_11;
    output[12] = next;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x075220, text +0x0750a0.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_at_075220(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    word_2 = *reinterpret_cast<unsigned *>(address + word_2 * 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086468, text +0x0862e8.
extern "C" __value_in_regs LiveWords field_ro_indirect_group_at_086468(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *output = *reinterpret_cast<unsigned **>(word_0);
    output[0] = word_0;
    output[1] = word_2;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086580, text +0x086400.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_pointer_at_086580(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned *base = *reinterpret_cast<const unsigned *const *>(word_0);
    *reinterpret_cast<unsigned *>(word_1) = base[6];
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x086888, text +0x086708.
extern "C" __value_in_regs LiveWords field_ro_indirect_read_at_086888(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_0);
    saved_5 = *reinterpret_cast<unsigned *>(address + word_2 * 4);
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}

// File 0x08b50c, text +0x08b38c.
extern "C" __value_in_regs LiveWords field_ro_indirect_store_at_08b50c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned address = *reinterpret_cast<const unsigned *>(word_1);
    *reinterpret_cast<unsigned *>(address + 12) = word_0;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif

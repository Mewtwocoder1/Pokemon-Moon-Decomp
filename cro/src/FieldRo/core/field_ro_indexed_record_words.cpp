#ifdef NON_MATCHING
// Only the address, component load and flag-setting operations that
// match the caller are placed. Strides are byte counts. Each offset
// marks the first record calculation with these register assignments.
extern "C" void visit_record(unsigned, unsigned, unsigned, unsigned);
extern "C" void consume_component(unsigned, unsigned, unsigned, unsigned, float);
struct LiveWords { unsigned first, second, third, fourth; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(6) unsigned saved_9;
__global_reg(8) unsigned saved_11;

// File 0x018aac, text +0x01892c.
extern "C" void field_ro_record_flag_at_018aac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned char *records = reinterpret_cast<const unsigned char *>(word_2);
    const unsigned offset = saved_11 + word_0 * 12;
    if (records[offset] != 0)
        visit_record(word_0, word_1, word_2, word_3);
}

// File 0x018b7c, text +0x0189fc.
extern "C" void field_ro_record_flag_at_018b7c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned char *records = reinterpret_cast<const unsigned char *>(word_3);
    const unsigned offset = saved_11 + word_0 * 12;
    if (records[offset] != 0)
        visit_record(word_0, word_1, word_2, word_3);
}

// File 0x01f9d8, text +0x01f858.
extern "C" void field_ro_record_flag_at_01f9d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned char *records = reinterpret_cast<const unsigned char *>(word_1);
    const unsigned offset = saved_11 + word_0 * 24;
    if (records[offset] != 0)
        visit_record(word_0, word_1, word_2, word_3);
}

// File 0x01fca0, text +0x01fb20.
extern "C" void field_ro_record_flag_at_01fca0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned char *records = reinterpret_cast<const unsigned char *>(word_3);
    const unsigned offset = saved_11 + word_0 * 28;
    if (records[offset] != 0)
        visit_record(word_0, word_1, word_2, word_3);
}

// File 0x020818, text +0x020698.
extern "C" void field_ro_record_flag_at_020818(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned char *records = reinterpret_cast<const unsigned char *>(word_1);
    const unsigned offset = saved_9 + word_0 * 16;
    if (records[offset] != 0)
        visit_record(word_0, word_1, word_2, word_3);
}

// File 0x0208e4, text +0x020764.
extern "C" void field_ro_record_flag_at_0208e4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    const unsigned char *records = reinterpret_cast<const unsigned char *>(word_3);
    const unsigned offset = saved_9 + word_0 * 16;
    if (records[offset] != 0)
        visit_record(word_0, word_1, word_2, word_3);
}

// File 0x003cd4, text +0x003b54.
extern "C" void field_ro_record_component_at_003cd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, float value)
{
    const float *entry = reinterpret_cast<const float *>(word_2 + word_1 * 12);
    consume_component(word_0, word_1, word_2, word_3, value - *entry);
}

// File 0x008588, text +0x008408.
extern "C" void field_ro_record_component_at_008588(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, float value)
{
    const float *entry = reinterpret_cast<const float *>(word_2 + word_1 * 44);
    consume_component(word_0, word_1, word_2, word_3, value - *entry);
}

// File 0x009db8, text +0x009c38.
extern "C" void field_ro_record_component_at_009db8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, float value)
{
    const float *entry = reinterpret_cast<const float *>(word_2 + word_0 * 44);
    consume_component(word_0, word_1, word_2, word_3, value - *entry);
}

// File 0x050cec, text +0x050b6c.
extern "C" void field_ro_record_component_at_050cec(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, float value)
{
    const float *entry = reinterpret_cast<const float *>(word_2 + word_3 * 56);
    consume_component(word_0, word_1, word_2, word_3, value - *entry);
}

// File 0x0674ac, text +0x06732c.
extern "C" void field_ro_record_component_at_0674ac(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, float value)
{
    const float *entry = reinterpret_cast<const float *>(word_3 + word_2 * 44);
    consume_component(word_0, word_1, word_2, word_3, value - *entry);
}

// File 0x0674dc, text +0x06735c.
extern "C" void field_ro_record_component_at_0674dc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, float value)
{
    const float *entry = reinterpret_cast<const float *>(saved_4 + word_2 * 44);
    consume_component(word_0, word_1, word_2, word_3, value - *entry);
}

// File 0x075cb8, text +0x075b38.
extern "C" __value_in_regs LiveWords field_ro_index_saved_record(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    unsigned *entries = reinterpret_cast<unsigned *>(word_3);
    entries[word_1] = saved_5 + word_2 * 12;
    LiveWords live = { word_0, word_1, word_2, word_3 };
    return live;
}
#endif

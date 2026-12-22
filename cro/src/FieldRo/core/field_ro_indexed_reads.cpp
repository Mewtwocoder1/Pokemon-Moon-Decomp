#ifdef NON_MATCHING
// The enclosing block checks the unsigned index. Place the bounded
// address calculation and any following load with a matching destination.
// Each offset marks the first use. The out-of-range paths stay separate.
namespace {
struct Slots32 { unsigned prefix[3], slots[32]; };
struct Slots10 { unsigned prefix[35], slots[10]; };
}
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;

// File 0x00a700, text +0x00a580.
extern "C" unsigned field_ro_read_slot_at_00a700(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_4);
    if (word_0 < 32u)
        word_0 = record->slots[word_0];
    return word_0;
}

// File 0x00aed0, text +0x00ad50.
extern "C" unsigned field_ro_read_slot_at_00aed0(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_6);
    if (word_0 < 32u)
        word_0 = record->slots[word_0];
    return word_0;
}

// File 0x00b9a0, text +0x00b820.
extern "C" unsigned field_ro_read_slot_at_00b9a0(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_5);
    if (saved_4 < 32u)
        word_0 = record->slots[saved_4];
    return word_0;
}

// File 0x00c85c, text +0x00c6dc.
extern "C" unsigned field_ro_read_slot_at_00c85c(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_4);
    if (saved_5 < 32u)
        word_0 = record->slots[saved_5];
    return word_0;
}

// File 0x00c888, text +0x00c708.
extern "C" unsigned field_ro_read_slot_at_00c888(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_4);
    if (saved_6 < 32u)
        word_0 = record->slots[saved_6];
    return word_0;
}

// File 0x00fafc, text +0x00f97c.
extern "C" unsigned field_ro_read_slot_at_00fafc(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_7);
    if (word_0 < 32u)
        word_0 = record->slots[word_0];
    return word_0;
}

// File 0x010bf8, text +0x010a78.
extern "C" void field_ro_read_slot_at_010bf8()
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_4);
    if (saved_5 < 32u)
        saved_5 = record->slots[saved_5];
}

// File 0x010c20, text +0x010aa0.
extern "C" void field_ro_read_slot_at_010c20()
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_4);
    if (saved_8 < 32u)
        saved_4 = record->slots[saved_8];
}

// File 0x01267c, text +0x0124fc.
extern "C" unsigned field_ro_read_slot_at_01267c(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_5);
    if (word_0 < 32u)
        word_0 = record->slots[word_0];
    return word_0;
}

// File 0x014b7c, text +0x0149fc.
extern "C" unsigned field_ro_read_slot_at_014b7c(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_5);
    if (saved_6 < 32u)
        word_0 = record->slots[saved_6];
    return word_0;
}

// File 0x014bb4, text +0x014a34.
extern "C" unsigned field_ro_read_slot_at_014bb4(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_5);
    if (saved_7 < 32u)
        word_0 = record->slots[saved_7];
    return word_0;
}

// File 0x01dc8c, text +0x01db0c.
extern "C" void field_ro_read_slot_at_01dc8c(unsigned word_0, unsigned word_1)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(word_1);
    if (word_0 < 32u)
        saved_5 = record->slots[word_0];
}

// File 0x01de44, text +0x01dcc4.
extern "C" unsigned field_ro_read_slot_at_01de44(unsigned word_0, unsigned word_1)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(word_1);
    if (word_0 < 32u)
        word_0 = record->slots[word_0];
    return word_0;
}

// File 0x02dffc, text +0x02de7c.
extern "C" void field_ro_read_slot_at_02dffc(unsigned word_0, unsigned word_1)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(word_1);
    if (word_0 < 32u)
        saved_6 = record->slots[word_0];
}

// File 0x06b4d4, text +0x06b354.
extern "C" void field_ro_read_slot_at_06b4d4(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(word_0);
    if (saved_4 < 32u)
        saved_5 = record->slots[saved_4];
}

// File 0x06d584, text +0x06d404.
extern "C" unsigned field_ro_read_slot_at_06d584(unsigned word_0)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(saved_6);
    if (saved_7 < 32u)
        word_0 = record->slots[saved_7];
    return word_0;
}

// File 0x07b36c, text +0x07b1ec.
extern "C" unsigned field_ro_read_slot_at_07b36c(unsigned word_0)
{
    const Slots10 *record = reinterpret_cast<const Slots10 *>(saved_7);
    if (saved_5 < 10u)
        word_0 = record->slots[saved_5];
    return word_0;
}

// File 0x0852f8, text +0x085178.
extern "C" unsigned field_ro_read_slot_at_0852f8(unsigned word_0, unsigned word_1)
{
    const Slots32 *record = reinterpret_cast<const Slots32 *>(word_0);
    if (word_1 < 32u)
        word_0 = record->slots[word_1];
    return word_0;
}
#endif

#ifdef NON_MATCHING
// Retain the caller's leading argument words while transferring grouped
// fields. Only the matching group loads or stores are placed. Offsets
// identify the first use of each copy.
template<unsigned Count> struct Group { unsigned words[Count]; };
struct FirstPair { unsigned first, second; };
struct FirstThree { unsigned first, second, third; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;

// File 0x00d25c, text +0x00d0dc.
extern "C" void field_ro_copy_4_words_at_00d25c(unsigned word_0)
{
    *reinterpret_cast<Group<4> *>(word_0) =
        *reinterpret_cast<const Group<4> *>(saved_4);
}

// File 0x016818, text +0x016698.
extern "C" __value_in_regs FirstPair field_ro_copy_3_words_at_016818(unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<Group<3> *>(word_0) =
        *reinterpret_cast<const Group<3> *>(word_1);
    FirstPair live = { word_0, word_1 };
    return live;
}

// File 0x0181dc, text +0x01805c.
extern "C" void field_ro_copy_4_words_at_0181dc(unsigned word_0)
{
    *reinterpret_cast<Group<4> *>(word_0) =
        *reinterpret_cast<const Group<4> *>(saved_6);
}

// File 0x0202d4, text +0x020154.
extern "C" __value_in_regs FirstThree field_ro_copy_2_words_at_0202d4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    *reinterpret_cast<Group<2> *>(word_0) =
        *reinterpret_cast<const Group<2> *>(word_1);
    FirstThree live = { word_0, word_1, word_2 };
    return live;
}

// File 0x03787c, text +0x0376fc.
extern "C" __value_in_regs FirstPair field_ro_copy_2_words_at_03787c(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<Group<2> *>(word_3) =
        *reinterpret_cast<const Group<2> *>(saved_8);
    FirstPair live = { word_0, word_1 };
    return live;
}

// File 0x03a13c, text +0x039fbc.
extern "C" __value_in_regs FirstPair field_ro_copy_3_words_at_03a13c(unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<Group<3> *>(saved_6) =
        *reinterpret_cast<const Group<3> *>(word_1);
    FirstPair live = { word_0, word_1 };
    return live;
}

// File 0x03bdd0, text +0x03bc50.
extern "C" __value_in_regs FirstPair field_ro_copy_3_words_at_03bdd0(unsigned word_0, unsigned word_1)
{
    *reinterpret_cast<Group<3> *>(saved_4) =
        *reinterpret_cast<const Group<3> *>(word_0);
    FirstPair live = { word_0, word_1 };
    return live;
}

// File 0x043ae4, text +0x043964.
extern "C" void field_ro_copy_5_words_at_043ae4()
{
    *reinterpret_cast<Group<5> *>(saved_5) =
        *reinterpret_cast<const Group<5> *>(saved_4);
}

// File 0x055fa4, text +0x055e24.
extern "C" __value_in_regs FirstThree field_ro_copy_2_words_at_055fa4(unsigned word_0, unsigned word_1, unsigned word_2)
{
    *reinterpret_cast<Group<2> *>(word_1) =
        *reinterpret_cast<const Group<2> *>(word_0);
    FirstThree live = { word_0, word_1, word_2 };
    return live;
}

// File 0x05e7c4, text +0x05e644.
extern "C" __value_in_regs FirstPair field_ro_copy_2_words_at_05e7c4(unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3)
{
    *reinterpret_cast<Group<2> *>(word_3) =
        *reinterpret_cast<const Group<2> *>(word_2);
    FirstPair live = { word_0, word_1 };
    return live;
}

// File 0x064c98, text +0x064b18.
extern "C" void field_ro_copy_5_words_at_064c98()
{
    *reinterpret_cast<Group<5> *>(saved_8) =
        *reinterpret_cast<const Group<5> *>(saved_5);
}

// File 0x064cc0, text +0x064b40.
extern "C" void field_ro_copy_5_words_at_064cc0()
{
    *reinterpret_cast<Group<5> *>(saved_6) =
        *reinterpret_cast<const Group<5> *>(saved_5);
}

// File 0x07dcf8, text +0x07db78.
extern "C" unsigned field_ro_copy_4_words_at_07dcf8(unsigned word_0)
{
    *reinterpret_cast<Group<4> *>(saved_4) =
        *reinterpret_cast<const Group<4> *>(word_0);
    return word_0;
}

// File 0x086c20, text +0x086aa0.
extern "C" void field_ro_copy_5_words_at_086c20()
{
    *reinterpret_cast<Group<5> *>(saved_4) =
        *reinterpret_cast<const Group<5> *>(saved_8);
}

// File 0x0899bc, text +0x08983c.
extern "C" unsigned field_ro_copy_4_words_at_0899bc(unsigned word_0)
{
    *reinterpret_cast<Group<4> *>(saved_5) =
        *reinterpret_cast<const Group<4> *>(word_0);
    return word_0;
}

// File 0x08a6ac, text +0x08a52c.
extern "C" unsigned field_ro_copy_4_words_at_08a6ac(unsigned word_0)
{
    *reinterpret_cast<Group<4> *>(saved_7) =
        *reinterpret_cast<const Group<4> *>(word_0);
    return word_0;
}
#endif

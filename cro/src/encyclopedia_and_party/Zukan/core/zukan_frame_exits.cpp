#ifdef NON_MATCHING
// Only matching saves, restores, stack adjustments and returns are used.
// The record keeps the argument values live across the indicated call.
#include "zukan_call_frames.hpp"

extern "C" void use_record(void *);

// File 0x001318, text +0x001198.
extern "C" void zukan_preserve_0_in_33_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 33, false>(live, apply, 0);
}

// File 0x001880, text +0x001700.
extern "C" void zukan_preserve_0_in_35_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 35, false>(live, apply, 0);
}

// File 0x001884, text +0x001704.
extern "C" void zukan_preserve_7_in_2_words(LiveValues *live, Operation apply)
{
    preserve<7, 0, 2, false>(live, apply, 0);
}

// File 0x002470, text +0x0022f0.
extern "C" void zukan_preserve_0_in_13_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 13, false>(live, apply, 0);
}

// File 0x0024bc, text +0x00233c.
extern "C" void zukan_preserve_0_in_17_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 17, false>(live, apply, 0);
}

// File 0x0024c4, text +0x002344.
extern "C" void zukan_preserve_6_in_0_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<6, 0, 0, true>(live, apply, finish);
}

// File 0x002b38, text +0x0029b8.
extern "C" void zukan_snapshot_11_words_0_components(unsigned *to, const unsigned *from)
{
    const unsigned w0 = from[0];
    const unsigned w1 = from[1];
    const unsigned w2 = from[2];
    const unsigned w3 = from[3];
    const unsigned w4 = from[4];
    const unsigned w5 = from[5];
    const unsigned w6 = from[6];
    const unsigned w7 = from[7];
    const unsigned w8 = from[8];
    const unsigned w9 = from[9];
    const unsigned w10 = from[10];
    to[0] = w0;
    to[1] = w1;
    to[2] = w2;
    to[3] = w3;
    to[4] = w4;
    to[5] = w5;
    to[6] = w6;
    to[7] = w7;
    to[8] = w8;
    to[9] = w9;
    to[10] = w10;
}

// File 0x002c04, text +0x002a84.
extern "C" void zukan_snapshot_9_words_0_components(unsigned *to, const unsigned *from)
{
    const unsigned w0 = from[0];
    const unsigned w1 = from[1];
    const unsigned w2 = from[2];
    const unsigned w3 = from[3];
    const unsigned w4 = from[4];
    const unsigned w5 = from[5];
    const unsigned w6 = from[6];
    const unsigned w7 = from[7];
    const unsigned w8 = from[8];
    to[0] = w0;
    to[1] = w1;
    to[2] = w2;
    to[3] = w3;
    to[4] = w4;
    to[5] = w5;
    to[6] = w6;
    to[7] = w7;
    to[8] = w8;
}

// File 0x0035f0, text +0x003470.
extern "C" void zukan_preserve_2_in_3_words(LiveValues *live, Operation apply)
{
    preserve<2, 0, 3, false>(live, apply, 0);
}

// File 0x0035f8, text +0x003478.
extern "C" void zukan_preserve_2_in_0_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<2, 0, 0, true>(live, apply, finish);
}

// File 0x003b1c, text +0x00399c.
extern "C" void zukan_preserve_2_in_2_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<2, 0, 2, true>(live, apply, finish);
}

// File 0x006a60, text +0x0068e0.
extern "C" void zukan_snapshot_2_words_17_components(unsigned *to, const unsigned *from,
    float *target, const float *source)
{
    const unsigned w0 = from[0];
    const unsigned w1 = from[1];
    const float f0 = source[0];
    const float f1 = source[1];
    const float f2 = source[2];
    const float f3 = source[3];
    const float f4 = source[4];
    const float f5 = source[5];
    const float f6 = source[6];
    const float f7 = source[7];
    const float f8 = source[8];
    const float f9 = source[9];
    const float f10 = source[10];
    const float f11 = source[11];
    const float f12 = source[12];
    const float f13 = source[13];
    const float f14 = source[14];
    const float f15 = source[15];
    const float f16 = source[16];
    to[0] = w0;
    to[1] = w1;
    target[0] = f0;
    target[1] = f1;
    target[2] = f2;
    target[3] = f3;
    target[4] = f4;
    target[5] = f5;
    target[6] = f6;
    target[7] = f7;
    target[8] = f8;
    target[9] = f9;
    target[10] = f10;
    target[11] = f11;
    target[12] = f12;
    target[13] = f13;
    target[14] = f14;
    target[15] = f15;
    target[16] = f16;
}

// File 0x006a64, text +0x0068e4.
extern "C" void zukan_preserve_2_in_2_words(LiveValues *live, Operation apply)
{
    preserve<2, 0, 2, false>(live, apply, 0);
}

// File 0x006c38, text +0x006ab8.
extern "C" void zukan_preserve_5_in_2_words(LiveValues *live, Operation apply)
{
    preserve<5, 0, 2, false>(live, apply, 0);
}

// File 0x006c3c, text +0x006abc.
extern "C" void zukan_preserve_0_in_14_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 14, false>(live, apply, 0);
}

// File 0x007d74, text +0x007bf4.
extern "C" void zukan_preserve_1_in_1_words(LiveValues *live, Operation apply)
{
    preserve<1, 0, 1, false>(live, apply, 0);
}

// File 0x00802c, text +0x007eac.
extern "C" void zukan_preserve_0_in_4_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 4, false>(live, apply, 0);
}

// File 0x008580, text +0x008400.
extern "C" void zukan_preserve_0_in_13_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<0, 0, 13, true>(live, apply, finish);
}

// File 0x008b3c, text +0x0089bc.
extern "C" void zukan_preserve_2_in_4_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<2, 0, 4, true>(live, apply, finish);
}

// File 0x00b5e8, text +0x00b468.
extern "C" void zukan_preserve_0_in_23_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 23, false>(live, apply, 0);
}

// File 0x00ba68, text +0x00b8e8.
extern "C" void zukan_preserve_0_in_27_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 27, false>(live, apply, 0);
}

// File 0x00ce38, text +0x00ccb8.
extern "C" void zukan_preserve_0_in_6_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 6, false>(live, apply, 0);
}

// File 0x00e0ec, text +0x00df6c.
extern "C" void zukan_preserve_0_in_9_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<0, 0, 9, true>(live, apply, finish);
}

// File 0x00e0f4, text +0x00df74.
extern "C" void zukan_preserve_4_in_0_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<4, 0, 0, true>(live, apply, finish);
}

// File 0x00e968, text +0x00e7e8.
extern "C" void zukan_preserve_0_in_10_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 10, false>(live, apply, 0);
}

// File 0x00ecc8, text +0x00eb48.
extern "C" void zukan_preserve_7_in_4_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<7, 0, 4, true>(live, apply, finish);
}

// File 0x011008, text +0x010e88.
extern "C" void zukan_preserve_1_in_0_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<1, 0, 0, true>(live, apply, finish);
}

// File 0x011ccc, text +0x011b4c.
extern "C" void zukan_preserve_6_with_2_arguments(unsigned w0, unsigned w1, LiveValues *live)
{
    const unsigned saved_0 = live->words[0];
    const unsigned saved_1 = live->words[1];
    const unsigned saved_2 = live->words[2];
    const unsigned saved_3 = live->words[3];
    const unsigned saved_4 = live->words[4];
    const unsigned saved_5 = live->words[5];
    use_record(&w0);
    use_record(&w1);
    live->words[0] = saved_0;
    live->words[1] = saved_1;
    live->words[2] = saved_2;
    live->words[3] = saved_3;
    live->words[4] = saved_4;
    live->words[5] = saved_5;
}

// File 0x011ce0, text +0x011b60.
extern "C" void zukan_preserve_0_in_23_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<0, 0, 23, true>(live, apply, finish);
}

// File 0x01353c, text +0x0133bc.
extern "C" void zukan_preserve_7_with_3_arguments(unsigned w0, unsigned w1, unsigned w2, LiveValues *live)
{
    const unsigned saved_0 = live->words[0];
    const unsigned saved_1 = live->words[1];
    const unsigned saved_2 = live->words[2];
    const unsigned saved_3 = live->words[3];
    const unsigned saved_4 = live->words[4];
    const unsigned saved_5 = live->words[5];
    const unsigned saved_6 = live->words[6];
    use_record(&w0);
    use_record(&w1);
    use_record(&w2);
    live->words[0] = saved_0;
    live->words[1] = saved_1;
    live->words[2] = saved_2;
    live->words[3] = saved_3;
    live->words[4] = saved_4;
    live->words[5] = saved_5;
    live->words[6] = saved_6;
}

// File 0x013668, text +0x0134e8.
extern "C" void zukan_snapshot_7_words_0_components(unsigned *to, const unsigned *from)
{
    const unsigned w0 = from[0];
    const unsigned w1 = from[1];
    const unsigned w2 = from[2];
    const unsigned w3 = from[3];
    const unsigned w4 = from[4];
    const unsigned w5 = from[5];
    const unsigned w6 = from[6];
    to[0] = w0;
    to[1] = w1;
    to[2] = w2;
    to[3] = w3;
    to[4] = w4;
    to[5] = w5;
    to[6] = w6;
}

// File 0x017ae4, text +0x017964.
extern "C" void zukan_preserve_0_in_21_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 21, false>(live, apply, 0);
}

// File 0x0193f4, text +0x019274.
extern "C" void zukan_preserve_0_in_29_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 29, false>(live, apply, 0);
}

// File 0x0197a8, text +0x019628.
extern "C" void zukan_preserve_0_in_5_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<0, 0, 5, true>(live, apply, finish);
}

// File 0x01a8e8, text +0x01a768.
extern "C" void zukan_preserve_4_in_1_words(LiveValues *live, Operation apply)
{
    preserve<4, 0, 1, false>(live, apply, 0);
}

// File 0x01b6d8, text +0x01b558.
extern "C" void zukan_snapshot_5_words_0_components(unsigned *to, const unsigned *from)
{
    const unsigned w0 = from[0];
    const unsigned w1 = from[1];
    const unsigned w2 = from[2];
    const unsigned w3 = from[3];
    const unsigned w4 = from[4];
    to[0] = w0;
    to[1] = w1;
    to[2] = w2;
    to[3] = w3;
    to[4] = w4;
}

// File 0x01bc74, text +0x01baf4.
extern "C" void zukan_preserve_7_in_0_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<7, 0, 0, true>(live, apply, finish);
}

// File 0x01bc98, text +0x01bb18.
extern "C" void zukan_preserve_0_in_7_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<0, 0, 7, true>(live, apply, finish);
}

// File 0x024dd8, text +0x024c58.
extern "C" void zukan_preserve_0_in_24_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 24, false>(live, apply, 0);
}

// File 0x025688, text +0x025508.
extern "C" void zukan_snapshot_6_words_0_components(unsigned *to, const unsigned *from)
{
    const unsigned w0 = from[0];
    const unsigned w1 = from[1];
    const unsigned w2 = from[2];
    const unsigned w3 = from[3];
    const unsigned w4 = from[4];
    const unsigned w5 = from[5];
    to[0] = w0;
    to[1] = w1;
    to[2] = w2;
    to[3] = w3;
    to[4] = w4;
    to[5] = w5;
}

// File 0x025fa8, text +0x025e28.
extern "C" void zukan_preserve_0_in_8_words(LiveValues *live, Operation apply)
{
    preserve<0, 0, 8, false>(live, apply, 0);
}

// File 0x02720c, text +0x02708c.
extern "C" void zukan_preserve_0_in_0_words_then_forward(LiveValues *live, Operation apply, Finish finish)
{
    preserve<0, 0, 0, true>(live, apply, finish);
}
#endif

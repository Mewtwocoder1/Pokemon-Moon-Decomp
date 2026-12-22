#ifdef NON_MATCHING
// Save addressable argument words and keep live values across a call.
// Only the paired frame operations are placed. The contents of the work
// area, operations and values are outside these placements.
struct LiveValues {
    unsigned words[8];
    float components[16];
};
extern "C" void visit_argument(void *);

// File 0x004528, text +0x0043a8.
extern "C" void field_ro_argument_frame_at_004528(
    LiveValues *input, unsigned word_1, unsigned word_2)
{
    LiveValues *live = input;
    unsigned char workspace[24];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
}

// File 0x018a3c, text +0x0188bc.
extern "C" void field_ro_argument_frame_at_018a3c(
    LiveValues *input, unsigned word_1)
{
    LiveValues *live = input;
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&input);
    visit_argument(&word_1);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x01c9e4, text +0x01c864.
extern "C" void field_ro_argument_frame_at_01c9e4(
    LiveValues *input, unsigned word_1, unsigned word_2)
{
    LiveValues *live = input;
    unsigned char workspace[16];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x01ff14, text +0x01fd94.
extern "C" void field_ro_argument_frame_at_01ff14(
    LiveValues *input, unsigned word_1, unsigned word_2)
{
    LiveValues *live = input;
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(&word_2);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
}

// File 0x0201bc, text +0x02003c.
extern "C" void field_ro_argument_frame_at_0201bc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[44];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
}

// File 0x0204d8, text +0x020358.
extern "C" void field_ro_argument_frame_at_0204d8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float value_0, float value_1, float value_2, float value_3, LiveValues *live)
{
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(&value_0);
    visit_argument(&value_1);
    visit_argument(&value_2);
    visit_argument(&value_3);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
}

// File 0x021428, text +0x0212a8.
extern "C" void field_ro_argument_frame_at_021428(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[116];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
}

// File 0x02563c, text +0x0254bc.
extern "C" void field_ro_argument_frame_at_02563c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float value_0, float value_1, LiveValues *live)
{
    unsigned char workspace[12];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(&value_0);
    visit_argument(&value_1);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
}

// File 0x027ff0, text +0x027e70.
extern "C" void field_ro_argument_frame_at_027ff0(
    LiveValues *input, unsigned word_1)
{
    LiveValues *live = input;
    unsigned char workspace[108];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x02e200, text +0x02e080.
extern "C" void field_ro_argument_frame_at_02e200(
    LiveValues *input, unsigned word_1, unsigned word_2)
{
    LiveValues *live = input;
    unsigned char workspace[2240];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
}

// File 0x04fc6c, text +0x04faec.
extern "C" void field_ro_argument_frame_at_04fc6c(
    LiveValues *input, float value_0, float value_1)
{
    LiveValues *live = input;
    unsigned char workspace[148];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];
    const float c8 = live->components[8];
    const float c9 = live->components[9];
    const float c10 = live->components[10];
    const float c11 = live->components[11];
    const float c12 = live->components[12];
    const float c13 = live->components[13];
    const float c14 = live->components[14];
    const float c15 = live->components[15];

    visit_argument(&input);
    visit_argument(&value_0);
    visit_argument(&value_1);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
    live->components[8] = c8;
    live->components[9] = c9;
    live->components[10] = c10;
    live->components[11] = c11;
    live->components[12] = c12;
    live->components[13] = c13;
    live->components[14] = c14;
    live->components[15] = c15;
}

// File 0x0508f0, text +0x050770.
extern "C" void field_ro_argument_frame_at_0508f0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[52];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x054cd4, text +0x054b54.
extern "C" void field_ro_argument_frame_at_054cd4(
    LiveValues *input)
{
    LiveValues *live = input;
    unsigned char workspace[112];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&input);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x061010, text +0x060e90.
extern "C" void field_ro_argument_frame_at_061010(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[20];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x065130, text +0x064fb0.
extern "C" void field_ro_argument_frame_at_065130(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x068034, text +0x067eb4.
extern "C" void field_ro_argument_frame_at_068034(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[84];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
}

// File 0x0697b8, text +0x069638.
extern "C" void field_ro_argument_frame_at_0697b8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[68];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
}

// File 0x069de0, text +0x069c60.
extern "C" void field_ro_argument_frame_at_069de0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[104];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const float c0 = live->components[0];
    const float c1 = live->components[1];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->components[0] = c0;
    live->components[1] = c1;
}

// File 0x06ec9c, text +0x06eb1c.
extern "C" void field_ro_argument_frame_at_06ec9c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[4];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];
    const float c8 = live->components[8];
    const float c9 = live->components[9];
    const float c10 = live->components[10];
    const float c11 = live->components[11];
    const float c12 = live->components[12];
    const float c13 = live->components[13];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
    live->components[8] = c8;
    live->components[9] = c9;
    live->components[10] = c10;
    live->components[11] = c11;
    live->components[12] = c12;
    live->components[13] = c13;
}

// File 0x06fc94, text +0x06fb14.
extern "C" void field_ro_argument_frame_at_06fc94(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[84];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x071d08, text +0x071b88.
extern "C" void field_ro_argument_frame_at_071d08(
    LiveValues *input, unsigned word_1, unsigned word_2)
{
    LiveValues *live = input;
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(&word_2);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
}

// File 0x072290, text +0x072110.
extern "C" void field_ro_argument_frame_at_072290(
    LiveValues *input, unsigned word_1)
{
    LiveValues *live = input;
    unsigned char workspace[180];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];
    const float c8 = live->components[8];
    const float c9 = live->components[9];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
    live->components[8] = c8;
    live->components[9] = c9;
}

// File 0x0727d0, text +0x072650.
extern "C" void field_ro_argument_frame_at_0727d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    unsigned char workspace[252];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
}

// File 0x07c21c, text +0x07c09c.
extern "C" void field_ro_argument_frame_at_07c21c(
    LiveValues *input, unsigned word_1)
{
    LiveValues *live = input;
    unsigned char workspace[84];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
}

// File 0x086a18, text +0x086898.
extern "C" void field_ro_argument_frame_at_086a18(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, LiveValues *live)
{
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
}

// File 0x086fb4, text +0x086e34.
extern "C" void field_ro_argument_frame_at_086fb4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3,
    float value_0, float value_1, float value_2, float value_3, LiveValues *live)
{
    unsigned char workspace[184];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];
    const float c8 = live->components[8];
    const float c9 = live->components[9];
    const float c10 = live->components[10];
    const float c11 = live->components[11];
    const float c12 = live->components[12];
    const float c13 = live->components[13];
    const float c14 = live->components[14];
    const float c15 = live->components[15];

    visit_argument(&word_0);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(&word_3);
    visit_argument(&value_0);
    visit_argument(&value_1);
    visit_argument(&value_2);
    visit_argument(&value_3);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
    live->components[8] = c8;
    live->components[9] = c9;
    live->components[10] = c10;
    live->components[11] = c11;
    live->components[12] = c12;
    live->components[13] = c13;
    live->components[14] = c14;
    live->components[15] = c15;
}

// File 0x08bef8, text +0x08bd78.
extern "C" void field_ro_argument_frame_at_08bef8(
    LiveValues *input, unsigned word_1, unsigned word_2)
{
    LiveValues *live = input;
    unsigned char workspace[48];
    const unsigned w0 = live->words[0];
    const unsigned w1 = live->words[1];
    const unsigned w2 = live->words[2];
    const unsigned w3 = live->words[3];
    const unsigned w4 = live->words[4];
    const unsigned w5 = live->words[5];
    const unsigned w6 = live->words[6];
    const float c0 = live->components[0];
    const float c1 = live->components[1];
    const float c2 = live->components[2];
    const float c3 = live->components[3];
    const float c4 = live->components[4];
    const float c5 = live->components[5];
    const float c6 = live->components[6];
    const float c7 = live->components[7];

    visit_argument(&input);
    visit_argument(&word_1);
    visit_argument(&word_2);
    visit_argument(workspace);

    live->words[0] = w0;
    live->words[1] = w1;
    live->words[2] = w2;
    live->words[3] = w3;
    live->words[4] = w4;
    live->words[5] = w5;
    live->words[6] = w6;
    live->components[0] = c0;
    live->components[1] = c1;
    live->components[2] = c2;
    live->components[3] = c3;
    live->components[4] = c4;
    live->components[5] = c5;
    live->components[6] = c6;
    live->components[7] = c7;
}
#endif

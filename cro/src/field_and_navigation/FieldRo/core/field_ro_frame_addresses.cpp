#ifdef NON_MATCHING
// Frames are indexed in words. Only the address calculation
// at the recorded stack displacement is placed. The enclosing frame
// supplies the workspace and the lifetime of each address.
extern "C" void use_frame_words(unsigned *);
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;
__global_reg(7) unsigned saved_10;
__global_reg(8) unsigned saved_11;

// File 0x0033fc, text +0x00327c.
extern "C" void field_ro_address_in_frame_at_0033fc()
{
    unsigned frame[20];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[19]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x010168, text +0x00ffe8.
extern "C" void field_ro_address_in_frame_at_010168()
{
    unsigned frame[3];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[2]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x012198, text +0x012018.
extern "C" void field_ro_address_in_frame_at_012198()
{
    unsigned frame[7];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[6]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x0121a0, text +0x012020.
extern "C" void field_ro_address_in_frame_at_0121a0()
{
    unsigned frame[35];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[34]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x0121a4, text +0x012024.
extern "C" void field_ro_address_in_frame_at_0121a4()
{
    unsigned frame[59];
    const unsigned previous = saved_6;
    saved_6 = reinterpret_cast<unsigned>(&frame[58]);
    use_frame_words(frame);
    saved_6 = previous;
}

// File 0x0121b8, text +0x012038.
extern "C" void field_ro_address_in_frame_at_0121b8()
{
    unsigned frame[19];
    const unsigned previous = saved_6;
    saved_6 = reinterpret_cast<unsigned>(&frame[18]);
    use_frame_words(frame);
    saved_6 = previous;
}

// File 0x0121bc, text +0x01203c.
extern "C" void field_ro_address_in_frame_at_0121bc()
{
    unsigned frame[47];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[46]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x01b608, text +0x01b488.
extern "C" void field_ro_address_in_frame_at_01b608()
{
    unsigned frame[107];
    const unsigned previous = saved_5;
    saved_5 = reinterpret_cast<unsigned>(&frame[106]);
    use_frame_words(frame);
    saved_5 = previous;
}

// File 0x01d590, text +0x01d410.
extern "C" void field_ro_address_in_frame_at_01d590()
{
    unsigned frame[13];
    const unsigned previous = saved_7;
    saved_7 = reinterpret_cast<unsigned>(&frame[12]);
    use_frame_words(frame);
    saved_7 = previous;
}

// File 0x01d594, text +0x01d414.
extern "C" void field_ro_address_in_frame_at_01d594()
{
    unsigned frame[16];
    const unsigned previous = saved_11;
    saved_11 = reinterpret_cast<unsigned>(&frame[15]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x0201e8, text +0x020068.
extern "C" void field_ro_address_in_frame_at_0201e8()
{
    unsigned frame[7];
    const unsigned previous = saved_7;
    saved_7 = reinterpret_cast<unsigned>(&frame[6]);
    use_frame_words(frame);
    saved_7 = previous;
}

// File 0x0201ec, text +0x02006c.
extern "C" void field_ro_address_in_frame_at_0201ec()
{
    unsigned frame[8];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[7]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x0201f0, text +0x020070.
extern "C" void field_ro_address_in_frame_at_0201f0()
{
    unsigned frame[9];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[8]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x0201f4, text +0x020074.
extern "C" void field_ro_address_in_frame_at_0201f4()
{
    unsigned frame[10];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[9]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x0215ac, text +0x02142c.
extern "C" void field_ro_address_in_frame_at_0215ac()
{
    unsigned frame[19];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[18]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x0215b0, text +0x021430.
extern "C" void field_ro_address_in_frame_at_0215b0()
{
    unsigned frame[14];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[13]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x0215b4, text +0x021434.
extern "C" void field_ro_address_in_frame_at_0215b4()
{
    unsigned frame[5];
    const unsigned previous = saved_11;
    saved_11 = reinterpret_cast<unsigned>(&frame[4]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x02e598, text +0x02e418.
extern "C" void field_ro_address_in_frame_at_02e598()
{
    unsigned frame[361];
    const unsigned previous = saved_11;
    saved_11 = reinterpret_cast<unsigned>(&frame[360]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x02eafc, text +0x02e97c.
extern "C" void field_ro_address_in_frame_at_02eafc()
{
    unsigned frame[3];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[2]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x02eb0c, text +0x02e98c.
extern "C" void field_ro_address_in_frame_at_02eb0c()
{
    unsigned frame[99];
    const unsigned previous = saved_11;
    saved_11 = reinterpret_cast<unsigned>(&frame[98]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x04812c, text +0x047fac.
extern "C" void field_ro_address_in_frame_at_04812c()
{
    unsigned frame[39];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[38]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x0596d8, text +0x059558.
extern "C" void field_ro_address_in_frame_at_0596d8()
{
    unsigned frame[47];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[46]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x0596dc, text +0x05955c.
extern "C" void field_ro_address_in_frame_at_0596dc()
{
    unsigned frame[5];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[4]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x0596e0, text +0x059560.
extern "C" void field_ro_address_in_frame_at_0596e0()
{
    unsigned frame[21];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[20]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x06e6cc, text +0x06e54c.
extern "C" void field_ro_address_in_frame_at_06e6cc()
{
    unsigned frame[16];
    const unsigned previous = saved_7;
    saved_7 = reinterpret_cast<unsigned>(&frame[15]);
    use_frame_words(frame);
    saved_7 = previous;
}

// File 0x07b6f0, text +0x07b570.
extern "C" void field_ro_address_in_frame_at_07b6f0()
{
    unsigned frame[10];
    const unsigned previous = saved_5;
    saved_5 = reinterpret_cast<unsigned>(&frame[9]);
    use_frame_words(frame);
    saved_5 = previous;
}

// File 0x07f5ac, text +0x07f42c.
extern "C" void field_ro_address_in_frame_at_07f5ac()
{
    unsigned frame[107];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[106]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x088474, text +0x0882f4.
extern "C" void field_ro_address_in_frame_at_088474()
{
    unsigned frame[79];
    const unsigned previous = saved_11;
    saved_11 = reinterpret_cast<unsigned>(&frame[78]);
    use_frame_words(frame);
    saved_11 = previous;
}

// File 0x08847c, text +0x0882fc.
extern "C" void field_ro_address_in_frame_at_08847c()
{
    unsigned frame[55];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[54]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x088480, text +0x088300.
extern "C" void field_ro_address_in_frame_at_088480()
{
    unsigned frame[93];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[92]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x088494, text +0x088314.
extern "C" void field_ro_address_in_frame_at_088494()
{
    unsigned frame[109];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[108]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x088498, text +0x088318.
extern "C" void field_ro_address_in_frame_at_088498()
{
    unsigned frame[121];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[120]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x088e54, text +0x088cd4.
extern "C" void field_ro_address_in_frame_at_088e54()
{
    unsigned frame[15];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[14]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x088e5c, text +0x088cdc.
extern "C" void field_ro_address_in_frame_at_088e5c()
{
    unsigned frame[117];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[116]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x088e60, text +0x088ce0.
extern "C" void field_ro_address_in_frame_at_088e60()
{
    unsigned frame[53];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[52]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x088e74, text +0x088cf4.
extern "C" void field_ro_address_in_frame_at_088e74()
{
    unsigned frame[41];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[40]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x088e78, text +0x088cf8.
extern "C" void field_ro_address_in_frame_at_088e78()
{
    unsigned frame[29];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[28]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x088ec4, text +0x088d44.
extern "C" void field_ro_address_in_frame_at_088ec4()
{
    unsigned frame[89];
    const unsigned previous = saved_10;
    saved_10 = reinterpret_cast<unsigned>(&frame[88]);
    use_frame_words(frame);
    saved_10 = previous;
}

// File 0x088ecc, text +0x088d4c.
extern "C" void field_ro_address_in_frame_at_088ecc()
{
    unsigned frame[65];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[64]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x088ed0, text +0x088d50.
extern "C" void field_ro_address_in_frame_at_088ed0()
{
    unsigned frame[105];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[104]);
    use_frame_words(frame);
    saved_8 = previous;
}

// File 0x088ee4, text +0x088d64.
extern "C" void field_ro_address_in_frame_at_088ee4()
{
    unsigned frame[129];
    const unsigned previous = saved_9;
    saved_9 = reinterpret_cast<unsigned>(&frame[128]);
    use_frame_words(frame);
    saved_9 = previous;
}

// File 0x088ee8, text +0x088d68.
extern "C" void field_ro_address_in_frame_at_088ee8()
{
    unsigned frame[77];
    const unsigned previous = saved_8;
    saved_8 = reinterpret_cast<unsigned>(&frame[76]);
    use_frame_words(frame);
    saved_8 = previous;
}
#endif

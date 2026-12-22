#ifdef NON_MATCHING
// Negate the product, subtract the old component from it, or
// negate the accumulated sum. Unchanged components keep their
// argument positions. Only exact arithmetic is placed.

// File 0x002bec, text +0x002a6c.
extern "C" float field_ro_signed_product_at_002bec(
    float part_0, float, float part_2)
{
    return part_2 * part_2 - part_0;
}

// File 0x003584, text +0x003404.
extern "C" void field_ro_signed_product_at_003584(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, -(part_3 * part_4));
}

// File 0x0037ec, text +0x00366c.
extern "C" void field_ro_signed_product_at_0037ec(
    float part_0, float part_1, float, float, float part_4,
    void (*send)(float, float))
{
    send(part_0, -(part_1 * part_4));
}

// File 0x0039bc, text +0x00383c.
extern "C" float field_ro_signed_product_at_0039bc(
    float, float, float part_2, float, float, float, float, float, float part_8)
{
    return -(part_2 * part_8);
}

// File 0x0039c0, text +0x003840.
extern "C" void field_ro_signed_product_at_0039c0(
    float part_0, float part_1, float part_2, float, float, float, float, float part_7,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, -(part_2 * part_7));
}

// File 0x0039c4, text +0x003844.
extern "C" void field_ro_signed_product_at_0039c4(
    float part_0, float, float part_2, float, float, float part_5,
    void (*send)(float, float))
{
    send(part_0, -(part_2 * part_5));
}

// File 0x00f5d8, text +0x00f458.
extern "C" void field_ro_signed_product_at_00f5d8(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, -(part_0 * part_4));
}

// File 0x00f5f8, text +0x00f478.
extern "C" float field_ro_signed_product_at_00f5f8(
    float part_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float part_15)
{
    return -(part_0 * part_15);
}

// File 0x00f5fc, text +0x00f47c.
extern "C" void field_ro_signed_product_at_00f5fc(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10,
    void (*send)(float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, -(part_9 + part_10 * part_3));
}

// File 0x00f608, text +0x00f488.
extern "C" void field_ro_signed_product_at_00f608(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8, float part_9, float part_10, float part_11, float part_12, float part_13,
    void (*send)(float, float, float, float, float, float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_8, part_9, part_10, part_11, part_12, -(part_13 + part_10 * part_0));
}

// File 0x021380, text +0x021200.
extern "C" void field_ro_signed_product_at_021380(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float))
{
    send(part_0, part_2 * part_3 - part_1);
}

// File 0x02f0b4, text +0x02ef34.
extern "C" void field_ro_signed_product_at_02f0b4(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, -(part_0 * part_3));
}

// File 0x02f0c0, text +0x02ef40.
extern "C" void field_ro_signed_product_at_02f0c0(
    float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    send(part_0, part_1, -(part_0 * part_2));
}

// File 0x03a748, text +0x03a5c8.
extern "C" void field_ro_signed_product_at_03a748(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5, float part_6, float part_7, float part_8,
    void (*send)(float, float, float, float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_5, part_6, part_7, part_4 * part_3 - part_8);
}

// File 0x03cf70, text +0x03cdf0.
extern "C" void field_ro_signed_product_at_03cf70(
    float part_0, float part_1, float part_2, float, float, float, float, float, float, float, float, float part_11,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_11 * part_0 - part_2);
}

// File 0x03ea08, text +0x03e888.
extern "C" void field_ro_signed_product_at_03ea08(
    float part_0, float part_1, float part_2, float part_3, float, float, float part_6,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_6 * part_0 - part_3);
}

// File 0x040698, text +0x040518.
extern "C" void field_ro_signed_product_at_040698(
    float part_0, float part_1, float part_2, float, float part_4,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_4 * part_0 - part_2);
}

// File 0x041a00, text +0x041880.
extern "C" void field_ro_signed_product_at_041a00(
    float part_0, float part_1, float part_2, float part_3, float part_4,
    void (*send)(float, float, float, float))
{
    send(part_0, part_1, part_2, part_4 * part_0 - part_3);
}

// File 0x044774, text +0x0445f4.
extern "C" void field_ro_signed_product_at_044774(
    float part_0, float part_1, float part_2, float, float, float, float part_6,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_6 * part_0 - part_2);
}

// File 0x045150, text +0x044fd0.
extern "C" void field_ro_signed_product_at_045150(
    float part_0, float part_1, float part_2, float, float part_4,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_4 * part_1 - part_2);
}

// File 0x0586c8, text +0x058548.
extern "C" void field_ro_signed_product_at_0586c8(
    float part_0, float part_1, float part_2, float, float, float, float, float, float, float, float, float part_11,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_11 * part_1 - part_2);
}

// File 0x059c70, text +0x059af0.
extern "C" void field_ro_signed_product_at_059c70(
    float part_0, float part_1, float part_2, float part_3,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_3 * part_0 - part_2);
}

// File 0x085548, text +0x0853c8.
extern "C" float field_ro_signed_product_at_085548(
    float part_0, float part_1, float, float, float, float part_5)
{
    return -(part_0 + part_5 * part_1);
}

// File 0x0c95e0, text +0x0c9460.
extern "C" void field_ro_signed_product_at_0c95e0(
    float part_0, float part_1, float, float part_3,
    void (*send)(float, float))
{
    send(part_0, part_0 * part_3 - part_1);
}

// File 0x0c9698, text +0x0c9518.
extern "C" void field_ro_signed_product_at_0c9698(
    float part_0, float part_1, float part_2, float, float part_4,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_0 * part_4 - part_2);
}

// File 0x0c97b0, text +0x0c9630.
extern "C" void field_ro_signed_product_at_0c97b0(
    float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    send(part_0, part_0 * part_2 - part_1);
}

// File 0x0c9850, text +0x0c96d0.
extern "C" void field_ro_signed_product_at_0c9850(
    float part_0, float part_1, float part_2, float part_3, float part_4, float part_5,
    void (*send)(float, float, float, float, float, float))
{
    send(part_0, part_1, part_2, part_3, part_4, part_2 * part_4 - part_5);
}

// File 0x0c99b8, text +0x0c9838.
extern "C" float field_ro_signed_product_at_0c99b8(
    float part_0, float, float part_2, float, float part_4)
{
    return part_2 * part_4 - part_0;
}

// File 0x0c9dc8, text +0x0c9c48.
extern "C" void field_ro_signed_product_at_0c9dc8(
    float part_0, float part_1, float part_2, float, float, float, float, float, float, float, float, float, float, float, float, float part_15,
    void (*send)(float, float, float))
{
    send(part_0, part_1, part_0 * part_15 - part_2);
}
#endif

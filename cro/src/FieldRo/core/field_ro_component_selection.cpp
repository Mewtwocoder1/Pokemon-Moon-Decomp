#ifdef NON_MATCHING
// Conditional copies and sign changes. The flags are produced by the
// enclosing function. Parameters represent live register positions,
// including the components preceding the selected value. Only the
// conditional floating-point operation is placed at each site.

// File 0x00393c, text +0x0037bc.
extern "C" void field_ro_select_component_at_00393c(
    int left, int right, float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    if (left < right)
        part_2 = -part_2;
    send(part_0, part_1, part_2);
}

// File 0x00399c, text +0x00381c.
extern "C" void field_ro_select_component_at_00399c(
    int left, int right, float part_0, float part_1, float part_2,
    float part_3, void (*send)(float, float, float, float))
{
    if (left < right)
        part_3 = -part_3;
    send(part_0, part_1, part_2, part_3);
}

// File 0x003d08, text +0x003b88.
extern "C" float field_ro_select_component_at_003d08(
    unsigned left, unsigned right, float part_0, float part_1)
{
    if (left < right)
        part_0 = part_1;
    return part_0;
}

// File 0x003d1c, text +0x003b9c.
extern "C" float field_ro_select_component_at_003d1c(
    int left, int right, float part_0, float part_1)
{
    if (left > right)
        part_0 = part_1;
    return part_0;
}

// File 0x0044ec, text +0x00436c.
extern "C" float field_ro_select_component_at_0044ec(
    unsigned left, unsigned right, float part_0, float, float,
    float, float, float, float part_6)
{
    if (left < right)
        part_0 = part_6;
    return part_0;
}

// File 0x004c18, text +0x004a98.
extern "C" void field_ro_select_component_at_004c18(
    unsigned left, unsigned right, float part_0, float part_1, float part_2,
    float part_3, void (*send)(float, float, float, float))
{
    if (left < right)
        part_3 = part_0;
    send(part_0, part_1, part_2, part_3);
}

// File 0x007384, text +0x007204.
extern "C" void field_ro_select_component_at_007384(
    unsigned left, unsigned right, float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    if (left < right)
        part_1 = part_2;
    send(part_0, part_1);
}

// File 0x010d44, text +0x010bc4.
extern "C" float field_ro_select_component_at_010d44(
    unsigned left, unsigned right, float part_0)
{
    if (left < right)
        part_0 = -part_0;
    return part_0;
}

// File 0x012284, text +0x012104.
extern "C" void field_ro_select_component_at_012284(
    int left, int right, float part_0, float part_1, float part_2,
    float part_3, void (*send)(float, float, float, float))
{
    if (left > right)
        part_3 = part_0;
    send(part_0, part_1, part_2, part_3);
}

// File 0x01a064, text +0x019ee4.
extern "C" void field_ro_select_component_at_01a064(
    unsigned left, unsigned right, float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    if (left < right)
        part_2 = part_0;
    send(part_0, part_1, part_2);
}

// File 0x01d074, text +0x01cef4.
extern "C" void field_ro_select_component_at_01d074(
    unsigned left, unsigned right, float part_0, float part_1, float,
    float, float, float, float part_6, void (*send)(float, float))
{
    if (left < right)
        part_1 = part_6;
    send(part_0, part_1);
}

// File 0x01d084, text +0x01cf04.
extern "C" void field_ro_select_component_at_01d084(
    int left, int right, float part_0, float part_1, float,
    float, float, float, float, float part_7,
    void (*send)(float, float))
{
    if (left > right)
        part_1 = part_7;
    send(part_0, part_1);
}

// File 0x020678, text +0x0204f8.
extern "C" float field_ro_select_component_at_020678(
    int left, int right, float part_0)
{
    if (left < right)
        part_0 = -part_0;
    return part_0;
}

// File 0x02069c, text +0x02051c.
extern "C" void field_ro_select_component_at_02069c(
    int left, int right, float part_0, float part_1, void (*send)(float, float))
{
    if (left < right)
        part_1 = -part_1;
    send(part_0, part_1);
}

// File 0x02075c, text +0x0205dc.
extern "C" float field_ro_select_component_at_02075c(
    unsigned left, unsigned right, float part_0, float, float part_2)
{
    if (left <= right)
        part_0 = part_2;
    return part_0;
}

// File 0x021394, text +0x021214.
extern "C" float field_ro_select_component_at_021394(
    int left, int right, float part_0, float part_1)
{
    if (left >= right)
        part_0 = part_1;
    return part_0;
}

// File 0x0234e0, text +0x023360.
extern "C" float field_ro_select_component_at_0234e0(
    unsigned left, unsigned right, float part_0, float part_1)
{
    if (left <= right)
        part_0 = part_1;
    return part_0;
}

// File 0x0346a8, text +0x034528.
extern "C" float field_ro_select_component_at_0346a8(
    int left, int right, float part_0, float, float,
    float part_3)
{
    if (left >= right)
        part_0 = part_3;
    return part_0;
}

// File 0x0346d0, text +0x034550.
extern "C" void field_ro_select_component_at_0346d0(
    int left, int right, float part_0, float part_1, void (*send)(float, float))
{
    if (left >= right)
        part_1 = part_0;
    send(part_0, part_1);
}

// File 0x0346e0, text +0x034560.
extern "C" void field_ro_select_component_at_0346e0(
    unsigned left, unsigned right, float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    if (left <= right)
        part_1 = part_2;
    send(part_0, part_1);
}

// File 0x034a18, text +0x034898.
extern "C" float field_ro_select_component_at_034a18(
    int left, int right, float part_0, float, float part_2)
{
    if (left >= right)
        part_0 = part_2;
    return part_0;
}

// File 0x034ac4, text +0x034944.
extern "C" float field_ro_select_component_at_034ac4(
    unsigned left, unsigned right, float part_0, float, float part_2)
{
    if (left < right)
        part_0 = part_2;
    return part_0;
}

// File 0x0357ec, text +0x03566c.
extern "C" void field_ro_select_component_at_0357ec(
    int left, int right, float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    if (left > right)
        part_1 = part_2;
    send(part_0, part_1);
}

// File 0x035be0, text +0x035a60.
extern "C" void field_ro_select_component_at_035be0(
    int left, int right, float part_0, float part_1, float part_2,
    void (*send)(float, float, float))
{
    if (left > right)
        part_2 = part_1;
    send(part_0, part_1, part_2);
}

// File 0x038794, text +0x038614.
extern "C" void field_ro_select_component_at_038794(
    int left, int right, float part_0, float part_1, void (*send)(float, float))
{
    if (left > right)
        part_1 = part_0;
    send(part_0, part_1);
}

// File 0x03c64c, text +0x03c4cc.
extern "C" void field_ro_select_component_at_03c64c(
    unsigned left, unsigned right, float part_0, float part_1, float part_2,
    float part_3, void (*send)(float, float, float, float))
{
    if (left <= right)
        part_3 = part_0;
    send(part_0, part_1, part_2, part_3);
}

// File 0x04d94c, text +0x04d7cc.
extern "C" float field_ro_select_component_at_04d94c(
    unsigned left, unsigned right, float part_0, float part_1)
{
    if (left > right)
        part_0 = part_1;
    return part_0;
}

// File 0x070f1c, text +0x070d9c.
extern "C" float field_ro_select_component_at_070f1c(
    unsigned left, unsigned right, float part_0)
{
    if (left > right)
        part_0 = -part_0;
    return part_0;
}

// File 0x084554, text +0x0843d4.
extern "C" void field_ro_select_component_at_084554(
    unsigned left, unsigned right, float part_0, float part_1, float,
    float part_3, void (*send)(float, float))
{
    if (left <= right)
        part_1 = part_3;
    send(part_0, part_1);
}

// File 0x084564, text +0x0843e4.
extern "C" void field_ro_select_component_at_084564(
    unsigned left, unsigned right, float part_0, float part_1, float part_2,
    void (*send)(float, float))
{
    if (left > right)
        part_1 = part_2;
    send(part_0, part_1);
}

// File 0x0867d4, text +0x086654.
extern "C" float field_ro_select_component_at_0867d4(
    int left, int right, float part_0, float, float part_2)
{
    if (left > right)
        part_0 = part_2;
    return part_0;
}

// File 0x08dfe8, text +0x08de68.
extern "C" void field_ro_select_component_at_08dfe8(
    int left, int right, float part_0, float part_1, float part_2,
    float, float, float, float, float,
    float part_8, void (*send)(float, float, float))
{
    if (left > right)
        part_2 = part_8;
    send(part_0, part_1, part_2);
}
#endif

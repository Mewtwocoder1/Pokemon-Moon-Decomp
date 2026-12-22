#ifdef NON_MATCHING
// These transfers preserve the component bits across core and VFP
// registers. Only the register copies are placed. The observed caller
// supplies the data and any subsequent comparison or conversion.
// Offsets identify the first use of each group.
extern "C" __softfp void pass_component(float);
extern "C" __softfp void pass_member_component(void *, float);
extern "C" void pass_coordinates(float, float);
extern "C" void fetch_components();

// File 0x003fa0, text +0x003e20.
extern "C" void field_ro_transfer_to_core_12(const float *source)
{
    const float part_0 = source[0];
    const float part_1 = source[1];
    const float part_2 = source[2];
    const float part_3 = source[3];
    const float part_4 = source[4];
    const float part_5 = source[5];
    const float part_6 = source[6];
    const float part_7 = source[7];
    const float part_8 = source[8];
    const float part_9 = source[9];
    const float part_10 = source[10];
    const float part_11 = source[11];
    fetch_components();
    pass_component(part_0);
    pass_component(part_1);
    pass_component(part_2);
    pass_component(part_3);
    pass_component(part_4);
    pass_component(part_5);
    pass_component(part_6);
    pass_component(part_7);
    pass_component(part_8);
    pass_component(part_9);
    pass_component(part_10);
    pass_component(part_11);
}


// File 0x007224, text +0x0070a4.
extern "C" void field_ro_transfer_to_member_12(void *owner, const float *source)
{
    const float part_0 = source[0];
    const float part_1 = source[1];
    const float part_2 = source[2];
    const float part_3 = source[3];
    const float part_4 = source[4];
    const float part_5 = source[5];
    const float part_6 = source[6];
    const float part_7 = source[7];
    const float part_8 = source[8];
    const float part_9 = source[9];
    const float part_10 = source[10];
    const float part_11 = source[11];
    fetch_components();
    pass_member_component(owner, part_0);
    pass_member_component(owner, part_1);
    pass_member_component(owner, part_2);
    pass_member_component(owner, part_3);
    pass_member_component(owner, part_4);
    pass_member_component(owner, part_5);
    pass_member_component(owner, part_6);
    pass_member_component(owner, part_7);
    pass_member_component(owner, part_8);
    pass_member_component(owner, part_9);
    pass_member_component(owner, part_10);
    pass_member_component(owner, part_11);
}
#endif

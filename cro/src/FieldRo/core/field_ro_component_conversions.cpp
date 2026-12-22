#ifdef NON_MATCHING
// Convert a component while passing the preceding components on.
// Only the numeric conversions are placed. Later moves and the call
// to the consumer belong to the surrounding code. Each offset names
// the first site with this input type and register assignment.

// File 0x005644, text +0x0054c4.
extern "C" void field_ro_convert_component_at_005644(
    float component_0, float component_1, float component_2, int input, void (*consume)(float, float, float, float))
{
    consume(component_0, component_1, component_2, static_cast<float>(input));
}

// File 0x005a84, text +0x005904.
extern "C" void field_ro_convert_component_at_005a84(
    float component_0, float component_1, float component_2, float component_3, float component_4, int input, void (*consume)(float, float, float, float, float, float))
{
    consume(component_0, component_1, component_2, component_3, component_4, static_cast<float>(input));
}

// File 0x008ed8, text +0x008d58.
extern "C" unsigned field_ro_convert_component_at_008ed8(
    float input)
{
    return static_cast<unsigned>(input);
}

// File 0x0095e0, text +0x009460.
extern "C" void field_ro_convert_component_at_0095e0(
    float component_0, unsigned input, void (*consume)(float, float))
{
    consume(component_0, static_cast<float>(input));
}

// File 0x017338, text +0x0171b8.
extern "C" void field_ro_convert_component_at_017338(
    float component_0, int input, void (*consume)(float, float))
{
    consume(component_0, static_cast<float>(input));
}

// File 0x0203f0, text +0x020270.
extern "C" void field_ro_convert_component_at_0203f0(
    float component_0, float component_1, unsigned input, void (*consume)(float, float, float))
{
    consume(component_0, component_1, static_cast<float>(input));
}

// File 0x02cb28, text +0x02c9a8.
extern "C" void field_ro_convert_component_at_02cb28(
    float component_0, float component_1, float component_2, float component_3, unsigned input, void (*consume)(float, float, float, float, float))
{
    consume(component_0, component_1, component_2, component_3, static_cast<float>(input));
}

// File 0x02f6a0, text +0x02f520.
extern "C" void field_ro_convert_component_at_02f6a0(
    float component_0, float input, void (*consume)(float, unsigned))
{
    consume(component_0, static_cast<unsigned>(input));
}

// File 0x02f904, text +0x02f784.
extern "C" int field_ro_convert_component_at_02f904(
    float input)
{
    return static_cast<int>(input);
}

// File 0x03465c, text +0x0344dc.
extern "C" void field_ro_convert_component_at_03465c(
    float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float input, void (*consume)(float, float, float, float, float, float, int))
{
    consume(component_0, component_1, component_2, component_3, component_4, component_5, static_cast<int>(input));
}

// File 0x034660, text +0x0344e0.
extern "C" void field_ro_convert_component_at_034660(
    float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, int input, void (*consume)(float, float, float, float, float, float, float))
{
    consume(component_0, component_1, component_2, component_3, component_4, component_5, static_cast<float>(input));
}

// File 0x034688, text +0x034508.
extern "C" void field_ro_convert_component_at_034688(
    float component_0, float component_1, float component_2, float input, void (*consume)(float, float, float, int))
{
    consume(component_0, component_1, component_2, static_cast<int>(input));
}

// File 0x034b18, text +0x034998.
extern "C" void field_ro_convert_component_at_034b18(
    float component_0, float component_1, float component_2, float component_3, float component_4, float input, void (*consume)(float, float, float, float, float, int))
{
    consume(component_0, component_1, component_2, component_3, component_4, static_cast<int>(input));
}

// File 0x034b44, text +0x0349c4.
extern "C" void field_ro_convert_component_at_034b44(
    float component_0, float component_1, float input, void (*consume)(float, float, int))
{
    consume(component_0, component_1, static_cast<int>(input));
}

// File 0x034b48, text +0x0349c8.
extern "C" void field_ro_convert_component_at_034b48(
    float component_0, float component_1, int input, void (*consume)(float, float, float))
{
    consume(component_0, component_1, static_cast<float>(input));
}

// File 0x0360e4, text +0x035f64.
extern "C" void field_ro_convert_component_at_0360e4(
    float component_0, float input, void (*consume)(float, int))
{
    consume(component_0, static_cast<int>(input));
}

// File 0x058454, text +0x0582d4.
extern "C" void field_ro_convert_component_at_058454(
    float component_0, float component_1, float component_2, unsigned input, void (*consume)(float, float, float, float))
{
    consume(component_0, component_1, component_2, static_cast<float>(input));
}

// File 0x05a088, text +0x059f08.
extern "C" void field_ro_convert_component_at_05a088(
    float component_0, float component_1, float component_2, float input, void (*consume)(float, float, float, unsigned))
{
    consume(component_0, component_1, component_2, static_cast<unsigned>(input));
}

// File 0x05a094, text +0x059f14.
extern "C" void field_ro_convert_component_at_05a094(
    float component_0, float component_1, float input, void (*consume)(float, float, unsigned))
{
    consume(component_0, component_1, static_cast<unsigned>(input));
}
#endif

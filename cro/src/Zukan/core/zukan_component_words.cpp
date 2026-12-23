#ifdef NON_MATCHING
// Preserve float representations as they cross the argument boundary.
// The surrounding routine supplies the input bits.
union Scalar { unsigned bits; float value; };
__global_reg(1) unsigned saved_4;
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
__global_reg(4) unsigned saved_7;
__global_reg(5) unsigned saved_8;
__global_reg(6) unsigned saved_9;

// File 0x005538, text +0x0053b8.
extern "C" void zukan_dispatch_component_2_from_value_6(float v0, float v1, void (*send)(float, float, float))
{
    Scalar current;
    current.bits = saved_6;
    send(v0, v1, current.value);
}

// File 0x00553c, text +0x0053bc.
extern "C" void zukan_dispatch_component_3_from_value_8(float v0, float v1, float v2, void (*send)(float, float, float, float))
{
    Scalar current;
    current.bits = saved_8;
    send(v0, v1, v2, current.value);
}

// File 0x006570, text +0x0063f0.
extern "C" void zukan_dispatch_component_0_from_value_4(void (*send)(float))
{
    Scalar current;
    current.bits = saved_4;
    send(current.value);
}

// File 0x0065f4, text +0x006474.
extern "C" void zukan_dispatch_component_0_from_value_6(void (*send)(float))
{
    Scalar current;
    current.bits = saved_6;
    send(current.value);
}

// File 0x00e0c8, text +0x00df48.
extern "C" void zukan_dispatch_component_0_from_value_5(void (*send)(float))
{
    Scalar current;
    current.bits = saved_5;
    send(current.value);
}

// File 0x013778, text +0x0135f8.
extern "C" void zukan_send_extra_component_3(unsigned a, unsigned b, unsigned c, void (*send)(unsigned, unsigned, unsigned, float, float, float, float),
    unsigned extra, float v0, float v1, float v2)
{
    Scalar current;
    current.bits = extra;
    send(a, b, c, v0, v1, v2, current.value);
}

// File 0x013794, text +0x013614.
extern "C" void zukan_send_extra_component_4(unsigned a, unsigned b, unsigned c, void (*send)(unsigned, unsigned, unsigned, float, float, float, float, float),
    unsigned extra, float v0, float v1, float v2, float v3)
{
    Scalar current;
    current.bits = extra;
    send(a, b, c, v0, v1, v2, v3, current.value);
}

// File 0x0137e4, text +0x013664.
extern "C" void zukan_send_extra_component_2(unsigned a, unsigned b, unsigned c, void (*send)(unsigned, unsigned, unsigned, float, float, float),
    unsigned extra, float v0, float v1)
{
    Scalar current;
    current.bits = extra;
    send(a, b, c, v0, v1, current.value);
}

// File 0x014ff8, text +0x014e78.
extern "C" unsigned zukan_saved_bits(float value, void (*step)())
{
    Scalar result;
    result.value = value;
    step();
    return result.bits;
}

// File 0x01a008, text +0x019e88.
extern "C" void zukan_send_extra_component_1(unsigned a, unsigned b, unsigned c, void (*send)(unsigned, unsigned, unsigned, float, float),
    unsigned extra, float v0)
{
    Scalar current;
    current.bits = extra;
    send(a, b, c, v0, current.value);
}
#endif

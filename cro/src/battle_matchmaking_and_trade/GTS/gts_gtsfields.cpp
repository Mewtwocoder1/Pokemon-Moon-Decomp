#ifdef NON_MATCHING
// Wrappers model live values at each file offset. Only the verified
// compiler ranges in the layout are used by the enclosing routine.
struct Words { unsigned a, b, c, d; };
struct Frame { unsigned slots[2048]; };
__global_reg(1) unsigned saved4;
__global_reg(2) unsigned saved5;
__global_reg(3) unsigned saved6;
__global_reg(4) unsigned saved7;
__global_reg(5) unsigned saved8;
__global_reg(6) unsigned saved9;
__global_reg(7) unsigned saved10;
__global_reg(8) unsigned saved11;
struct Local { unsigned first, second, third; };
extern "C" void apply_local(unsigned, Local *, unsigned);
extern "C" void accept(unsigned);

// File 0x005474, text +0x0052f4.
extern "C" __value_in_regs Words gts_write_components_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3, float *first, float *second, float v0, float v1, float v2, float v3)
{
    *first = v0;
    second[0] = v1;
    second[1] = v2;
    second[2] = v3;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00845c, text +0x0082dc.
extern "C" __value_in_regs Words gts_distance_4_2_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned prior = saved4;
    __schedule_barrier();
    arg2 = prior - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x00862c, text +0x0084ac.
extern "C" __value_in_regs Words gts_distance_4_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned prior = saved4;
    __schedule_barrier();
    arg0 = prior - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008658, text +0x0084d8.
extern "C" __value_in_regs Words gts_distance_4_1_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned prior = saved4;
    __schedule_barrier();
    arg1 = prior - saved4;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008a70, text +0x0088f0.
extern "C" __value_in_regs Words gts_step_pointer_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    if (static_cast<int>(arg0) < 0) {
        arg0 += 4;
        *reinterpret_cast<unsigned *>(arg0) = saved4;
    }
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}

// File 0x008ff0, text +0x008e70.
extern "C" __value_in_regs Words gts_distance_6_0_0(
    unsigned arg0, unsigned arg1, unsigned arg2, unsigned arg3)
{
    unsigned prior = saved6;
    __schedule_barrier();
    arg0 = prior - saved6;
    Words live = { arg0, arg1, arg2, arg3 };
    return live;
}
#endif

#ifdef NON_MATCHING
// Live callback addresses and early returns. The curve callback
// receives its input in s0. Methods at slot 44 are retained in r5 or r6.
// The enclosing code supplies the arguments and the condition flags.
typedef void (*Method)(void *, unsigned, unsigned);
__global_reg(2) unsigned saved_5;
__global_reg(3) unsigned saved_6;
extern "C" void field_ro_inspect_live_record(void *);
extern "C" void field_ro_continue_live_record(void *, unsigned);

// File 0x003184, text +0x003004.
extern "C" void field_ro_return_if_empty(void *owner, unsigned index)
{
    if (index == 0)
        return;
    field_ro_inspect_live_record(owner);
    field_ro_continue_live_record(owner, index);
}

// File 0x01dec8, text +0x01dd48.
extern "C" void field_ro_return_if_outside(void *owner, unsigned index)
{
    if (index >= 32)
        return;
    field_ro_inspect_live_record(owner);
    field_ro_continue_live_record(owner, index);
}

// File 0x02cd98, text +0x02cc18.
extern "C" void field_ro_return_if_within(void *owner, unsigned index)
{
    if (index < 11)
        return;
    field_ro_inspect_live_record(owner);
    field_ro_continue_live_record(owner, index);
}

// File 0x03277c, text +0x0325fc.
extern "C" void field_ro_invoke_method_in_5(void *owner, unsigned value)
{
    reinterpret_cast<Method>(saved_5)(owner, value, 0);
    field_ro_continue_live_record(owner, value);
}

// File 0x03407c, text +0x033efc.
extern "C" float field_ro_evaluate_curve(float (*curve)(float), float time,
                                         float first, float last)
{
    const float weight = curve(time);
    return first + weight * (last - first);
}

// File 0x07f360, text +0x07f1e0.
extern "C" void field_ro_invoke_method_in_6(void *owner, unsigned value)
{
    reinterpret_cast<Method>(saved_6)(owner, value, 0);
    field_ro_continue_live_record(owner, value);
}
#endif

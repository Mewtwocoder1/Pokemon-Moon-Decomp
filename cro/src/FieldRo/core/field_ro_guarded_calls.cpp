#ifdef NON_MATCHING
// Each placement comprises just the conditional call. Its caller sets
// the flags and supplies the arguments. The predicate below describes
// the live condition, with the comparison and continuation outside
// the placement. Offsets give the first use of each operation.

// File 0x01fad4, text +0x01f954.
extern "C" void cro_target_FieldRo_guarded_000184(void *);
extern "C" void field_ro_guarded_calls_delete_000184(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_000184(owner);
    resume();
}

// File 0x06a1b4, text +0x06a034.
extern "C" void cro_target_FieldRo_guarded_0001c4(void *);
extern "C" void field_ro_guarded_calls_free_memory_0001c4(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_0001c4(owner);
    resume();
}

// File 0x005900, text +0x005780.
extern "C" void cro_target_FieldRo_guarded_00029c(void *);
extern "C" void field_ro_guarded_calls_update_bloom_00029c(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_00029c(owner);
    resume();
}

// File 0x01fac8, text +0x01f948.
extern "C" void cro_target_FieldRo_guarded_00045c(void *);
extern "C" void field_ro_guarded_calls_delete_array_00045c(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_00045c(owner);
    resume();
}

// File 0x016240, text +0x0160c0.
extern "C" void cro_target_FieldRo_guarded_000de4(void *, unsigned, unsigned);
extern "C" void field_ro_guarded_calls_win_count_000de4(
    void *owner, unsigned parameter, unsigned rank, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_000de4(owner, parameter, rank);
    resume();
}

// File 0x0164f4, text +0x016374.
extern "C" void cro_target_FieldRo_guarded_000f4c(void *);
extern "C" void field_ro_guarded_calls_set_selection_000f4c(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_000f4c(owner);
    resume();
}

// File 0x017004, text +0x016e84.
extern "C" void cro_target_FieldRo_guarded_001064(void *, unsigned);
extern "C" void field_ro_guarded_calls_set_message_speed_001064(
    void *owner, unsigned parameter, void (*resume)())
{
    if (parameter != 4)
        cro_target_FieldRo_guarded_001064(owner, parameter);
    resume();
}

// File 0x01ed2c, text +0x01ebac.
extern "C" void cro_target_FieldRo_guarded_00125c(unsigned);
extern "C" void field_ro_guarded_calls_increment_record_00125c(
    unsigned value, unsigned index, void (*resume)())
{
    if (index <= 4)
        cro_target_FieldRo_guarded_00125c(value);
    resume();
}

// File 0x02fae8, text +0x02f968.
extern "C" void cro_target_FieldRo_guarded_00171c(void *, int);
extern "C" void field_ro_guarded_calls_clear_action_00171c(
    void *owner, int parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_00171c(owner, parameter);
    resume();
}

// File 0x034560, text +0x0343e0.
extern "C" void cro_target_FieldRo_guarded_0017ec(void *);
extern "C" void field_ro_guarded_calls_update_camera_0017ec(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_0017ec(owner);
    resume();
}

// File 0x05638c, text +0x05620c.
extern "C" void cro_target_FieldRo_guarded_001bfc(void *, int);
extern "C" void field_ro_guarded_calls_set_visible_001bfc(
    void *owner, int parameter, int previous, void (*resume)())
{
    if (previous != parameter)
        cro_target_FieldRo_guarded_001bfc(owner, parameter);
    resume();
}

// File 0x079db0, text +0x079c30.
extern "C" void cro_target_FieldRo_guarded_002024(void *);
extern "C" void field_ro_guarded_calls_update_effects_002024(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_002024(owner);
    resume();
}

// File 0x07c448, text +0x07c2c8.
extern "C" void cro_target_FieldRo_guarded_00211c(int);
extern "C" void field_ro_guarded_calls_current_sleep_00211c(
    int value, int count, void (*resume)())
{
    if (count < 30)
        cro_target_FieldRo_guarded_00211c(value);
    resume();
}

// File 0x06e8ac, text +0x06e72c.
extern "C" void cro_target_FieldRo_guarded_0084c0(void *);
extern "C" void field_ro_guarded_calls_invoke_0084c0(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_0084c0(owner);
    resume();
}

// File 0x008ffc, text +0x008e7c.
extern "C" void cro_target_FieldRo_guarded_008bb8(void *);
extern "C" void field_ro_guarded_calls_invoke_008bb8(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_008bb8(owner);
    resume();
}

// File 0x06789c, text +0x06771c.
extern "C" void cro_target_FieldRo_guarded_01cdc0(void *, unsigned short);
extern "C" void field_ro_guarded_calls_select_01cdc0(
    void *owner, unsigned short parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_01cdc0(owner, parameter);
    resume();
}

// File 0x0792c8, text +0x079148.
extern "C" void cro_target_FieldRo_guarded_01ef9c(void *, unsigned short);
extern "C" void field_ro_guarded_calls_select_01ef9c(
    void *owner, unsigned short parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_01ef9c(owner, parameter);
    resume();
}

// File 0x021d58, text +0x021bd8.
extern "C" void cro_target_FieldRo_guarded_025224(void *);
extern "C" void field_ro_guarded_calls_invoke_025224(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_025224(owner);
    resume();
}

// File 0x0359b8, text +0x035838.
extern "C" void cro_target_FieldRo_guarded_0356a8(void *);
extern "C" void field_ro_guarded_calls_invoke_0356a8(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_0356a8(owner);
    resume();
}

// File 0x0354d4, text +0x035354.
extern "C" void cro_target_FieldRo_guarded_03596c(void *);
extern "C" void field_ro_guarded_calls_invoke_03596c(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_03596c(owner);
    resume();
}

// File 0x088a88, text +0x088908.
extern "C" void cro_target_FieldRo_guarded_0511b0(void *);
extern "C" void field_ro_guarded_calls_invoke_0511b0(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_0511b0(owner);
    resume();
}

// File 0x07ca48, text +0x07c8c8.
extern "C" void cro_target_FieldRo_guarded_05167c(void *);
extern "C" void field_ro_guarded_calls_invoke_05167c(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_05167c(owner);
    resume();
}

// File 0x07ca30, text +0x07c8b0.
extern "C" void cro_target_FieldRo_guarded_051848(void *);
extern "C" void field_ro_guarded_calls_invoke_051848(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_051848(owner);
    resume();
}

// File 0x053a84, text +0x053904.
extern "C" void cro_target_FieldRo_guarded_054548(void *);
extern "C" void field_ro_guarded_calls_invoke_054548(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_054548(owner);
    resume();
}

// File 0x07541c, text +0x07529c.
extern "C" void cro_target_FieldRo_guarded_054bb4(void *);
extern "C" void field_ro_guarded_calls_invoke_054bb4(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_054bb4(owner);
    resume();
}

// File 0x041000, text +0x040e80.
extern "C" void cro_target_FieldRo_guarded_059db0(void *);
extern "C" void field_ro_guarded_calls_invoke_059db0(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_059db0(owner);
    resume();
}

// File 0x02af94, text +0x02ae14.
extern "C" void cro_target_FieldRo_guarded_0629d0(void *);
extern "C" void field_ro_guarded_calls_invoke_0629d0(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_0629d0(owner);
    resume();
}

// File 0x05fbd8, text +0x05fa58.
extern "C" void cro_target_FieldRo_guarded_068210(void *);
extern "C" void field_ro_guarded_calls_invoke_068210(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_068210(owner);
    resume();
}

// File 0x0564d8, text +0x056358.
extern "C" void cro_target_FieldRo_guarded_0683f0(void *, void *);
extern "C" void field_ro_guarded_calls_forward_0683f0(
    void *owner, void *parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_0683f0(owner, parameter);
    resume();
}

// File 0x009108, text +0x008f88.
extern "C" void cro_target_FieldRo_guarded_06eba8(void *, void *);
extern "C" void field_ro_guarded_calls_update_06eba8(
    void *owner, void *parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_06eba8(owner, parameter);
    resume();
}

// File 0x006e84, text +0x006d04.
extern "C" unsigned cro_target_FieldRo_guarded_06fe50(void *);
extern "C" void field_ro_guarded_calls_follow_link_06fe50(
    void *owner, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_06fe50(owner);
    resume();
}

// File 0x00f3e8, text +0x00f268.
extern "C" void cro_target_FieldRo_guarded_06fe6c(void *, unsigned);
extern "C" void field_ro_guarded_calls_update_06fe6c(
    void *owner, unsigned parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_06fe6c(owner, parameter);
    resume();
}

// File 0x074870, text +0x0746f0.
extern "C" void cro_target_FieldRo_guarded_06fe9c(void *, void *);
extern "C" void field_ro_guarded_calls_forward_06fe9c(
    void *owner, void *parameter, unsigned test, void (*resume)())
{
    if (test != 0)
        cro_target_FieldRo_guarded_06fe9c(owner, parameter);
    resume();
}

// File 0x083b98, text +0x083a18.
extern "C" void cro_target_FieldRo_guarded_07db3c(void *, unsigned);
extern "C" void field_ro_guarded_calls_update_07db3c(
    void *owner, unsigned parameter, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_07db3c(owner, parameter);
    resume();
}

// File 0x07c04c, text +0x07becc.
extern "C" void cro_target_FieldRo_guarded_0839e4(void *);
extern "C" void field_ro_guarded_calls_invoke_0839e4(
    void *owner, unsigned test, void (*resume)())
{
    if (test == 0)
        cro_target_FieldRo_guarded_0839e4(owner);
    resume();
}
#endif

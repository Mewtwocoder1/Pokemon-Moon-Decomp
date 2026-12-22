#ifdef NON_MATCHING
// These calls retain the observed register and stack argument prefix.
// The callee reads the fifth word at sp + 200 in 0x6b804 and two
// further inputs at sp + 48 and +52 in 0x6b020 after saving its frame.
// An unsigned word preserves the bits when its type is still open.
// Only the direct call is placed. Arguments, any later result use and
// the enclosing frame have separate providers. Offsets mark first use.

// File 0x06524c, text +0x0650cc.
extern "C" unsigned cro_target_FieldRo_fieldmenurequest_001d5c(void *);
extern "C" void field_ro_forwarded_inputs_field_menu_request_001d5c(
    void *owner, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_fieldmenurequest_001d5c(owner));
}

// File 0x08dc0c, text +0x08da8c.
extern "C" void cro_target_FieldRo_applymode_04c5dc(void *, unsigned, unsigned, void *);
extern "C" void field_ro_forwarded_inputs_apply_mode_04c5dc(
    void *owner, unsigned mode, unsigned value, void *source, void (*resume)())
{
    cro_target_FieldRo_applymode_04c5dc(owner, mode, value, source);
    resume();
}

// File 0x08a5f0, text +0x08a470.
extern "C" unsigned cro_target_FieldRo_query_04ed1c(void *);
extern "C" void field_ro_forwarded_inputs_query_04ed1c(
    void *owner, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_04ed1c(owner));
}

// File 0x08318c, text +0x08300c.
extern "C" unsigned cro_target_FieldRo_query_050b1c(void *, void *, void *, void *, void *, void *);
extern "C" void field_ro_forwarded_inputs_query_050b1c(
    void *word_0, void *word_1, void *word_2, void *word_3, void *stack_0, void *stack_1,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_050b1c(word_0, word_1, word_2, word_3, stack_0, stack_1));
}

// File 0x07a880, text +0x07a700.
extern "C" unsigned cro_target_FieldRo_querycell_053834(void *, void *);
extern "C" void field_ro_forwarded_inputs_query_cell_053834(
    void *grid, void *position, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_querycell_053834(grid, position));
}

// File 0x05b460, text +0x05b2e0.
extern "C" float cro_target_FieldRo_readcomponent_05a7c4(void *);
extern "C" void field_ro_forwarded_inputs_read_component_05a7c4(
    void *owner, void (*resume)(float))
{
    resume(cro_target_FieldRo_readcomponent_05a7c4(owner));
}

// File 0x02f75c, text +0x02f5dc.
extern "C" void cro_target_FieldRo_updatecomponent_05d328(void *, unsigned, unsigned, unsigned, float, unsigned, unsigned);
extern "C" void field_ro_forwarded_inputs_update_component_05d328(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, float component_0,
    unsigned stack_0, unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_updatecomponent_05d328(word_0, word_1, word_2, word_3, component_0, stack_0, stack_1);
    resume();
}

// File 0x02bdbc, text +0x02bc3c.
extern "C" unsigned cro_target_FieldRo_visitentries_061134(void *, unsigned short, unsigned, void *, void *, void *);
extern "C" void field_ro_forwarded_inputs_visit_entries_061134(
    void *owner, unsigned short index, unsigned value, void *output, void *first,
    void *second, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_visitentries_061134(owner, index, value, output, first, second));
}

// File 0x025c00, text +0x025a80.
extern "C" void cro_target_FieldRo_update_062ad0(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forwarded_inputs_update_062ad0(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_update_062ad0(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x02569c, text +0x02551c.
extern "C" void * cro_target_FieldRo_initializerows_062bf0(void *);
extern "C" void field_ro_forwarded_inputs_initialize_rows_062bf0(
    void *storage, void (*resume)(void *))
{
    resume(cro_target_FieldRo_initializerows_062bf0(storage));
}

// File 0x018950, text +0x0187d0.
extern "C" void cro_target_FieldRo_updatefields_0687c0(void *, void *, void *, void *, unsigned, void *);
extern "C" void field_ro_forwarded_inputs_update_fields_0687c0(
    void *owner, void *current, void *next, void *output, unsigned index, void *base,
    void (*resume)())
{
    cro_target_FieldRo_updatefields_0687c0(owner, current, next, output, index, base);
    resume();
}

// File 0x00d690, text +0x00d510.
extern "C" void cro_target_FieldRo_updateparameters_06b020(void *, unsigned, unsigned, unsigned, float, float, unsigned, unsigned);
extern "C" void field_ro_forwarded_inputs_update_parameters_06b020(
    void *owner, unsigned first, unsigned second, unsigned value, float x, float y,
    unsigned flag, unsigned component_bits, void (*resume)())
{
    cro_target_FieldRo_updateparameters_06b020(owner, first, second, value, x, y, flag, component_bits);
    resume();
}

// File 0x00c3d0, text +0x00c250.
extern "C" unsigned cro_target_FieldRo_selectbymode_06b804(void *, unsigned, void *, unsigned, unsigned);
extern "C" void field_ro_forwarded_inputs_select_by_mode_06b804(
    void *owner, unsigned index, void *components, unsigned value, unsigned mode,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_selectbymode_06b804(owner, index, components, value, mode));
}

// File 0x0083fc, text +0x00827c.
extern "C" void cro_target_FieldRo_process_06ec9c(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forwarded_inputs_process_06ec9c(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_process_06ec9c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x007fb4, text +0x007e34.
extern "C" void cro_target_FieldRo_copycoordinates_06f144(void *, void *, void *);
extern "C" void field_ro_forwarded_inputs_copy_coordinates_06f144(
    void *owner, void *first, void *second, void (*resume)())
{
    cro_target_FieldRo_copycoordinates_06f144(owner, first, second);
    resume();
}

// File 0x007c78, text +0x007af8.
extern "C" unsigned cro_target_FieldRo_choosemode_06f1bc(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_forwarded_inputs_choose_mode_06f1bc(
    void *owner, unsigned index, unsigned first, unsigned second, unsigned mode,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_choosemode_06f1bc(owner, index, first, second, mode));
}

// File 0x0034b0, text +0x003330.
extern "C" void cro_target_FieldRo_combinepoints_0706b0(void *, void *, void *, void *, void *, void *);
extern "C" void field_ro_forwarded_inputs_combine_points_0706b0(
    void *output, void *first, void *second, void *third, void *fourth, void *fifth,
    void (*resume)())
{
    cro_target_FieldRo_combinepoints_0706b0(output, first, second, third, fourth, fifth);
    resume();
}

// File 0x0032b4, text +0x003134.
extern "C" bool cro_target_FieldRo_testpoints_070a00(unsigned, void *, void *, void *, void *, float);
extern "C" void field_ro_forwarded_inputs_test_points_070a00(
    unsigned context, void *point, void *first, void *second, void *third, float margin,
    void (*resume)(bool))
{
    resume(cro_target_FieldRo_testpoints_070a00(context, point, first, second, third, margin));
}
#endif

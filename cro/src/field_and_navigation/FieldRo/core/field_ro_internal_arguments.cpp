#ifdef NON_MATCHING
// Partial calling conventions from the arguments set by each caller
// and the values used by the destination. A word stands for a register
// or stack slot whose type is open. The three axes passed to 0x2524
// occupy sp through sp + 8. The six-word visits pass a final pair at sp.
// Only the call is placed. Setup and consumption of the result remain
// with the enclosing functions. Offsets identify the first call.

// File 0x0029a0, text +0x002820.
extern "C" bool cro_target_FieldRo_segmentbox_002524(void *, void *, void *, void *, void *, void *, void *, float, float, float);
extern "C" void field_ro_internal_arguments_segment_box_002524(
    void *owner, void *start, void *end, void *center, void *axis_x, void *axis_y,
    void *axis_z, float ex, float ey, float ez, void (*resume)(bool))
{
    resume(cro_target_FieldRo_segmentbox_002524(owner, start, end, center, axis_x, axis_y, axis_z, ex, ey, ez));
}

// File 0x00476c, text +0x0045ec.
extern "C" void cro_target_FieldRo_visit_002fdc(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_002fdc(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_002fdc(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x004690, text +0x004510.
extern "C" void cro_target_FieldRo_visit_0032f4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_0032f4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_0032f4(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x004714, text +0x004594.
extern "C" void cro_target_FieldRo_visit_003854(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_003854(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_003854(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x004740, text +0x0045c0.
extern "C" void cro_target_FieldRo_visit_003a98(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_003a98(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_003a98(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x00307c, text +0x002efc.
extern "C" void cro_target_FieldRo_vectorinputs_003c2c(void *, unsigned, void *, void *, unsigned, unsigned, unsigned, float, float, float);
extern "C" void field_ro_internal_arguments_vector_inputs_003c2c(
    void *word_0, unsigned word_1, void *word_2, void *word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, float component_0, float component_1,
    float component_2, void (*resume)())
{
    cro_target_FieldRo_vectorinputs_003c2c(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, component_0, component_1,
        component_2);
    resume();
}

// File 0x004798, text +0x004618.
extern "C" void cro_target_FieldRo_visit_003d60(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_003d60(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_003d60(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x0046e8, text +0x004568.
extern "C" void cro_target_FieldRo_visit_004040(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_004040(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_004040(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x0047c4, text +0x004644.
extern "C" unsigned cro_target_FieldRo_visit_004178(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_004178(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_visit_004178(word_0, word_1, word_2, word_3, stack_0, stack_1));
}

// File 0x003b74, text +0x0039f4.
extern "C" void cro_target_FieldRo_project_004474(unsigned, unsigned, void *, void *, void *);
extern "C" void field_ro_internal_arguments_project_004474(
    unsigned word_0, unsigned word_1, void *word_2, void *word_3, void *stack_0,
    void (*resume)())
{
    cro_target_FieldRo_project_004474(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x07d510, text +0x07d390.
extern "C" void cro_target_FieldRo_record_005310(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_005310(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, void (*resume)())
{
    cro_target_FieldRo_record_005310(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2);
    resume();
}

// File 0x079674, text +0x0794f4.
extern "C" void cro_target_FieldRo_record_005764(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_005764(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_record_005764(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x079838, text +0x0796b8.
extern "C" void cro_target_FieldRo_record_00590c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_00590c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_record_00590c(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x007d7c, text +0x007bfc.
extern "C" unsigned cro_target_FieldRo_query_006654(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_006654(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_006654(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x00b7f0, text +0x00b670.
extern "C" void cro_target_FieldRo_record_01726c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_01726c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, unsigned stack_4, unsigned stack_5,
    unsigned stack_6, void (*resume)())
{
    cro_target_FieldRo_record_01726c(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4, stack_5,
        stack_6);
    resume();
}

// File 0x07c6c8, text +0x07c548.
extern "C" unsigned cro_target_FieldRo_query_017650(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_017650(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_017650(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x00e164, text +0x00dfe4.
extern "C" unsigned cro_target_FieldRo_create_0179e8(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_create_0179e8(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, unsigned stack_4, unsigned stack_5,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_create_0179e8(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4, stack_5));
}

// File 0x01a718, text +0x01a598.
extern "C" void cro_target_FieldRo_updatecomponents_018c4c(void *, unsigned, unsigned, unsigned, float, float, float);
extern "C" void field_ro_internal_arguments_update_components_018c4c(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, float component_0,
    float component_1, float component_2, void (*resume)())
{
    cro_target_FieldRo_updatecomponents_018c4c(word_0, word_1, word_2, word_3, component_0, component_1, component_2);
    resume();
}

// File 0x015168, text +0x014fe8.
extern "C" void * cro_target_FieldRo_timedposition_01a7b0(void *, unsigned, unsigned, float, unsigned char, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_timed_position_01a7b0(
    void *storage, unsigned extra, unsigned value, float amount, unsigned char flag,
    unsigned first_bits, unsigned second_bits, void (*resume)(void *))
{
    resume(cro_target_FieldRo_timedposition_01a7b0(storage, extra, value, amount, flag, first_bits, second_bits));
}

// File 0x079718, text +0x079598.
extern "C" void cro_target_FieldRo_record_01d494(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_01d494(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_01d494(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x061b24, text +0x0619a4.
extern "C" void cro_target_FieldRo_update_01d7c4(void *, void *);
extern "C" void field_ro_internal_arguments_update_01d7c4(
    void *word_0, void *word_1, void (*resume)())
{
    cro_target_FieldRo_update_01d7c4(word_0, word_1);
    resume();
}

// File 0x021664, text +0x0214e4.
extern "C" void cro_target_FieldRo_visit_020a30(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_020a30(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_020a30(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x021698, text +0x021518.
extern "C" void cro_target_FieldRo_visit_020d0c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_020d0c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_020d0c(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x021630, text +0x0214b0.
extern "C" void cro_target_FieldRo_visit_020e70(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_020e70(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_visit_020e70(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x0216cc, text +0x02154c.
extern "C" unsigned cro_target_FieldRo_visit_021008(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_visit_021008(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_visit_021008(word_0, word_1, word_2, word_3, stack_0, stack_1));
}

// File 0x0798c8, text +0x079748.
extern "C" void cro_target_FieldRo_forwardresource_02128c(void *, void *, void *, void *, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_forward_resource_02128c(
    void *owner, void *first, void *second, void *third, unsigned flag_bits,
    unsigned zone_bits, void (*resume)())
{
    cro_target_FieldRo_forwardresource_02128c(owner, first, second, third, flag_bits, zone_bits);
    resume();
}

// File 0x020214, text +0x020094.
extern "C" unsigned cro_target_FieldRo_query_021428(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_021428(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, unsigned stack_4,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_021428(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4));
}

// File 0x07d47c, text +0x07d2fc.
extern "C" void cro_target_FieldRo_visitviewchild_0255b0(void *, void *);
extern "C" void field_ro_internal_arguments_visit_view_child_0255b0(
    void *owner, void *child, void (*resume)())
{
    cro_target_FieldRo_visitviewchild_0255b0(owner, child);
    resume();
}

// File 0x051b04, text +0x051984.
extern "C" unsigned cro_target_FieldRo_query_02563c(unsigned, unsigned, unsigned, unsigned, unsigned, float, float);
extern "C" void field_ro_internal_arguments_query_02563c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    float component_0, float component_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_02563c(word_0, word_1, word_2, word_3, stack_0, component_0, component_1));
}

// File 0x05235c, text +0x0521dc.
extern "C" void cro_target_FieldRo_bindactor_025dc8(void *, void *);
extern "C" void field_ro_internal_arguments_bind_actor_025dc8(
    void *owner, void *parameters, void (*resume)())
{
    cro_target_FieldRo_bindactor_025dc8(owner, parameters);
    resume();
}

// File 0x078e28, text +0x078ca8.
extern "C" void cro_target_FieldRo_record_026780(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_026780(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, void (*resume)())
{
    cro_target_FieldRo_record_026780(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3);
    resume();
}

// File 0x02bde4, text +0x02bc64.
extern "C" unsigned cro_target_FieldRo_query_026bd4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_026bd4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_026bd4(word_0, word_1, word_2, word_3, stack_0, stack_1));
}

// File 0x028934, text +0x0287b4.
extern "C" void cro_target_FieldRo_record_02ac98(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_02ac98(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, void (*resume)())
{
    cro_target_FieldRo_record_02ac98(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2);
    resume();
}

// File 0x0536c8, text +0x053548.
extern "C" unsigned cro_target_FieldRo_query_02cce0(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_02cce0(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_02cce0(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x02efbc, text +0x02ee3c.
extern "C" unsigned cro_target_FieldRo_query_02d048(unsigned, unsigned, unsigned, unsigned, unsigned, float, float);
extern "C" void field_ro_internal_arguments_query_02d048(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    float component_0, float component_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_02d048(word_0, word_1, word_2, word_3, stack_0, component_0, component_1));
}

// File 0x02f1d8, text +0x02f058.
extern "C" void cro_target_FieldRo_update_02e200(void *, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_update_02e200(
    void *word_0, unsigned word_1, unsigned word_2, void (*resume)())
{
    cro_target_FieldRo_update_02e200(word_0, word_1, word_2);
    resume();
}

// File 0x02e404, text +0x02e284.
extern "C" void cro_target_FieldRo_update_02ee0c(void *);
extern "C" void field_ro_internal_arguments_update_02ee0c(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_update_02ee0c(word_0);
    resume();
}

// File 0x033580, text +0x033400.
extern "C" unsigned cro_target_FieldRo_create_0371a4(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_create_0371a4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_create_0371a4(word_0, word_1, word_2, word_3, stack_0, stack_1));
}

// File 0x0336fc, text +0x03357c.
extern "C" unsigned cro_target_FieldRo_create_037504(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_create_037504(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_create_037504(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2));
}

// File 0x033758, text +0x0335d8.
extern "C" void cro_target_FieldRo_update_0388f4(void *, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_update_0388f4(
    void *word_0, unsigned word_1, unsigned word_2, void (*resume)())
{
    cro_target_FieldRo_update_0388f4(word_0, word_1, word_2);
    resume();
}

// File 0x0315d4, text +0x031454.
extern "C" void cro_target_FieldRo_record_038b3c(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_038b3c(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_038b3c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x07ce60, text +0x07cce0.
extern "C" void * cro_target_FieldRo_transformconfiguration_039e24(void *, void *, void *);
extern "C" void field_ro_internal_arguments_transform_configuration_039e24(
    void *object, void *heap, void *parameters, void (*resume)(void *))
{
    resume(cro_target_FieldRo_transformconfiguration_039e24(object, heap, parameters));
}

// File 0x03b680, text +0x03b500.
extern "C" void cro_target_FieldRo_loadindexedmodel_03b200(void *, unsigned, void *);
extern "C" void field_ro_internal_arguments_load_indexed_model_03b200(
    void *object, unsigned index, void *data, void (*resume)())
{
    cro_target_FieldRo_loadindexedmodel_03b200(object, index, data);
    resume();
}

// File 0x050af0, text +0x050970.
extern "C" void cro_target_FieldRo_storecomponents_03f388(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_store_components_03f388(
    void *object, unsigned first, unsigned second, unsigned third, unsigned fourth_bits,
    unsigned fifth_bits, void (*resume)())
{
    cro_target_FieldRo_storecomponents_03f388(object, first, second, third, fourth_bits, fifth_bits);
    resume();
}

// File 0x078c2c, text +0x078aac.
extern "C" void cro_target_FieldRo_update_042c34(void *);
extern "C" void field_ro_internal_arguments_update_042c34(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_update_042c34(word_0);
    resume();
}

// File 0x07dbcc, text +0x07da4c.
extern "C" void cro_target_FieldRo_update_051480(void *);
extern "C" void field_ro_internal_arguments_update_051480(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_update_051480(word_0);
    resume();
}

// File 0x07701c, text +0x076e9c.
extern "C" void cro_target_FieldRo_select_054634(void *, unsigned);
extern "C" void field_ro_internal_arguments_select_054634(
    void *word_0, unsigned word_1, void (*resume)())
{
    cro_target_FieldRo_select_054634(word_0, word_1);
    resume();
}

// File 0x063ff8, text +0x063e78.
extern "C" void cro_target_FieldRo_teststate_062b80(void *);
extern "C" void field_ro_internal_arguments_test_state_062b80(
    void *word_0, void (*resume)())
{
    cro_target_FieldRo_teststate_062b80(word_0);
    resume();
}

// File 0x01c50c, text +0x01c38c.
extern "C" void cro_target_FieldRo_record_068034(void *, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_068034(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, unsigned stack_2, unsigned stack_3, unsigned stack_4, void (*resume)())
{
    cro_target_FieldRo_record_068034(word_0, word_1, word_2, word_3, stack_0, stack_1, stack_2, stack_3, stack_4);
    resume();
}

// File 0x022090, text +0x021f10.
extern "C" void cro_target_FieldRo_record_071510(void *, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_071510(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_record_071510(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x0106b0, text +0x010530.
extern "C" void cro_target_FieldRo_record_07160c(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_07160c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    unsigned stack_1, void (*resume)())
{
    cro_target_FieldRo_record_07160c(word_0, word_1, word_2, word_3, stack_0, stack_1);
    resume();
}

// File 0x071630, text +0x0714b0.
extern "C" void * cro_target_FieldRo_lookup_071794(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_lookup_071794(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)(void *))
{
    resume(cro_target_FieldRo_lookup_071794(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x056630, text +0x0564b0.
extern "C" void cro_target_FieldRo_record_0727d0(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_0727d0(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_0727d0(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x05643c, text +0x0562bc.
extern "C" void cro_target_FieldRo_update_074778(void *, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_update_074778(
    void *word_0, unsigned word_1, unsigned word_2, void (*resume)())
{
    cro_target_FieldRo_update_074778(word_0, word_1, word_2);
    resume();
}

// File 0x07a06c, text +0x079eec.
extern "C" void cro_target_FieldRo_record_07535c(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_07535c(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_07535c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x07cdc0, text +0x07cc40.
extern "C" unsigned cro_target_FieldRo_query_07b27c(void *);
extern "C" void field_ro_internal_arguments_query_07b27c(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_07b27c(word_0));
}

// File 0x07cdb4, text +0x07cc34.
extern "C" unsigned cro_target_FieldRo_query_07b4c4(void *);
extern "C" void field_ro_internal_arguments_query_07b4c4(
    void *word_0, void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_07b4c4(word_0));
}

// File 0x072a58, text +0x0728d8.
extern "C" void cro_target_FieldRo_updatecomponents_084058(void *, unsigned, unsigned, unsigned, unsigned, float, float, float);
extern "C" void field_ro_internal_arguments_update_components_084058(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    float component_0, float component_1, float component_2, void (*resume)())
{
    cro_target_FieldRo_updatecomponents_084058(word_0, word_1, word_2, word_3, stack_0, component_0, component_1, component_2);
    resume();
}

// File 0x0232dc, text +0x02315c.
extern "C" unsigned cro_target_FieldRo_query_084f08(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_084f08(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_084f08(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x05d034, text +0x05ceb4.
extern "C" unsigned cro_target_FieldRo_query_086554(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_query_086554(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)(unsigned))
{
    resume(cro_target_FieldRo_query_086554(word_0, word_1, word_2, word_3, stack_0));
}

// File 0x0339f8, text +0x033878.
extern "C" bool cro_target_FieldRo_collisionrecords_086978(void *, void *, void *);
extern "C" void field_ro_internal_arguments_collision_records_086978(
    void *owner, void *input, void *output, void (*resume)(bool))
{
    resume(cro_target_FieldRo_collisionrecords_086978(owner, input, output));
}

// File 0x086c00, text +0x086a80.
extern "C" void cro_target_FieldRo_record_086a18(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_086a18(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_086a18(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x086c18, text +0x086a98.
extern "C" void cro_target_FieldRo_record_086c38(void *, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_086c38(
    void *word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_086c38(word_0, word_1, word_2, word_3, stack_0);
    resume();
}

// File 0x05a670, text +0x05a4f0.
extern "C" void cro_target_FieldRo_record_086fb4(unsigned, unsigned, unsigned, unsigned, unsigned, float);
extern "C" void field_ro_internal_arguments_record_086fb4(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    float component_0, void (*resume)())
{
    cro_target_FieldRo_record_086fb4(word_0, word_1, word_2, word_3, stack_0, component_0);
    resume();
}

// File 0x08c53c, text +0x08c3bc.
extern "C" void cro_target_FieldRo_record_08bc5c(unsigned, unsigned, unsigned, unsigned, unsigned);
extern "C" void field_ro_internal_arguments_record_08bc5c(
    unsigned word_0, unsigned word_1, unsigned word_2, unsigned word_3, unsigned stack_0,
    void (*resume)())
{
    cro_target_FieldRo_record_08bc5c(word_0, word_1, word_2, word_3, stack_0);
    resume();
}
#endif

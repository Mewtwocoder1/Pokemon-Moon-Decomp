#ifdef NON_MATCHING
// Pass a sequence of workspace addresses to another function.
// The matched address calculations and group stores use the
// enclosing caller's stack. Offsets identify the first placement.
extern "C" void prepare_input_words(unsigned *);
extern "C" void submit_7_records(void *, void *, void *, void *, void *, void *, void *);
extern "C" void submit_8_records(void *, void *, void *, void *, void *, void *, void *, void *);

// File 0x0028b0, text +0x002730.
extern "C" void field_ro_pass_7_records_at_1_stride_1_object_last(unsigned *object)
{
    unsigned work[8];
    prepare_input_words(work);
    submit_7_records(
        work + 1, work + 2, work + 3, work + 4,
        work + 5, work + 6, object);
}

// File 0x003064, text +0x002ee4.
extern "C" void field_ro_pass_7_records_at_0_stride_1_object_first(unsigned *object)
{
    unsigned work[7];
    prepare_input_words(work);
    submit_7_records(
        object, work + 1, work + 2, work + 3,
        work + 4, work + 5, work + 6);
}

// File 0x00f37c, text +0x00f1fc.
extern "C" void field_ro_pass_8_records_at_0_stride_1()
{
    unsigned work[8];
    prepare_input_words(work);
    submit_8_records(
        work + 0, work + 1, work + 2, work + 3,
        work + 4, work + 5, work + 6, work + 7);
}
#endif

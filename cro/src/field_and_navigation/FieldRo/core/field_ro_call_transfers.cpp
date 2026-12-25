#ifdef NON_MATCHING
// This unit models register transfers at call boundaries. The live
// argument setup, calls and their continuations have other providers.
// Each offset identifies the first use of the transfer.

extern "C" void forward_arguments(void *, unsigned, unsigned, unsigned);

// File 0x007a64, text +0x0078e4. Move the preserved receiver into r0.
extern "C" void field_ro_forward_receiver(unsigned first, void *receiver,
                                          unsigned second, unsigned third)
{
    forward_arguments(receiver, first, second, third);
}

extern "C" unsigned query_parameter(void *);
extern "C" void apply_parameter(void *, unsigned);

// File 0x009100, text +0x008f80. The copy to r1 also tests the result.
extern "C" void field_ro_test_parameter(void *receiver)
{
    unsigned parameter = query_parameter(receiver);
    if (parameter)
        apply_parameter(receiver, parameter);
}

extern "C" void cro_target_FieldRo_assert_0001fc(const char *, unsigned, int, const char *);

// File 0x0185cc, text +0x01844c. All four assertion arguments are zero.
extern "C" void field_ro_clear_assertion_arguments()
{
    cro_target_FieldRo_assert_0001fc(0, 0, 0, 0);
}

typedef void (*Operation)(void *, unsigned, unsigned, unsigned);
struct Operations {
    Operation slots[12];
};

// File 0x02c054, text +0x02bed4. Load the method at byte offset 44
// before replacing the table pointer with the first explicit argument.
extern "C" void field_ro_load_operation(void *receiver, const Operations *table,
                                        unsigned second, unsigned third)
{
    table->slots[11](receiver, 241, second, third);
}
#endif

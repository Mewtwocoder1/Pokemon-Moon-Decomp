#ifdef NON_MATCHING
// Only the address calculation is placed at sites with a matching
// stack displacement. Four-word copies also contribute the matching
// group load and store where present. Offsets mark the first use.
struct Words { unsigned words[4]; };
template <unsigned Prefix> struct Workspace {
    unsigned prefix[Prefix];
    Words input;
    Words output;
};
extern "C" void prepare_records(void *);
extern "C" void use_records(void *);

// File 0x0028ac, text +0x00272c.
extern "C" void field_ro_stack_records_at_0028ac()
{
    Workspace<7> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x00385c, text +0x0036dc.
extern "C" void field_ro_stack_records_at_00385c()
{
    Workspace<18> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x003e90, text +0x003d10.
extern "C" void field_ro_stack_records_at_003e90()
{
    Workspace<5> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x00404c, text +0x003ecc.
extern "C" void field_ro_stack_records_at_00404c()
{
    Workspace<10> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x00ccbc, text +0x00cb3c.
extern "C" void field_ro_stack_records_at_00ccbc()
{
    Workspace<3> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x00f540, text +0x00f3c0.
extern "C" void field_ro_stack_records_at_00f540()
{
    Workspace<56> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x00f628, text +0x00f4a8.
extern "C" void field_ro_stack_records_at_00f628()
{
    Workspace<52> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x00f630, text +0x00f4b0.
extern "C" void field_ro_stack_records_at_00f630()
{
    Workspace<48> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x01d598, text +0x01d418.
extern "C" void field_ro_stack_records_at_01d598()
{
    Workspace<20> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x01ed68, text +0x01ebe8.
extern "C" void field_ro_stack_records_at_01ed68()
{
    Workspace<2> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x020d1c, text +0x020b9c.
extern "C" void field_ro_stack_records_at_020d1c()
{
    Workspace<30> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x020e80, text +0x020d00.
extern "C" void field_ro_stack_records_at_020e80()
{
    Workspace<32> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x02f05c, text +0x02eedc.
extern "C" void field_ro_stack_records_at_02f05c()
{
    Workspace<28> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x030214, text +0x030094.
extern "C" void field_ro_stack_records_at_030214()
{
    Workspace<4> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x075448, text +0x0752c8.
extern "C" void field_ro_stack_records_at_075448()
{
    Workspace<108> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x07efb4, text +0x07ee34.
extern "C" void field_ro_stack_records_at_07efb4()
{
    Workspace<1> records;
    prepare_records(&records);
    records.output = records.input;
    use_records(&records);
}

// File 0x03a15c, text +0x039fdc.
// Five words fit below the descriptor at sp + 20. Copy them through
// the floating-point registers without interpreting the individual bits.
// The enclosing code supplies the other descriptor fields.
struct Components { float values[5]; };
struct Request {
    const void *source;
    Components *components;
    unsigned flags[3];
};
struct PendingRequest {
    Components components;
    Request request;
};
extern "C" void fill_request(Request *);
extern "C" void field_ro_save_request_components(const Components *input)
{
    PendingRequest work;
    const float a = input->values[0], b = input->values[1];
    const float c = input->values[2], d = input->values[3], e = input->values[4];
    work.components.values[0] = a;
    work.components.values[1] = b;
    work.components.values[2] = c;
    work.components.values[3] = d;
    work.components.values[4] = e;
    work.request.flags[1] = 1;
    work.request.components = &work.components;
    fill_request(&work.request);
}
#endif

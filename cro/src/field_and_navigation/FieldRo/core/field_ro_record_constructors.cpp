namespace {
struct FloatRecord {
    const void *methods;
    float values[5];
};
}

extern "C" char cro_address_FieldRo_002458;

// File 0x002430, text +0x0022b0.
extern "C" FloatRecord *field_ro_initialize_float_record(FloatRecord *record)
{
    record->methods = &cro_address_FieldRo_002458;
    record->values[0] = 0.0f;
    record->values[1] = 0.0f;
    record->values[2] = 0.0f;
    record->values[3] = 0.0f;
    record->values[4] = 1.0f;
    return record;
}

#ifdef NON_MATCHING
namespace {
struct Allocator {
    virtual void slot_zero() = 0;
    virtual void slot_one() = 0;
    virtual void *allocate(unsigned) = 0;
};
static __forceinline void *allocate_child(Allocator *allocator);
struct ChildPair {
    void **methods;
    Allocator *allocator;
    void *context;
    void *first;
    void *second;
    void *result;
};
typedef void *(*Query)(ChildPair *);
}
extern "C" void *cro_address_FieldRo_002ccc;
extern "C" void *cro_target_FieldRo_construct_070c88(void *);

namespace {
static __forceinline void *allocate_child(Allocator *allocator)
{
    cro_address_FieldRo_002ccc = allocator;
    return allocator->allocate(116);
}
}

// File 0x002c58, text +0x002ad8.
extern "C" void field_ro_create_child_pair(ChildPair *pair, Allocator *allocator, void *context)
{
    pair->allocator = allocator;
    pair->context = context;
    void *first = allocate_child(pair->allocator);
    if (first) first = cro_target_FieldRo_construct_070c88(first);
    pair->first = first;
    void *second = allocate_child(pair->allocator);
    if (second) second = cro_target_FieldRo_construct_070c88(second);
    pair->second = second;
    pair->result = reinterpret_cast<Query>(pair->methods[6])(pair);
}
#endif

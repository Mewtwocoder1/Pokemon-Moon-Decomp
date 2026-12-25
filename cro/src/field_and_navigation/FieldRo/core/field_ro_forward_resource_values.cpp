namespace {
struct Object { unsigned first; void *resource; };
// The call at 0x798c8 passes a flag and the result of GetNowTimeZone.
// ARMCC transfers these two stack words through the floating-point
// registers. The soft-float interface preserves both representations.
typedef float StackWord;
}
extern "C" __softfp void cro_target_FieldRo_update_0201bc(
    Object *, void *, void *, void *, StackWord, StackWord);

// File 0x02128c, text +0x02110c.
extern "C" __softfp void field_ro_forward_resource_values(
    Object *object, void *first, void *second, void *third,
    StackWord flag_bits, StackWord time_zone_bits)
{
    if (object->resource)
        cro_target_FieldRo_update_0201bc(object, first, second, third, flag_bits, time_zone_bits);
}

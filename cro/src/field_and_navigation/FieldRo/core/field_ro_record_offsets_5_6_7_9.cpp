#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(2) uintptr_t retained_5;
__global_reg(3) uintptr_t retained_6;
__global_reg(4) uintptr_t retained_7;
__global_reg(6) uintptr_t retained_9;

// File 0x013488, text +0x013308.
extern "C" uintptr_t field_ro_record_expression_at_013488(uintptr_t, uintptr_t input_1)
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 36);
    retained_7 = field<const uintptr_t>(reinterpret_cast<const void *>(input_1), 144);
    retained_5 = field<const uintptr_t>(reinterpret_cast<const void *>(value_0), 204);
    const uintptr_t value_3 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_6), 44);
    retained_9 = value_3 + 300;
    return value_3;
}

// File 0x01ce98, text +0x01cd18.
extern "C" void field_ro_record_expression_at_01ce98()
{
    retained_6 = retained_9 + (retained_7 << 5);
}

// File 0x01fcf8, text +0x01fb78.
extern "C" void field_ro_record_expression_at_01fcf8(uintptr_t input_0)
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 20) = input_0;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 4) = retained_7;
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), 16) = retained_9;
}

// File 0x02347c, text +0x0232fc.
extern "C" void field_ro_record_expression_at_02347c()
{
    retained_9 = retained_7 + (retained_5 << 2);
}

// File 0x0368c8, text +0x036748.
extern "C" uintptr_t field_ro_record_expression_at_0368c8()
{
    const uintptr_t value_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_9), 0);
    retained_6 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_7), 8);
    return value_0;
}

// File 0x066534, text +0x0663b4.
extern "C" void field_ro_record_expression_at_066534()
{
    field<uintptr_t>(reinterpret_cast<void *>(retained_6), retained_9) = retained_7;
}

// File 0x06ed04, text +0x06eb84.
extern "C" void field_ro_record_expression_at_06ed04()
{
    retained_7 = retained_5 + (retained_9 << 2);
}

// File 0x08616c, text +0x085fec.
extern "C" void field_ro_record_expression_at_08616c(uintptr_t input_0)
{
    retained_7 = retained_9 + (input_0 << 2);
}

// File 0x08cf14, text +0x08cd94.
extern "C" void field_ro_record_expression_at_08cf14()
{
    retained_9 = retained_7 + 13312;
}
#endif

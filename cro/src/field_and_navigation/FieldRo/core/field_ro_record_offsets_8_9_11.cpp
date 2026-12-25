#ifdef NON_MATCHING
// Member and indexed record expressions. Inputs and result groups follow
// the live argument words. Each offset identifies the first occurrence.
#include "../../../leaf_fields.hpp"
using cro::field;
__global_reg(5) uintptr_t retained_8;
__global_reg(6) uintptr_t retained_9;
__global_reg(8) uintptr_t retained_11;

// File 0x06ed08, text +0x06eb88.
extern "C" void field_ro_record_expression_at_06ed08()
{
    retained_8 = retained_11 + (retained_9 << 2);
}
#endif

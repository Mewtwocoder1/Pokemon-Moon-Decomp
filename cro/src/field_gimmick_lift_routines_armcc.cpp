#include "field_gimmick_lift_imports.hpp"

#include "leaf_fields.hpp"

extern "C" void cro_target_FieldGimmickLift_assert_000188(uint32_t, uint32_t, uint32_t, uint32_t);

// Unattributed call signatures describe the ARM argument words.


// CRO file offset 0x208.
extern "C" uint32_t field_gimmick_lift_float_fields_at_000208_uint32(uint32_t word_0)
{
    cro::field<float>(reinterpret_cast<void *>(word_0), 0) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(word_0), 8) = 0.0f;
    return word_0;
}

// CRO file offset 0x0964.
extern "C" void field_gimmick_lift_advance_ready_state_or_assert(void *lift)
{
    if (cro::field<uint8_t>(lift, 0x18) == 1) {
        cro::field<uint8_t>(lift, 0x18) = 2;
        return;
    }
    cro_target_FieldGimmickLift_assert_000188(0, 0, 0, 0);
}

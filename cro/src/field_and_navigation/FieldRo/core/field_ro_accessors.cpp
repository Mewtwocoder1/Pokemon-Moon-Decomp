#include "../../../leaf_fields.hpp"

using cro::field;

// Both forwarding calls land at the next instruction. The linker relaxes
// each tail branch to a legacy no-op before the adjacent store.
extern "C" void cro_target_FieldRo_write_02d4f0(uint32_t *, uint32_t);
extern "C" void cro_target_FieldRo_write_078d94(uint32_t *, uint32_t);

// File 0x02d4e8, text +0x02d368.
extern "C" void field_ro_store_at_02d4e8(void *object, uint32_t value)
{
    cro_target_FieldRo_write_02d4f0(&field<uint32_t>(object, 36), value);
}

// File 0x02d4f0, text +0x02d370.
extern "C" void field_ro_write_first(uint32_t *words, uint32_t value)
{
    words[0] = value;
}

// File 0x078d8c, text +0x078c0c.
extern "C" void field_ro_store_at_078d8c(void *object, uint32_t value)
{
    cro_target_FieldRo_write_078d94(&field<uint32_t>(object, 4), value);
}

// File 0x078d94, text +0x078c14.
extern "C" void field_ro_write_second(uint32_t *words, uint32_t value)
{
    words[1] = value;
}

// File 0x0061f0, text +0x006070.
extern "C" uint32_t field_ro_read_if_enabled(const void *object)
{
    return field<uint8_t>(object, 284) ? field<uint32_t>(object, 244) : 0;
}

// File 0x01ed94, text +0x01ec14.
// File 0x0243ec, text +0x02426c.
extern "C" uint32_t field_ro_missing_20_30(const void *object)
{
    const void *entry = field<const void *>(object, 32);
    return !entry || !field<uint32_t>(entry, 48);
}

// File 0x024868, text +0x0246e8.
extern "C" uint32_t field_ro_missing_cc_34(const void *object)
{
    const void *entry = field<const void *>(object, 204);
    return !entry || !field<uint32_t>(entry, 52);
}

// File 0x0253e8, text +0x025268.
extern "C" uint32_t field_ro_missing_cc_38(const void *object)
{
    const void *entry = field<const void *>(object, 204);
    return !entry || !field<uint32_t>(entry, 56);
}

// File 0x02b614, text +0x02b494.
extern "C" uint32_t field_ro_missing_20_2c(const void *object)
{
    const void *entry = field<const void *>(object, 32);
    return !entry || !field<uint32_t>(entry, 44);
}

// File 0x029184, text +0x029004.
extern "C" uint32_t field_ro_three_values(const void *object, uint32_t index)
{
    return index < 3 ? field<uint32_t>(object, 1140 + index * 4) : 0;
}

// File 0x04fe94, text +0x04fd14.
extern "C" void field_ro_set_mask_e4(uint32_t *object, uint32_t mask, uint32_t enable)
{
    if (enable)
        object[57] |= mask;
    else
        object[57] &= ~mask;
}

// File 0x054aa0, text +0x054920.
extern "C" void field_ro_set_bit_2f(uint8_t *object, uint32_t enable)
{
    if (enable)
        object[47] |= 4;
    else
        object[47] &= ~4;
}

// File 0x062a98, text +0x062918.
extern "C" uint32_t field_ro_test_10_30(const void *object)
{
    return field<uint8_t>(object, 16) && field<uint32_t>(object, 48);
}

// File 0x0845c0, text +0x084440.
extern "C" uint32_t field_ro_test_ac(const void *object)
{
    uint16_t value = field<uint16_t>(object, 172);
    return value == 5 || value == 173;
}

// File 0x086f50, text +0x086dd0.
extern "C" uint32_t field_ro_read_if_clear(const void *object)
{
    return (field<uint32_t>(object, 4) & 8) ? 0 : field<uint32_t>(object, 140);
}

// File 0x087514, text +0x087394.
extern "C" uint32_t field_ro_test_4(const void *object)
{
    uint8_t value = field<uint8_t>(object, 4);
    return value == 2 || value == 3;
}

// File 0x0895e8, text +0x089468.
extern "C" uint32_t field_ro_read_fc(const void *, const void *const *source)
{
    uint32_t value = field<uint32_t>(*source, 252);
    return value == 8 ? 0 : value;
}

// File 0x084f40, text +0x084dc0.
// File 0x085108, text +0x084f88.
// File 0x0851ec, text +0x08506c.
// File 0x085234, text +0x0850b4.
// File 0x085c10, text +0x085a90.
extern "C" void field_ro_copy_3_floats_via_20(float *out, const void *object)
{
    const float *v = field<const float *>(object, 32) + 1;
    float x = v[0], y = v[1], z = v[2];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// File 0x085be0, text +0x085a60.
extern "C" void field_ro_copy_3_floats_via_4c(float *out, const void *object)
{
    const float *v = field<const float *>(object, 76) + 1;
    float x = v[0], y = v[1], z = v[2];
    out[0] = x;
    out[1] = y;
    out[2] = z;
}

// File 0x084f54, text +0x084dd4.
// File 0x08511c, text +0x084f9c.
// File 0x085200, text +0x085080.
// File 0x085248, text +0x0850c8.
// File 0x085c24, text +0x085aa4.
extern "C" void field_ro_copy_4_floats_via_20(float *out, const void *object)
{
    const float *v = field<const float *>(object, 32) + 4;
    float x = v[0], y = v[1], z = v[2], w = v[3];
    out[0] = x;
    out[1] = y;
    out[2] = z;
    out[3] = w;
}

// File 0x085bf4, text +0x085a74.
extern "C" void field_ro_copy_4_floats_via_4c(float *out, const void *object)
{
    const float *v = field<const float *>(object, 76) + 4;
    float x = v[0], y = v[1], z = v[2], w = v[3];
    out[0] = x;
    out[1] = y;
    out[2] = z;
    out[3] = w;
}

// File 0x085370, text +0x0851f0.
extern "C" void field_ro_copy_78(const float *object, float *out)
{
    const float *v = object + 30;
    float x = v[0], y = v[1], z = v[2], w = v[3];
    out[0] = x;
    out[1] = y;
    out[2] = z;
    out[3] = w;
}

// File 0x0029a8, text +0x002828 and repeated slots in field_ro_layout.tsv.
// Only the intrinsic is placed. Control continues in the enclosing routine.
extern "C" void field_ro_architectural_noop()
{
    __nop();
}

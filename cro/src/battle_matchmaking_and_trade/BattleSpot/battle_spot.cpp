#include "../../leaf_fields.hpp"

// CRO file offset 0x0d20.
extern "C" uint32_t battle_spot_return_constant()
{
    return 1;
}

// CRO file offset 0x3a08.
extern "C" uint32_t battle_spot_get_word_4(const void *object)
{
    return cro::field<uint32_t>(object, 4);
}

// CRO file offset 0x3a18.
extern "C" uint32_t battle_spot_get_word_8_at_003a18(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x4638.
extern "C" void battle_spot_set_word_44_at_004638(void *object)
{
    cro::field<uint32_t>(object, 0x44) = 5;
}

// CRO file offset 0x4700.
extern "C" void battle_spot_set_word_44_at_004700(void *object)
{
    cro::field<uint32_t>(object, 0x44) = 5;
}

// CRO file offset 0x5a40.
extern "C" void battle_spot_set_word_40(void *object)
{
    cro::field<uint32_t>(object, 0x40) = 0xc;
}

// CRO file offset 0x69cc.
extern "C" void battle_spot_set_word_34(void *object)
{
    cro::field<uint32_t>(object, 0x34) = 2;
}

// CRO file offset 0x14420.
extern "C" void battle_spot_clear_fields_at_014420(void *object)
{
    cro::field<uint32_t>(object, 0) = 0;
    cro::field<uint8_t>(object, 4) = 0;
    cro::field<uint8_t>(object, 5) = 0;
}

// CRO file offset 0x14558.
extern "C" uint32_t battle_spot_get_word_c(const void *object)
{
    return cro::field<uint32_t>(object, 0xc);
}

// CRO file offset 0x14560.
extern "C" uint32_t battle_spot_get_word_8_at_014560(const void *object)
{
    return cro::field<uint32_t>(object, 8);
}

// CRO file offset 0x0ce4.
extern "C" void battle_spot_empty_callback_at_000ce4()
{
}

// CRO file offset 0x0d28.
extern "C" uint32_t battle_spot_return_1_at_000d28()
{
    return 1;
}

// CRO file offset 0x1230.
extern "C" void battle_spot_set_indirect_word_b0_via_3c_at_001230(void *object)
{
    void *child = cro::field<void *>(object, 0x3c);
    cro::field<uint32_t>(child, 0xb0) = 0;
}

// CRO file offset 0x3a00.
extern "C" uint32_t battle_spot_return_4_at_003a00()
{
    return 4;
}

// CRO file offset 0x3a20.
extern "C" uint32_t battle_spot_return_7_at_003a20()
{
    return 7;
}

// CRO file offset 0x3c6c.
extern "C" uint32_t battle_spot_return_2_at_003c6c()
{
    return 2;
}

// CRO file offset 0x3c74.
extern "C" uint32_t battle_spot_return_d_at_003c74()
{
    return 0xd;
}

// CRO file offset 0x3c7c.
extern "C" uint32_t battle_spot_return_3_at_003c7c()
{
    return 3;
}

// CRO file offset 0x3c84.
extern "C" uint32_t battle_spot_return_5_at_003c84()
{
    return 5;
}

// CRO file offset 0x3c94.
extern "C" uint32_t battle_spot_return_6_at_003c94()
{
    return 6;
}

// CRO file offset 0x3c9c.
extern "C" uint32_t battle_spot_return_8_at_003c9c()
{
    return 8;
}

// CRO file offset 0x3cac.
extern "C" uint32_t battle_spot_return_a_at_003cac()
{
    return 0xa;
}

// CRO file offset 0x3cb4.
extern "C" uint32_t battle_spot_return_9_at_003cb4()
{
    return 9;
}

// CRO file offset 0x3cbc.
extern "C" uint32_t battle_spot_return_c_at_003cbc()
{
    return 0xc;
}

// CRO file offset 0x3cc4.
extern "C" uint32_t battle_spot_return_b_at_003cc4()
{
    return 0xb;
}

// CRO file offset 0x3ccc.
extern "C" uint32_t battle_spot_return_e_at_003ccc()
{
    return 0xe;
}

// CRO file offset 0x3cd4.
extern "C" uint32_t battle_spot_return_0_at_003cd4()
{
    return 0;
}

// CRO file offset 0x3cdc.
extern "C" int32_t battle_spot_return_minus_1_at_003cdc()
{
    return -1;
}

// CRO file offset 0x3fcc.
extern "C" void battle_spot_set_indirect_word_b0_via_38_at_003fcc(void *object)
{
    void *child = cro::field<void *>(object, 0x38);
    cro::field<uint32_t>(child, 0xb0) = 0;
}

// CRO file offset 0x4498.
extern "C" void battle_spot_set_indirect_word_b0_via_40_at_004498(void *object)
{
    void *child = cro::field<void *>(object, 0x40);
    cro::field<uint32_t>(child, 0xb0) = 0;
}

// CRO file offset 0x69d8.
extern "C" void battle_spot_set_word_34_at_0069d8(void *object)
{
    cro::field<uint32_t>(object, 0x34) = 2;
}

// CRO file offset 0x6e4c.
extern "C" void battle_spot_set_indirect_word_b0_via_48_at_006e4c(void *object)
{
    void *child = cro::field<void *>(object, 0x48);
    cro::field<uint32_t>(child, 0xb0) = 0;
}

// CRO file offset 0x72a0.
extern "C" void battle_spot_set_word_50_at_0072a0(void *object)
{
    cro::field<uint32_t>(object, 0x50) = 0xd;
}

// CRO file offset 0x73a8.
extern "C" void battle_spot_set_word_50_at_0073a8(void *object)
{
    cro::field<uint32_t>(object, 0x50) = 8;
}

// CRO file offset 0x73b4.
extern "C" void battle_spot_set_word_50_at_0073b4(void *object)
{
    cro::field<uint32_t>(object, 0x50) = 4;
}

// CRO file offset 0x80a0.
extern "C" void battle_spot_set_indirect_word_1a0_via_48_at_0080a0(void *object)
{
    void *child = cro::field<void *>(object, 0x48);
    cro::field<uint32_t>(child, 0x1a0) = 0;
}

// CRO file offset 0x9420.
extern "C" void battle_spot_set_word_48_at_009420(void *object)
{
    cro::field<uint32_t>(object, 0x48) = 0xe;
}

// CRO file offset 0x94c4.
extern "C" void battle_spot_set_word_74_at_0094c4(void *object)
{
    cro::field<uint32_t>(object, 0x74) = 7;
}

// CRO file offset 0x94d0.
extern "C" void battle_spot_set_word_74_at_0094d0(void *object)
{
    cro::field<uint32_t>(object, 0x74) = 4;
}

// CRO file offset 0xe7ec.
extern "C" void battle_spot_set_word_74_at_00e7ec(void *object)
{
    cro::field<uint32_t>(object, 0x74) = 6;
}

// CRO file offset 0x10768.
extern "C" void battle_spot_set_word_7c4_at_010768(void *object)
{
    cro::field<uint32_t>(object, 0x7c4) = 8;
}

// CRO file offset 0x113e0.
extern "C" void battle_spot_set_indirect_word_1a0_via_4c_at_0113e0(void *object)
{
    void *child = cro::field<void *>(object, 0x4c);
    cro::field<uint32_t>(child, 0x1a0) = 0;
}

// CRO file offset 0x11898.
extern "C" void battle_spot_set_word_7b8_at_011898(void *object)
{
    cro::field<uint32_t>(object, 0x7b8) = 8;
}

// CRO file offset 0x12600.
extern "C" void battle_spot_set_word_38_at_012600(void *object)
{
    cro::field<uint32_t>(object, 0x38) = 2;
}

// CRO file offset 0x14d74.
extern "C" void battle_spot_set_word_10_at_014d74(void *object)
{
    cro::field<uint32_t>(object, 0x10) = 2;
}

// CRO file offset 0x150a8.
extern "C" void battle_spot_set_word_1c_at_0150a8(void *object)
{
    cro::field<uint32_t>(object, 0x1c) = 5;
}

// CRO file offset 0x151c4.
extern "C" void battle_spot_set_word_18_at_0151c4(void *object)
{
    cro::field<uint32_t>(object, 0x18) = 0xc;
}

// CRO file offset 0x1536c.
extern "C" void battle_spot_set_word_28_at_01536c(void *object)
{
    cro::field<uint32_t>(object, 0x28) = 0xd;
}

// CRO file offset 0x154ac.
extern "C" void battle_spot_set_word_20_at_0154ac(void *object)
{
    cro::field<uint32_t>(object, 0x20) = 0xe;
}

// CRO file offset 0x15a08.
extern "C" void battle_spot_set_word_24_at_015a08(void *object)
{
    cro::field<uint32_t>(object, 0x24) = 8;
}

// CRO file offset 0x15a14.
extern "C" void battle_spot_set_word_24_at_015a14(void *object)
{
    cro::field<uint32_t>(object, 0x24) = 4;
}

// CRO file offset 0x16384.
extern "C" void battle_spot_set_word_44_at_016384(void *object)
{
    cro::field<uint32_t>(object, 0x44) = 6;
}

// CRO file offset 0x163a4.
extern "C" void battle_spot_set_word_794_at_0163a4(void *object)
{
    cro::field<uint32_t>(object, 0x794) = 8;
}

// CRO file offset 0x164cc.
extern "C" void battle_spot_set_word_788_at_0164cc(void *object)
{
    cro::field<uint32_t>(object, 0x788) = 8;
}

// CRO file offset 0x16708.
extern "C" void battle_spot_set_word_40_at_016708(void *object)
{
    cro::field<uint32_t>(object, 0x40) = 7;
}

// CRO file offset 0x16714.
extern "C" void battle_spot_set_word_40_at_016714(void *object)
{
    cro::field<uint32_t>(object, 0x40) = 4;
}

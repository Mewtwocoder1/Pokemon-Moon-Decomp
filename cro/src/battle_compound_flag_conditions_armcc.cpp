// Shared Battle compound predicates and conditional field reads.
extern "C" void cro_target_Battle_flagresume_00bacc();
extern "C" void cro_target_Battle_flagresume_00bb34();
extern "C" void cro_target_Battle_flagresume_00bb4c();
extern "C" void cro_target_Battle_flagresume_011110();
extern "C" void cro_target_Battle_flagresume_011124();
extern "C" void cro_target_Battle_flagresume_013268();
extern "C" void cro_target_Battle_flagresume_013284();
extern "C" void cro_target_Battle_flagresume_0186f0();
extern "C" void cro_target_Battle_flagresume_018704();
extern "C" void cro_target_Battle_flagresume_018eb4();
extern "C" void cro_target_Battle_flagresume_018ed4();
extern "C" void cro_target_Battle_flagresume_026648();
extern "C" void cro_target_Battle_flagresume_026664();
extern "C" void cro_target_Battle_flagresume_03dbe0();
extern "C" void cro_target_Battle_flagresume_03dca8();
extern "C" void cro_target_Battle_flagresume_04130c();
extern "C" void cro_target_Battle_flagresume_04133c();
extern "C" void cro_target_Battle_flagresume_04bc0c();
extern "C" void cro_target_Battle_flagresume_04bc1c();
extern "C" void cro_target_Battle_flagresume_04d594();
extern "C" void cro_target_Battle_flagresume_04d784();
extern "C" void cro_target_Battle_flagresume_04d88c();
extern "C" void cro_target_Battle_flagresume_04d8ac();
extern "C" void cro_target_Battle_flagresume_0694d8();
extern "C" void cro_target_Battle_flagresume_0694f0();
extern "C" void cro_target_Battle_flagresume_070864();
extern "C" void cro_target_Battle_flagresume_070874();
extern "C" void cro_target_Battle_flagresume_07a794();
extern "C" void cro_target_Battle_flagresume_07a818();
extern "C" void cro_target_Battle_flagresume_07e03c();
extern "C" void cro_target_Battle_flagresume_07e0b8();
extern "C" void cro_target_Battle_flagresume_07ed84();
extern "C" void cro_target_Battle_flagresume_07ede8();
extern "C" void cro_target_Battle_flagresume_08b500();
extern "C" void cro_target_Battle_flagresume_08b538();
extern "C" void cro_target_Battle_flagresume_093370();
extern "C" void cro_target_Battle_flagresume_0933e8();
extern "C" void cro_target_Battle_flagresume_09d73c();
extern "C" void cro_target_Battle_flagresume_09d7a8();
extern "C" void cro_target_Battle_flagresume_09e7b8();
extern "C" void cro_target_Battle_flagresume_09e7c4();
extern "C" void cro_target_Battle_flagresume_0a2ae8();
extern "C" void cro_target_Battle_flagresume_0a2b38();
extern "C" void cro_target_Battle_flagresume_0a8e98();
extern "C" void cro_target_Battle_flagresume_0a8eac();
extern "C" void cro_target_Battle_flagresume_0cd4f8();
extern "C" void cro_target_Battle_flagresume_0cd554();
extern "C" void cro_target_Battle_flagresume_0ce10c();
extern "C" void cro_target_Battle_flagresume_0ce114();
extern "C" void cro_target_Battle_flagresume_0ce520();
extern "C" void cro_target_Battle_flagresume_0ce528();
extern "C" void cro_target_Battle_flagresume_0ce940();
extern "C" void cro_target_Battle_flagresume_0ce948();
extern "C" void cro_target_Battle_flagresume_0e24ac();
extern "C" void cro_target_Battle_flagresume_0e251c();

// Original predicates at CRO file offsets 0xbabc and 0xbac4, transfer 0xbac8.
extern "C" void battle_select_compound_condition_00bac8_value_taken(unsigned value, unsigned limit, unsigned other)
{
    if (((value == limit) && (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0x38u)) == 0x0u)))
        return cro_target_Battle_flagresume_00bb4c();
    return cro_target_Battle_flagresume_00bacc();
}

// Original predicates at CRO file offsets 0xbb24 and 0xbb2c, transfer 0xbb30.
extern "C" void battle_select_compound_condition_00bb30_value_taken(unsigned value, unsigned limit, unsigned other)
{
    if (((value == limit) && (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0x38u)) == 0x0u)))
        return cro_target_Battle_flagresume_00bb4c();
    return cro_target_Battle_flagresume_00bb34();
}

// Original predicates at CRO file offsets 0x11100 and 0x11108, transfer 0x1110c.
extern "C" void battle_select_compound_condition_01110c_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(limit + 0x0u)) == 0x1u)))
        return cro_target_Battle_flagresume_011124();
    return cro_target_Battle_flagresume_011110();
}

// Original predicates at CRO file offsets 0x1325c and 0x13260, transfer 0x13264.
extern "C" void battle_select_compound_condition_013264_value_taken(unsigned value, unsigned limit)
{
    if ((((value & 0x800000u) == 0u) || (limit == 0x0u)))
        return cro_target_Battle_flagresume_013284();
    return cro_target_Battle_flagresume_013268();
}

// Original predicates at CRO file offsets 0x186e0 and 0x186e8, transfer 0x186ec.
extern "C" void battle_select_compound_condition_0186ec_value_taken(unsigned value, unsigned limit, unsigned other)
{
    if (((value == (limit >> 27)) || (static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(other + 0x6u)) == 0x0u)))
        return cro_target_Battle_flagresume_018704();
    return cro_target_Battle_flagresume_0186f0();
}

// Original predicates at CRO file offsets 0x18ea8 and 0x18eac, transfer 0x18eb0.
extern "C" void battle_select_compound_condition_018eb0_abi_taken(unsigned context, unsigned flags, unsigned operand)
{
    if (((operand == 0x1u) || (operand == 0x5u)))
        return cro_target_Battle_flagresume_018ed4();
    return cro_target_Battle_flagresume_018eb4();
}

// Original predicates at CRO file offsets 0x26638 and 0x26640, transfer 0x26644.
extern "C" void battle_select_compound_condition_026644_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) && (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(limit + 0xe04u)) == 0x0u)))
        return cro_target_Battle_flagresume_026664();
    return cro_target_Battle_flagresume_026648();
}

// Original predicates at CRO file offsets 0x3dbd0 and 0x3dbd8, transfer 0x3dbdc.
extern "C" void battle_select_compound_condition_03dbdc_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(limit + 0x70u)) == 0x0u)))
        return cro_target_Battle_flagresume_03dca8();
    return cro_target_Battle_flagresume_03dbe0();
}

// Original predicates at CRO file offsets 0x41300 and 0x41304, transfer 0x41308.
extern "C" void battle_select_compound_condition_041308_abi_taken(unsigned context, unsigned flags, unsigned operand)
{
    if (((operand == 0x1u) || (operand == 0x3u)))
        return cro_target_Battle_flagresume_04133c();
    return cro_target_Battle_flagresume_04130c();
}

// Original predicates at CRO file offsets 0x4bbfc and 0x4bc04, transfer 0x4bc08.
extern "C" void battle_select_compound_condition_04bc08_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(limit + 0x12u)) == 0x0u)))
        return cro_target_Battle_flagresume_04bc1c();
    return cro_target_Battle_flagresume_04bc0c();
}

// Original predicates at CRO file offsets 0x4d584 and 0x4d58c, transfer 0x4d590.
extern "C" void battle_select_compound_condition_04d590_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x1u) && (static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(limit + 0xcdu)) == 0x1u)))
        return cro_target_Battle_flagresume_04d784();
    return cro_target_Battle_flagresume_04d594();
}

// Original predicates at CRO file offsets 0x4d87c and 0x4d884, transfer 0x4d888.
extern "C" void battle_select_compound_condition_04d888_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x1u) && (static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(limit + 0xcdu)) == 0x1u)))
        return cro_target_Battle_flagresume_04d8ac();
    return cro_target_Battle_flagresume_04d88c();
}

// Original predicates at CRO file offsets 0x694c4 and 0x694c8, transfer 0x694d4.
extern "C" void battle_select_compound_condition_0694d4_abi_taken(unsigned context, unsigned flags, unsigned operand, unsigned limit)
{
    if (((limit == 0x1u) || (limit == 0x2u)))
        return cro_target_Battle_flagresume_0694f0();
    return cro_target_Battle_flagresume_0694d8();
}

// Original predicates at CRO file offsets 0x70858 and 0x7085c, transfer 0x70860.
extern "C" void battle_select_compound_condition_070860_abi_taken(unsigned context, unsigned flags)
{
    if ((((flags & 0x20000000u) == 0u) || ((flags & 0x80000000u) == 0u)))
        return cro_target_Battle_flagresume_070874();
    return cro_target_Battle_flagresume_070864();
}

// Original predicates at CRO file offsets 0x7a784 and 0x7a78c, transfer 0x7a790.
extern "C" void battle_select_compound_condition_07a790_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x1u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(limit + 0x11u)) == 0x1u)))
        return cro_target_Battle_flagresume_07a818();
    return cro_target_Battle_flagresume_07a794();
}

// Original predicates at CRO file offsets 0x7e02c and 0x7e034, transfer 0x7e038.
extern "C" void battle_select_compound_condition_07e038_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(limit + 0x38u)) == 0x0u)))
        return cro_target_Battle_flagresume_07e0b8();
    return cro_target_Battle_flagresume_07e03c();
}

// Original predicates at CRO file offsets 0x7ed78 and 0x7ed7c, transfer 0x7ed80.
extern "C" void battle_select_compound_condition_07ed80_abi_taken(unsigned context, unsigned flags, unsigned operand, unsigned limit)
{
    if (((limit == 0x8u) || (limit == 0x0u)))
        return cro_target_Battle_flagresume_07ede8();
    return cro_target_Battle_flagresume_07ed84();
}

// Original predicates at CRO file offsets 0x8b4f0 and 0x8b4f8, transfer 0x8b4fc.
extern "C" void battle_select_compound_condition_08b4fc_value_fall(unsigned value, unsigned limit, unsigned other)
{
    if (!(((value == limit) || (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0xc8u)) == limit))))
        return cro_target_Battle_flagresume_08b500();
    return cro_target_Battle_flagresume_08b538();
}

// Original predicates at CRO file offsets 0x93360 and 0x93368, transfer 0x9336c.
extern "C" void battle_select_compound_condition_09336c_value_fall(unsigned value, unsigned limit, unsigned other)
{
    if (!(((value == limit) || (static_cast<unsigned>(*reinterpret_cast<const unsigned short *>(other + 0x2u)) == limit))))
        return cro_target_Battle_flagresume_093370();
    return cro_target_Battle_flagresume_0933e8();
}

// Original predicates at CRO file offsets 0x9d72c and 0x9d734, transfer 0x9d738.
extern "C" void battle_select_compound_condition_09d738_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(limit + 0x8u)) == 0x0u)))
        return cro_target_Battle_flagresume_09d7a8();
    return cro_target_Battle_flagresume_09d73c();
}

// Original predicates at CRO file offsets 0x9e7a8 and 0x9e7b0, transfer 0x9e7b4.
extern "C" void battle_select_compound_condition_09e7b4_value_fall(unsigned value, unsigned limit, unsigned other)
{
    if (!(((value == limit) || (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0x31cu)) == limit))))
        return cro_target_Battle_flagresume_09e7b8();
    return cro_target_Battle_flagresume_09e7c4();
}

// Original predicates at CRO file offsets 0xa2ad8 and 0xa2adc, transfer 0xa2ae4.
extern "C" void battle_select_compound_condition_0a2ae4_abi_taken(unsigned context, unsigned flags)
{
    if (((flags == 0x0u) || (flags == 0x1u)))
        return cro_target_Battle_flagresume_0a2b38();
    return cro_target_Battle_flagresume_0a2ae8();
}

// Original predicates at CRO file offsets 0xa8e84 and 0xa8e8c, transfer 0xa8e94.
extern "C" void battle_select_compound_condition_0a8e94_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(limit + 0x24u)) == 0x0u)))
        return cro_target_Battle_flagresume_0a8eac();
    return cro_target_Battle_flagresume_0a8e98();
}

// Original predicates at CRO file offsets 0xcd4ec and 0xcd4f0, transfer 0xcd4f4.
extern "C" void battle_select_compound_condition_0cd4f4_value_taken(unsigned value)
{
    if (((value == 0x32u) || (value == 0x33u)))
        return cro_target_Battle_flagresume_0cd554();
    return cro_target_Battle_flagresume_0cd4f8();
}

// Original predicates at CRO file offsets 0xce0f8 and 0xce100, transfer 0xce108.
extern "C" void battle_select_compound_condition_0ce108_value_taken(unsigned value, unsigned limit, unsigned other)
{
    if (((value == limit) && (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0x0u)) == 0x1u)))
        return cro_target_Battle_flagresume_0ce114();
    return cro_target_Battle_flagresume_0ce10c();
}

// Original predicates at CRO file offsets 0xce50c and 0xce514, transfer 0xce51c.
extern "C" void battle_select_compound_condition_0ce51c_value_taken(unsigned value, unsigned limit, unsigned other)
{
    if (((value == limit) && (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0x0u)) == 0x1u)))
        return cro_target_Battle_flagresume_0ce528();
    return cro_target_Battle_flagresume_0ce520();
}

// Original predicates at CRO file offsets 0xce92c and 0xce934, transfer 0xce93c.
extern "C" void battle_select_compound_condition_0ce93c_value_taken(unsigned value, unsigned limit, unsigned other)
{
    if (((value == limit) && (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(other + 0x0u)) == 0x1u)))
        return cro_target_Battle_flagresume_0ce948();
    return cro_target_Battle_flagresume_0ce940();
}

// Original predicates at CRO file offsets 0xe2494 and 0xe249c, transfer 0xe24a8.
extern "C" void battle_select_compound_condition_0e24a8_value_taken(unsigned value, unsigned limit)
{
    if (((value == 0x0u) || (static_cast<unsigned>(*reinterpret_cast<const unsigned *>(limit + 0x14u)) == 0x0u)))
        return cro_target_Battle_flagresume_0e251c();
    return cro_target_Battle_flagresume_0e24ac();
}

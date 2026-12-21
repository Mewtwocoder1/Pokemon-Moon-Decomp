// Shared Battle conditional value updates and typed field accesses.

// Original conditional operation at CRO file offset 0xdc038.
extern "C" unsigned battle_conditional_value_at_0dc038(unsigned value)
{
    if (((value & 0x1000000u) != 0u))
        return (value | 0x8000000u);
    return value;
}

// Original conditional operation at CRO file offset 0x4613c.
extern "C" unsigned battle_conditional_value_at_04613c(unsigned value)
{
    if (((value & 0x400u) != 0u))
        return 0x1u;
    return value;
}

// Original conditional operation at CRO file offset 0x83b00.
extern "C" unsigned battle_conditional_value_at_083b00(unsigned value)
{
    if (((value + 0x1u) == 0u))
        return 0x1u;
    return value;
}

// Original conditional operation at CRO file offset 0xc360.
extern "C" unsigned battle_conditional_value_at_00c360(unsigned value)
{
    if ((static_cast<int>(value) < static_cast<int>(0x0u)))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0x353c8.
extern "C" unsigned battle_conditional_value_at_0353c8(unsigned value)
{
    if ((static_cast<int>(value) < static_cast<int>(0x4u)))
        return 0x1bu;
    return value;
}

// Original conditional operation at CRO file offset 0x4be48.
extern "C" unsigned battle_conditional_value_at_04be48(unsigned value)
{
    if ((static_cast<int>(value) <= static_cast<int>(0x0u)))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0x4be44.
extern "C" unsigned battle_conditional_value_at_04be44(unsigned value)
{
    if ((static_cast<int>(value) > static_cast<int>(0x0u)))
        return 0x1u;
    return value;
}

// Original conditional operation at CRO file offset 0xc358.
extern "C" unsigned battle_conditional_value_at_00c358(unsigned value)
{
    if ((static_cast<int>(value) >= static_cast<int>(0x0u)))
        return 0x2u;
    return value;
}

// Original conditional operation at CRO file offset 0x353cc.
extern "C" unsigned battle_conditional_value_at_0353cc(unsigned value)
{
    if ((static_cast<int>(value) >= static_cast<int>(0x4u)))
        return 0x1du;
    return value;
}

// Original conditional operation at CRO file offset 0x116d8.
extern "C" unsigned battle_conditional_value_at_0116d8(unsigned value)
{
    if ((value != 0x0u))
        return (value + 0x1u);
    return value;
}

// Original conditional operation at CRO file offset 0xf4e0.
extern "C" unsigned battle_conditional_value_at_00f4e0(unsigned value)
{
    if ((value != 0x0u))
        return (value | 0x1u);
    return value;
}

// Original conditional operation at CRO file offset 0x11fe4.
extern "C" unsigned battle_conditional_value_at_011fe4(unsigned value)
{
    if ((value != 0x0u))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0x4d020.
extern "C" unsigned battle_conditional_value_at_04d020(unsigned value)
{
    if ((value != 0x0u))
        return 0x13cu;
    return value;
}

// Original conditional operation at CRO file offset 0x1e0ec.
extern "C" unsigned battle_conditional_value_at_01e0ec(unsigned value)
{
    if ((value != 0x0u))
        return 0x1u;
    return value;
}

// Original conditional operation at CRO file offset 0x341b0.
extern "C" unsigned battle_conditional_value_at_0341b0(unsigned value)
{
    if ((value != 0x0u))
        return 0x26u;
    return value;
}

// Original conditional operation at CRO file offset 0x6bfcc.
extern "C" unsigned battle_conditional_value_at_06bfcc(unsigned value)
{
    if ((value != 0x0u))
        return 0x2u;
    return value;
}

// Original conditional operation at CRO file offset 0x3d144.
extern "C" unsigned battle_conditional_value_at_03d144(unsigned value)
{
    if ((value != 0x0u))
        return 0x3cu;
    return value;
}

// Original conditional operation at CRO file offset 0x5abe8.
extern "C" unsigned battle_conditional_value_at_05abe8(unsigned value)
{
    if ((value != 0x0u))
        return 0x6u;
    return value;
}

// Original conditional operation at CRO file offset 0x5a4c8.
extern "C" unsigned battle_conditional_value_at_05a4c8(unsigned value)
{
    if ((value != 0x0u))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(value + 0xa0u));
    return value;
}

// Original conditional operation at CRO file offset 0x27eec.
extern "C" unsigned battle_conditional_value_at_027eec(unsigned value)
{
    if ((value != 0x0u))
        return ~(0x0u);
    return value;
}

// Original conditional operation at CRO file offset 0xa3d90.
extern "C" unsigned battle_conditional_value_at_0a3d90(unsigned value)
{
    if ((value != 0x1u))
        return (value >> 2);
    return value;
}

// Original conditional operation at CRO file offset 0x2468.
extern "C" unsigned battle_conditional_value_at_002468(unsigned value)
{
    if ((value != 0x1u))
        return 0x6u;
    return value;
}

// Original conditional operation at CRO file offset 0xaa9f4.
extern "C" unsigned battle_conditional_value_at_0aa9f4(unsigned value)
{
    if ((value != 0x2u))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0x4d024.
extern "C" unsigned battle_conditional_value_at_04d024(unsigned value)
{
    if ((value == 0x0u))
        return 0x138u;
    return value;
}

// Original conditional operation at CRO file offset 0x980a4.
extern "C" unsigned battle_conditional_value_at_0980a4(unsigned value)
{
    if ((value == 0x0u))
        return 0x1u;
    return value;
}

// Original conditional operation at CRO file offset 0x26d80.
extern "C" unsigned battle_conditional_value_at_026d80(unsigned value)
{
    if ((value == 0x0u))
        return 0x4u;
    return value;
}

// Original conditional operation at CRO file offset 0x26cfc.
extern "C" unsigned battle_conditional_value_at_026cfc(unsigned value)
{
    if ((value == 0x0u))
        return 0x8u;
    return value;
}

// Original conditional operation at CRO file offset 0x1195c.
extern "C" unsigned battle_conditional_value_at_01195c(unsigned value)
{
    if ((value == 0x0u))
        return 0xau;
    return value;
}

// Original conditional operation at CRO file offset 0x7f108.
extern "C" unsigned battle_conditional_value_at_07f108(unsigned value)
{
    if ((value == 0x12u))
        return 0x7u;
    return value;
}

// Original conditional operation at CRO file offset 0x2464.
extern "C" unsigned battle_conditional_value_at_002464(unsigned value)
{
    if ((value == 0x1u))
        return 0x5u;
    return value;
}

// Original conditional operation at CRO file offset 0x7cde0.
extern "C" unsigned battle_conditional_value_at_07cde0(unsigned value)
{
    if ((value >= 0xffu))
        return 0x2u;
    return value;
}

// Original conditional operation at CRO file offset 0xfeb0.
extern "C" unsigned battle_conditional_value_at_00feb0(unsigned value, unsigned operand)
{
    if (((operand & 0x1u) != 0u))
        return 0x6u;
    return value;
}

// Original conditional operation at CRO file offset 0x3d230.
extern "C" unsigned battle_conditional_value_at_03d230(unsigned value, unsigned operand)
{
    if (((operand + 0x1u) != 0u))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0x10064.
extern "C" unsigned battle_conditional_value_at_010064(unsigned value, unsigned operand)
{
    if ((operand != 0x0u))
        return (value << 1);
    return value;
}

// Original conditional operation at CRO file offset 0x19d1c.
extern "C" unsigned battle_conditional_value_at_019d1c(unsigned value, unsigned operand)
{
    if ((operand != 0x1fu))
        return (value + 0x60u);
    return value;
}

// Original conditional operation at CRO file offset 0xa0e70.
extern "C" unsigned battle_conditional_value_at_0a0e70(unsigned value, unsigned operand)
{
    if ((operand != 0x1u))
        return ~(0x0u);
    return value;
}

// Original conditional operation at CRO file offset 0x11afc.
extern "C" unsigned battle_conditional_value_at_011afc(unsigned value, unsigned operand)
{
    if ((operand < value))
        return 0x4u;
    return value;
}

// Original conditional operation at CRO file offset 0x7bc80.
extern "C" unsigned battle_conditional_value_at_07bc80(unsigned value, unsigned operand)
{
    if ((operand <= 0x29u))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0x26cbc.
extern "C" unsigned battle_conditional_value_at_026cbc(unsigned value, unsigned operand)
{
    if ((operand == 0x0u))
        return 0x7u;
    return value;
}

// Original conditional operation at CRO file offset 0x19d20.
extern "C" unsigned battle_conditional_value_at_019d20(unsigned value, unsigned operand)
{
    if ((operand == 0x1fu))
        return 0x4u;
    return value;
}

// Original conditional operation at CRO file offset 0xa0e6c.
extern "C" unsigned battle_conditional_value_at_0a0e6c(unsigned value, unsigned operand)
{
    if ((operand == 0x1u))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned *>(value + 0x0u));
    return value;
}

// Original conditional operation at CRO file offset 0x4d880.
extern "C" unsigned battle_conditional_value_at_04d880(unsigned value, unsigned operand)
{
    if ((operand == 0x1u))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(value + 0xcdu));
    return value;
}

// Original conditional operation at CRO file offset 0x36048.
extern "C" unsigned battle_conditional_value_at_036048(unsigned value, unsigned operand)
{
    if ((operand == 0x1u))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned char *>(value + 0xd6u));
    return value;
}

// Original conditional operation at CRO file offset 0xaec8.
extern "C" unsigned battle_conditional_value_at_00aec8(unsigned value, unsigned operand)
{
    if ((operand == value))
        return 0x4u;
    return value;
}

// Original conditional operation at CRO file offset 0x164ec.
extern "C" unsigned battle_conditional_value_at_0164ec(unsigned value, unsigned operand)
{
    if ((static_cast<int>(value) < static_cast<int>(0x0u)))
        return operand;
    return value;
}

// Original conditional operation at CRO file offset 0x25a14.
extern "C" unsigned battle_conditional_value_at_025a14(unsigned value, unsigned operand)
{
    if ((static_cast<int>(value) < static_cast<int>(0x1u)))
        return operand;
    return value;
}

// Original conditional operation at CRO file offset 0xdddcc.
extern "C" unsigned battle_conditional_value_at_0dddcc(unsigned value, unsigned operand)
{
    if ((value != 0xffu))
        return (value - operand);
    return value;
}

// Original conditional operation at CRO file offset 0x7f80.
extern "C" unsigned battle_conditional_value_at_007f80(unsigned value, unsigned operand)
{
    if ((value < 0x10u))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned *>(operand + (value << 2)));
    return value;
}

// Original conditional operation at CRO file offset 0x26fa8.
extern "C" unsigned battle_conditional_value_at_026fa8(unsigned value, unsigned operand)
{
    if ((value <= operand))
        return 0x2u;
    return value;
}

// Original conditional operation at CRO file offset 0xa5438.
extern "C" unsigned battle_conditional_value_at_0a5438(unsigned value, unsigned operand)
{
    if ((value == 0x1u))
        return operand;
    return value;
}

// Original conditional operation at CRO file offset 0x2350.
extern "C" unsigned battle_conditional_value_at_002350(unsigned value, unsigned operand, unsigned parameter)
{
    if (((parameter & 0x2u) != 0u))
        return 0x7u;
    return value;
}

// Original conditional operation at CRO file offset 0x8dc74.
extern "C" unsigned battle_conditional_value_at_08dc74(unsigned value, unsigned operand, unsigned parameter)
{
    if (((parameter >> 7) != 0u))
        return (value + 0x1u);
    return value;
}

// Original conditional operation at CRO file offset 0xc030.
extern "C" unsigned battle_conditional_value_at_00c030(unsigned value, unsigned operand, unsigned parameter)
{
    if ((operand == parameter))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned *>(value + 0x8u));
    return value;
}

// Original conditional operation at CRO file offset 0xb6074.
extern "C" unsigned battle_conditional_value_at_0b6074(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter != 0x3u))
        return (value << 17);
    return value;
}

// Original conditional operation at CRO file offset 0x1a8e0.
extern "C" unsigned battle_conditional_value_at_01a8e0(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter <= 0x1u))
        return (value + 0xau);
    return value;
}

// Original conditional operation at CRO file offset 0x57070.
extern "C" unsigned battle_conditional_value_at_057070(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter == 0x4u))
        return 0x15cu;
    return value;
}

// Original conditional operation at CRO file offset 0x5707c.
extern "C" unsigned battle_conditional_value_at_05707c(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter == 0x5u))
        return 0x144u;
    return value;
}

// Original conditional operation at CRO file offset 0x57088.
extern "C" unsigned battle_conditional_value_at_057088(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter == 0x9u))
        return 0x1b0u;
    return value;
}

// Original conditional operation at CRO file offset 0x26778.
extern "C" unsigned battle_conditional_value_at_026778(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter == value))
        return static_cast<unsigned>(*reinterpret_cast<const unsigned *>(operand + 0x4u));
    return value;
}

// Original conditional operation at CRO file offset 0x1a8dc.
extern "C" unsigned battle_conditional_value_at_01a8dc(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter > 0x1u))
        return (value + 0x4u);
    return value;
}

// Original conditional operation at CRO file offset 0x164f8.
extern "C" unsigned battle_conditional_value_at_0164f8(unsigned value, unsigned operand, unsigned parameter)
{
    if ((static_cast<int>(value) > static_cast<int>(0xcu)))
        return parameter;
    return value;
}

// Original conditional operation at CRO file offset 0x8c7e0.
extern "C" unsigned battle_conditional_value_at_08c7e0(unsigned value, unsigned operand, unsigned parameter)
{
    if ((value < parameter))
        return (parameter - value);
    return value;
}

// Original conditional operation at CRO file offset 0xddeb4.
extern "C" unsigned battle_conditional_value_at_0ddeb4(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if (((limit | operand) != 0u))
        return (value ^ 0x2u);
    return value;
}

// Original conditional operation at CRO file offset 0x6a574.
extern "C" unsigned battle_conditional_value_at_06a574(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if ((limit <= value))
        return 0x0u;
    return value;
}

// Original conditional operation at CRO file offset 0xcdc2c.
extern "C" unsigned battle_conditional_value_at_0cdc2c(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if ((value == 0x9u))
        return limit;
    return value;
}

// Original conditional operation at CRO file offset 0x4a9e0.
extern "C" void battle_conditional_value_at_04a9e0(unsigned value, unsigned operand)
{
    if (((value + 0x1u) != 0u))
        *reinterpret_cast<unsigned char *>(operand + 0x0u) = static_cast<unsigned char>(value);
}

// Original conditional operation at CRO file offset 0x486c4.
extern "C" void battle_conditional_value_at_0486c4(unsigned value, unsigned operand)
{
    if ((operand != 0x0u))
        *reinterpret_cast<unsigned char *>(value + 0x40u) = static_cast<unsigned char>(operand);
}

// Original conditional operation at CRO file offset 0x8ae0.
extern "C" void battle_conditional_value_at_008ae0(unsigned value, unsigned operand)
{
    if ((operand < 0x6u))
        *reinterpret_cast<unsigned char *>(operand + 0xbeau) = static_cast<unsigned char>(value);
}

// Original conditional operation at CRO file offset 0x15f5c.
extern "C" void battle_conditional_value_at_015f5c(unsigned value, unsigned operand)
{
    if ((operand < 0xffu))
        *reinterpret_cast<unsigned char *>(value + 0x0u) = static_cast<unsigned char>(operand);
}

// Original conditional operation at CRO file offset 0xdb650.
extern "C" void battle_conditional_value_at_0db650(unsigned value, unsigned operand)
{
    if ((operand == 0x1u))
        *reinterpret_cast<unsigned short *>(value + 0x4u) = static_cast<unsigned short>(operand);
}

// Original conditional operation at CRO file offset 0xdb660.
extern "C" void battle_conditional_value_at_0db660(unsigned value, unsigned operand)
{
    if ((operand == 0x2u))
        *reinterpret_cast<unsigned char *>(value + 0x6u) = static_cast<unsigned char>(operand);
}

// Original conditional operation at CRO file offset 0x23310.
extern "C" void battle_conditional_value_at_023310(unsigned value, unsigned operand)
{
    if ((operand == 0x7u))
        *reinterpret_cast<unsigned char *>(value + 0x5u) = static_cast<unsigned char>(operand);
}

// Original conditional operation at CRO file offset 0x88c14.
extern "C" void battle_conditional_value_at_088c14(unsigned value, unsigned operand)
{
    if ((value != 0x0u))
        *reinterpret_cast<unsigned *>(value + 0x8u) = static_cast<unsigned>(operand);
}

// Original conditional operation at CRO file offset 0x5729c.
extern "C" void battle_conditional_value_at_05729c(unsigned value, unsigned operand, unsigned parameter)
{
    if ((operand != 0x0u))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(parameter);
}

// Original conditional operation at CRO file offset 0xaa564.
extern "C" void battle_conditional_value_at_0aa564(unsigned value, unsigned operand, unsigned parameter)
{
    if ((operand < parameter))
        *reinterpret_cast<unsigned char *>(value + 0xdu) = static_cast<unsigned char>(parameter);
}

// Original conditional operation at CRO file offset 0x33554.
extern "C" void battle_conditional_value_at_033554(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter != 0x5eu))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x3a048.
extern "C" void battle_conditional_value_at_03a048(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter != 0x6d0u))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x3955c.
extern "C" void battle_conditional_value_at_03955c(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter != 0x710u))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x38720.
extern "C" void battle_conditional_value_at_038720(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter != 0xca0u))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x3aebc.
extern "C" void battle_conditional_value_at_03aebc(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter != 0xee0u))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x6031c.
extern "C" void battle_conditional_value_at_06031c(unsigned value, unsigned operand, unsigned parameter)
{
    if ((parameter == 0x0u))
        *reinterpret_cast<unsigned *>(operand + 0x4u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x26d00.
extern "C" void battle_conditional_value_at_026d00(unsigned value, unsigned operand, unsigned parameter)
{
    if ((value == 0x0u))
        *reinterpret_cast<unsigned *>(parameter + 0x40u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x60374.
extern "C" void battle_conditional_value_at_060374(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if ((limit != 0x0u))
        *reinterpret_cast<unsigned *>(limit + 0x4u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x37fe0.
extern "C" void battle_conditional_value_at_037fe0(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if ((limit != value))
        *reinterpret_cast<unsigned *>(operand + 0x0u) = static_cast<unsigned>(value);
}

// Original conditional operation at CRO file offset 0x19240.
extern "C" void battle_conditional_value_at_019240(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if ((limit < 0xffu))
        *reinterpret_cast<unsigned char *>(parameter + 0x0u) = static_cast<unsigned char>(limit);
}

// Original conditional operation at CRO file offset 0x694d0.
extern "C" void battle_conditional_value_at_0694d0(unsigned value, unsigned operand, unsigned parameter, unsigned limit)
{
    if ((limit == 0x1u))
        *reinterpret_cast<unsigned char *>(value + 0x10u) = static_cast<unsigned char>(operand);
}

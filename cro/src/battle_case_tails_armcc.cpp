#include "leaf_fields.hpp"

typedef unsigned char Byte;

// Shared case continuations receive the four incoming argument words.
extern "C" unsigned cro_target_Battle_four_008fc0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_011a54(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_012020(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_017550(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_018fa0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_01cadc(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_024048(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0277fc(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_04b214(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_04c044(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_050170(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_055e04(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_055ea8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05d6f4(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05d9a8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05dda8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05e980(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05ea50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05eda0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05f900(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_05feb8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_069ff0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_06a954(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_06aa20(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_06bc6c(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0702d8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_076464(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0774fc(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0803bc(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_082258(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0855a0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_086ec8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_087034(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_08a178(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_08a2f0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_08f8c0(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_095a00(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_09ea50(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0a0e78(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0afb1c(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0c56c8(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0c5d28(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0c8794(unsigned, unsigned, unsigned, unsigned);
extern "C" unsigned cro_target_Battle_four_0c9e70(unsigned, unsigned, unsigned, unsigned);

// CRO file offset 0x8f8c.
extern "C" unsigned battle_forward_case_at_008f8c(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 99u, third, fourth);
}

// CRO file offset 0x8f94.
extern "C" unsigned battle_forward_case_at_008f94(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 100u, third, fourth);
}

// CRO file offset 0x8f9c.
extern "C" unsigned battle_forward_case_at_008f9c(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 101u, third, fourth);
}

// CRO file offset 0x8fa4.
extern "C" unsigned battle_forward_case_at_008fa4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 102u, third, fourth);
}

// CRO file offset 0x8fac.
extern "C" unsigned battle_forward_case_at_008fac(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 0x11au, third, fourth);
}

// CRO file offset 0x8fb4.
extern "C" unsigned battle_forward_case_at_008fb4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 284u, third, fourth);
}

// CRO file offset 0x8fbc.
extern "C" unsigned battle_fall_through_case_at_008fbc(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_008fc0(first, 0x11eu, third, fourth);
}

// CRO file offset 0xc174.
extern "C" unsigned battle_forward_case_at_00c174(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_08a2f0(first, second, 1u, fourth);
}

// CRO file offset 0x118f4.
extern "C" unsigned battle_forward_case_at_0118f4(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_011a54(2u, second, third, fourth);
}

// CRO file offset 0x11e3c.
extern "C" unsigned battle_forward_case_at_011e3c(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_012020(4u, second, third, fourth);
}

// CRO file offset 0x1751c.
extern "C" unsigned battle_forward_case_at_01751c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, 380u, fourth);
}

// CRO file offset 0x17524.
extern "C" unsigned battle_forward_case_at_017524(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, 424u, fourth);
}

// CRO file offset 0x1752c.
extern "C" unsigned battle_forward_case_at_01752c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, 400u, fourth);
}

// CRO file offset 0x17534.
extern "C" unsigned battle_forward_case_at_017534(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, 360u, fourth);
}

// CRO file offset 0x1753c.
extern "C" unsigned battle_forward_case_at_01753c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, 336u, fourth);
}

// CRO file offset 0x17544.
extern "C" unsigned battle_forward_case_at_017544(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, 476u, fourth);
}

// CRO file offset 0x18f2c.
extern "C" unsigned battle_forward_case_at_018f2c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_018fa0(first, second, 129u, fourth);
}

// CRO file offset 0x18f34.
extern "C" unsigned battle_forward_case_at_018f34(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_018fa0(first, second, 131u, fourth);
}

// CRO file offset 0x18f3c.
extern "C" unsigned battle_forward_case_at_018f3c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_018fa0(first, second, 196u, fourth);
}

// CRO file offset 0x18f44.
extern "C" unsigned battle_forward_case_at_018f44(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_018fa0(first, second, 198u, fourth);
}

// CRO file offset 0x18f4c.
extern "C" unsigned battle_forward_case_at_018f4c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_018fa0(first, second, 126u, fourth);
}

// CRO file offset 0x18f54.
extern "C" unsigned battle_forward_case_at_018f54(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_018fa0(first, second, 128u, fourth);
}

// CRO file offset 0x1ca64.
extern "C" unsigned battle_forward_case_at_01ca64(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 139u, fourth);
}

// CRO file offset 0x1ca6c.
extern "C" unsigned battle_forward_case_at_01ca6c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 143u, fourth);
}

// CRO file offset 0x1ca74.
extern "C" unsigned battle_forward_case_at_01ca74(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 147u, fourth);
}

// CRO file offset 0x1ca7c.
extern "C" unsigned battle_forward_case_at_01ca7c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 151u, fourth);
}

// CRO file offset 0x1ca84.
extern "C" unsigned battle_forward_case_at_01ca84(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 155u, fourth);
}

// CRO file offset 0x1ca8c.
extern "C" unsigned battle_forward_case_at_01ca8c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 159u, fourth);
}

// CRO file offset 0x1ca94.
extern "C" unsigned battle_forward_case_at_01ca94(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 163u, fourth);
}

// CRO file offset 0x1ca9c.
extern "C" unsigned battle_forward_case_at_01ca9c(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 167u, fourth);
}

// CRO file offset 0x1caa4.
extern "C" unsigned battle_forward_case_at_01caa4(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 171u, fourth);
}

// CRO file offset 0x1caac.
extern "C" unsigned battle_forward_case_at_01caac(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 175u, fourth);
}

// CRO file offset 0x1cab4.
extern "C" unsigned battle_forward_case_at_01cab4(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 229u, fourth);
}

// CRO file offset 0x1cabc.
extern "C" unsigned battle_forward_case_at_01cabc(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 183u, fourth);
}

// CRO file offset 0x1cac4.
extern "C" unsigned battle_forward_case_at_01cac4(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 187u, fourth);
}

// CRO file offset 0x1cacc.
extern "C" unsigned battle_forward_case_at_01cacc(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_01cadc(first, second, 191u, fourth);
}

// CRO file offset 0x23fd0.
extern "C" unsigned battle_forward_case_at_023fd0(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 139u, fourth);
}

// CRO file offset 0x23fd8.
extern "C" unsigned battle_forward_case_at_023fd8(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 143u, fourth);
}

// CRO file offset 0x23fe0.
extern "C" unsigned battle_forward_case_at_023fe0(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 147u, fourth);
}

// CRO file offset 0x23fe8.
extern "C" unsigned battle_forward_case_at_023fe8(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 151u, fourth);
}

// CRO file offset 0x23ff0.
extern "C" unsigned battle_forward_case_at_023ff0(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 155u, fourth);
}

// CRO file offset 0x23ff8.
extern "C" unsigned battle_forward_case_at_023ff8(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 159u, fourth);
}

// CRO file offset 0x24000.
extern "C" unsigned battle_forward_case_at_024000(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 163u, fourth);
}

// CRO file offset 0x24008.
extern "C" unsigned battle_forward_case_at_024008(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 167u, fourth);
}

// CRO file offset 0x24010.
extern "C" unsigned battle_forward_case_at_024010(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 171u, fourth);
}

// CRO file offset 0x24018.
extern "C" unsigned battle_forward_case_at_024018(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 175u, fourth);
}

// CRO file offset 0x24020.
extern "C" unsigned battle_forward_case_at_024020(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 229u, fourth);
}

// CRO file offset 0x24028.
extern "C" unsigned battle_forward_case_at_024028(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 183u, fourth);
}

// CRO file offset 0x24030.
extern "C" unsigned battle_forward_case_at_024030(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 187u, fourth);
}

// CRO file offset 0x24038.
extern "C" unsigned battle_forward_case_at_024038(unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_024048(first, second, 191u, fourth);
}

// CRO file offset 0x277cc.
extern "C" unsigned battle_forward_case_at_0277cc(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0277fc(1u, second, third, fourth);
}

// CRO file offset 0x277d4.
extern "C" unsigned battle_forward_case_at_0277d4(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0277fc(0u, second, third, fourth);
}

// CRO file offset 0x277dc.
extern "C" unsigned battle_forward_case_at_0277dc(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0277fc(2u, second, third, fourth);
}

// CRO file offset 0x38360.
extern "C" unsigned battle_continue_case_at_038360(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 216);
    return cro_target_Battle_four_076464(value_0, second, third, fourth);
}

// CRO file offset 0x46978.
extern "C" unsigned battle_continue_case_at_046978(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    cro::field<Byte>(reinterpret_cast<void *>(first), 217) = second;
    return cro_target_Battle_four_0702d8(first, second, third, fourth);
}

// CRO file offset 0x4b1f0.
extern "C" unsigned battle_forward_case_at_04b1f0(unsigned first, unsigned, unsigned, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 136);
    const unsigned value_1 = cro::field<unsigned>(reinterpret_cast<const void *>(value_0), 0);
    const unsigned value_2 = cro::field<unsigned>(reinterpret_cast<const void *>(value_1), 32);
    return cro_target_Battle_four_04b214(value_0, 0u, value_2, fourth);
}

// CRO file offset 0x4c050.
extern "C" unsigned battle_forward_case_at_04c050(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_04c044(5u, second, third, fourth);
}

// CRO file offset 0x5ed58.
extern "C" unsigned battle_continue_case_at_05ed58(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05eda0(((first + 256u) + 234u), second, third, fourth);
}

// CRO file offset 0x5ed64.
extern "C" unsigned battle_continue_case_at_05ed64(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05eda0(((first + 256u) + 235u), second, third, fourth);
}

// CRO file offset 0x5ed70.
extern "C" unsigned battle_continue_case_at_05ed70(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05eda0((first + 492u), second, third, fourth);
}

// CRO file offset 0x5ed78.
extern "C" unsigned battle_continue_case_at_05ed78(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05eda0(((first + 256u) + 237u), second, third, fourth);
}

// CRO file offset 0x5ed84.
extern "C" unsigned battle_continue_case_at_05ed84(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05eda0(((first + 256u) + 238u), second, third, fourth);
}

// CRO file offset 0x5ed90.
extern "C" unsigned battle_continue_case_at_05ed90(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05eda0(((first + 256u) + 239u), second, third, fourth);
}

// CRO file offset 0x67f6c.
extern "C" unsigned battle_continue_case_at_067f6c(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    cro::field<Byte>(reinterpret_cast<void *>(first), 220) = second;
    return cro_target_Battle_four_0702d8(first, second, third, fourth);
}

// CRO file offset 0x6966c.
extern "C" unsigned battle_continue_case_at_06966c(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 4);
    return cro_target_Battle_four_0855a0(value_0, second, third, fourth);
}

// CRO file offset 0x69fdc.
extern "C" unsigned battle_forward_case_at_069fdc(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_069ff0(7u, second, third, fourth);
}

// CRO file offset 0x6a8f0.
extern "C" unsigned battle_forward_case_at_06a8f0(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(5u, second, third, fourth);
}

// CRO file offset 0x6a8f8.
extern "C" unsigned battle_forward_case_at_06a8f8(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(6u, second, third, fourth);
}

// CRO file offset 0x6a900.
extern "C" unsigned battle_forward_case_at_06a900(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(3u, second, third, fourth);
}

// CRO file offset 0x6a908.
extern "C" unsigned battle_forward_case_at_06a908(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(2u, second, third, fourth);
}

// CRO file offset 0x6a910.
extern "C" unsigned battle_forward_case_at_06a910(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(4u, second, third, fourth);
}

// CRO file offset 0x6a918.
extern "C" unsigned battle_forward_case_at_06a918(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(7u, second, third, fourth);
}

// CRO file offset 0x6a920.
extern "C" unsigned battle_forward_case_at_06a920(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(9u, second, third, fourth);
}

// CRO file offset 0x6a928.
extern "C" unsigned battle_forward_case_at_06a928(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(8u, second, third, fourth);
}

// CRO file offset 0x6a930.
extern "C" unsigned battle_forward_case_at_06a930(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(10u, second, third, fourth);
}

// CRO file offset 0x6a938.
extern "C" unsigned battle_forward_case_at_06a938(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(11u, second, third, fourth);
}

// CRO file offset 0x6a940.
extern "C" unsigned battle_forward_case_at_06a940(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(12u, second, third, fourth);
}

// CRO file offset 0x6a948.
extern "C" unsigned battle_forward_case_at_06a948(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06a954(13u, second, third, fourth);
}

// CRO file offset 0x6ab5c.
extern "C" unsigned battle_continue_case_at_06ab5c(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_06aa20(static_cast<signed char>(first), second, third, fourth);
}

// CRO file offset 0x6bc88.
extern "C" unsigned battle_continue_case_at_06bc88(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 0);
    return cro_target_Battle_four_06bc6c(first, value_0, third, fourth);
}

// CRO file offset 0x75b30.
extern "C" unsigned battle_continue_case_at_075b30(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    cro::field<Byte>(reinterpret_cast<void *>(first), 218) = second;
    return cro_target_Battle_four_0702d8(first, second, third, fourth);
}

// CRO file offset 0x76d54.
extern "C" unsigned battle_continue_case_at_076d54(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    cro::field<Byte>(reinterpret_cast<void *>(first), 219) = second;
    return cro_target_Battle_four_0702d8(first, second, third, fourth);
}

// CRO file offset 0x774e0.
extern "C" unsigned battle_forward_case_at_0774e0(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0774fc(1280u, second, third, fourth);
}

// CRO file offset 0x792bc.
extern "C" unsigned battle_continue_case_at_0792bc(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 1228);
    return cro_target_Battle_four_0afb1c(value_0, second, third, fourth);
}

// CRO file offset 0x7c660.
extern "C" unsigned battle_continue_case_at_07c660(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<Byte>(reinterpret_cast<const void *>(first), 2660);
    return cro_target_Battle_four_05d9a8(value_0, second, third, fourth);
}

// CRO file offset 0x80384.
extern "C" unsigned battle_forward_case_at_080384(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0803bc(0u, second, third, fourth);
}

// CRO file offset 0x8038c.
extern "C" unsigned battle_forward_case_at_08038c(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0803bc(3u, second, third, fourth);
}

// CRO file offset 0x80394.
extern "C" unsigned battle_forward_case_at_080394(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0803bc(2u, second, third, fourth);
}

// CRO file offset 0x8039c.
extern "C" unsigned battle_forward_case_at_08039c(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0803bc(1u, second, third, fourth);
}

// CRO file offset 0x82228.
extern "C" unsigned battle_forward_case_at_082228(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    cro::field<Byte>(reinterpret_cast<void *>(fourth), 0) = third;
    return cro_target_Battle_four_082258(first, 1u, third, fourth);
}

// CRO file offset 0x82234.
extern "C" unsigned battle_forward_case_at_082234(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_082258(first, 0u, third, fourth);
}

// CRO file offset 0x86ec8.
extern "C" unsigned battle_forward_case_at_086ec8(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 12);
    return cro_target_Battle_four_087034(value_0, 126u, third, fourth);
}

// CRO file offset 0x86f08.
extern "C" unsigned battle_continue_case_at_086f08(unsigned first, unsigned second, unsigned third, unsigned)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(second), 4);
    return cro_target_Battle_four_086ec8(first, second, third, value_0);
}

// CRO file offset 0x88854.
extern "C" unsigned battle_continue_case_at_088854(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08a178((first + 60u), second, third, fourth);
}

// CRO file offset 0x8cc14.
extern "C" unsigned battle_continue_case_at_08cc14(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05d6f4(first, second, third, fourth);
}

// CRO file offset 0x8f878.
extern "C" unsigned battle_continue_case_at_08f878(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08f8c0(((first + 256u) + 234u), second, third, fourth);
}

// CRO file offset 0x8f884.
extern "C" unsigned battle_continue_case_at_08f884(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08f8c0(((first + 256u) + 235u), second, third, fourth);
}

// CRO file offset 0x8f890.
extern "C" unsigned battle_continue_case_at_08f890(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08f8c0((first + 492u), second, third, fourth);
}

// CRO file offset 0x8f898.
extern "C" unsigned battle_continue_case_at_08f898(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08f8c0(((first + 256u) + 237u), second, third, fourth);
}

// CRO file offset 0x8f8a4.
extern "C" unsigned battle_continue_case_at_08f8a4(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08f8c0(((first + 256u) + 238u), second, third, fourth);
}

// CRO file offset 0x8f8b0.
extern "C" unsigned battle_continue_case_at_08f8b0(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_08f8c0(((first + 256u) + 239u), second, third, fourth);
}

// CRO file offset 0x9eafc.
extern "C" unsigned battle_continue_case_at_09eafc(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    __nop();
    const unsigned value_1 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 0);
    __nop();
    __nop();
    return cro_target_Battle_four_09ea50(value_1, second, third, fourth);
}

// CRO file offset 0xa0ec4.
extern "C" unsigned battle_continue_case_at_0a0ec4(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    const unsigned value_0 = cro::field<unsigned>(reinterpret_cast<const void *>(first), 0);
    return cro_target_Battle_four_0a0e78(value_0, second, third, fourth);
}

// CRO file offset 0xb4f4c.
extern "C" unsigned battle_forward_case_at_0b4f4c(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05feb8(first, second, third, 43u);
}

// CRO file offset 0xb5318.
extern "C" unsigned battle_forward_case_at_0b5318(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05feb8(first, second, third, 2u);
}

// CRO file offset 0xb5580.
extern "C" unsigned battle_forward_case_at_0b5580(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05feb8(first, second, third, 4u);
}

// CRO file offset 0xb5840.
extern "C" unsigned battle_forward_case_at_0b5840(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05feb8(first, second, third, 5u);
}

// CRO file offset 0xb5c3c.
extern "C" unsigned battle_forward_case_at_0b5c3c(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05feb8(first, second, third, 1u);
}

// CRO file offset 0xb5c98.
extern "C" unsigned battle_forward_case_at_0b5c98(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05feb8(first, second, third, 3u);
}

// CRO file offset 0xb63fc.
extern "C" unsigned battle_forward_case_at_0b63fc(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 43u);
}

// CRO file offset 0xb6928.
extern "C" unsigned battle_forward_case_at_0b6928(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 2u);
}

// CRO file offset 0xb6ed4.
extern "C" unsigned battle_forward_case_at_0b6ed4(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 4u);
}

// CRO file offset 0xb72b8.
extern "C" unsigned battle_forward_case_at_0b72b8(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 5u);
}

// CRO file offset 0xb7a2c.
extern "C" unsigned battle_forward_case_at_0b7a2c(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 1u);
}

// CRO file offset 0xb7a98.
extern "C" unsigned battle_forward_case_at_0b7a98(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 44u);
}

// CRO file offset 0xb7c5c.
extern "C" unsigned battle_forward_case_at_0b7c5c(unsigned first, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05f900(first, second, third, 3u);
}

// CRO file offset 0xc56b4.
extern "C" unsigned battle_forward_case_at_0c56b4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c56c8(first, 0xaacu, third, fourth);
}

// CRO file offset 0xc56bc.
extern "C" unsigned battle_forward_case_at_0c56bc(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c56c8(first, 1024u, third, fourth);
}

// CRO file offset 0xc56c4.
extern "C" unsigned battle_fall_through_case_at_0c56c4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c56c8(first, 2048u, third, fourth);
}

// CRO file offset 0xc5ca4.
extern "C" unsigned battle_forward_case_at_0c5ca4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 9u, third, fourth);
}

// CRO file offset 0xc5cac.
extern "C" unsigned battle_forward_case_at_0c5cac(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 10u, third, fourth);
}

// CRO file offset 0xc5cb4.
extern "C" unsigned battle_forward_case_at_0c5cb4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 12u, third, fourth);
}

// CRO file offset 0xc5cbc.
extern "C" unsigned battle_forward_case_at_0c5cbc(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 11u, third, fourth);
}

// CRO file offset 0xc5cc4.
extern "C" unsigned battle_forward_case_at_0c5cc4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 14u, third, fourth);
}

// CRO file offset 0xc5ccc.
extern "C" unsigned battle_forward_case_at_0c5ccc(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 1u, third, fourth);
}

// CRO file offset 0xc5cd4.
extern "C" unsigned battle_forward_case_at_0c5cd4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 3u, third, fourth);
}

// CRO file offset 0xc5cdc.
extern "C" unsigned battle_forward_case_at_0c5cdc(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 4u, third, fourth);
}

// CRO file offset 0xc5ce4.
extern "C" unsigned battle_forward_case_at_0c5ce4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 2u, third, fourth);
}

// CRO file offset 0xc5cec.
extern "C" unsigned battle_forward_case_at_0c5cec(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 13u, third, fourth);
}

// CRO file offset 0xc5cf4.
extern "C" unsigned battle_forward_case_at_0c5cf4(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 6u, third, fourth);
}

// CRO file offset 0xc5cfc.
extern "C" unsigned battle_forward_case_at_0c5cfc(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 5u, third, fourth);
}

// CRO file offset 0xc5d04.
extern "C" unsigned battle_forward_case_at_0c5d04(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 7u, third, fourth);
}

// CRO file offset 0xc5d0c.
extern "C" unsigned battle_forward_case_at_0c5d0c(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 15u, third, fourth);
}

// CRO file offset 0xc5d14.
extern "C" unsigned battle_forward_case_at_0c5d14(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 16u, third, fourth);
}

// CRO file offset 0xc5d1c.
extern "C" unsigned battle_forward_case_at_0c5d1c(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c5d28(first, 8u, third, fourth);
}

// CRO file offset 0xc63e0.
extern "C" unsigned battle_continue_case_at_0c63e0(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c9e70(first, second, third, fourth);
}

// CRO file offset 0xc8758.
extern "C" unsigned battle_forward_case_at_0c8758(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 9u, third, fourth);
}

// CRO file offset 0xc8760.
extern "C" unsigned battle_forward_case_at_0c8760(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 10u, third, fourth);
}

// CRO file offset 0xc8768.
extern "C" unsigned battle_forward_case_at_0c8768(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 12u, third, fourth);
}

// CRO file offset 0xc8770.
extern "C" unsigned battle_forward_case_at_0c8770(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 11u, third, fourth);
}

// CRO file offset 0xc8778.
extern "C" unsigned battle_forward_case_at_0c8778(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 14u, third, fourth);
}

// CRO file offset 0xc8780.
extern "C" unsigned battle_forward_case_at_0c8780(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 1u, third, fourth);
}

// CRO file offset 0xc8788.
extern "C" unsigned battle_forward_case_at_0c8788(unsigned first, unsigned, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_0c8794(first, 3u, third, fourth);
}

// CRO file offset 0xc99d0.
extern "C" unsigned battle_forward_case_at_0c99d0(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05ea50(second, third, fourth, 2u);
}

// CRO file offset 0xca4e4.
extern "C" unsigned battle_forward_case_at_0ca4e4(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05ea50(second, third, fourth, 0u);
}

// CRO file offset 0xcb1bc.
extern "C" unsigned battle_forward_case_at_0cb1bc(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05e980(second, third, fourth, 2u);
}

// CRO file offset 0xcbbe8.
extern "C" unsigned battle_forward_case_at_0cbbe8(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_05e980(second, third, fourth, 0u);
}

// CRO file offset 0xd0e94.
extern "C" unsigned battle_continue_case_at_0d0e94(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_055ea8(first, second, third, fourth);
}

// CRO file offset 0xd5ba0.
extern "C" unsigned battle_forward_case_at_0d5ba0(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_050170(second, third, fourth, fourth);
}

// CRO file offset 0xd6e24.
extern "C" unsigned battle_continue_case_at_0d6e24(unsigned first, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_055e04(first, second, third, fourth);
}

// CRO file offset 0xd72dc.
extern "C" unsigned battle_forward_case_at_0d72dc(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_four_095a00(third, second, third, fourth);
}

// CRO file offset 0xd8138.
extern "C" unsigned battle_forward_case_at_0d8138(unsigned, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05dda8(second, third, 2u, 220u);
}

// CRO file offset 0xd88fc.
extern "C" unsigned battle_forward_case_at_0d88fc(unsigned, unsigned second, unsigned third, unsigned)
{
    return cro_target_Battle_four_05dda8(second, third, 1u, 218u);
}

// CRO file offset 0x2c8fc.
extern "C" unsigned cro_target_Battle_words_02c900(unsigned result);

extern "C" unsigned battle_return_6144_case_at_02c8fc()
{
    return cro_target_Battle_words_02c900(6144);
}

// CRO file offset 0x32dd8.
extern "C" unsigned cro_target_Battle_words_032ddc(unsigned result);

extern "C" unsigned battle_return_success_case_at_032dd8()
{
    return cro_target_Battle_words_032ddc(1);
}

// CRO file offset 0x4cfbc.
extern "C" unsigned cro_target_Battle_words_04cfc0(int command);

extern "C" unsigned battle_select_command_1184_at_04cfbc()
{
    return cro_target_Battle_words_04cfc0(1184);
}

// CRO file offset 0x50054.
extern "C" void cro_target_Battle_words_050058(void *records, unsigned key, unsigned index);

extern "C" void battle_start_record_search_at_050054(void *records, unsigned key)
{
    return cro_target_Battle_words_050058(records, key, 0);
}

// CRO file offset 0x5ed9c.
extern "C" int cro_target_Battle_words_05eda0(const unsigned char *value);

extern "C" int battle_select_embedded_value_at_05ed9c(const unsigned char *state)
{
    return cro_target_Battle_words_05eda0(state + 496);
}

// CRO file offset 0x8ba68.
extern "C" unsigned cro_target_Battle_words_08ba6c(unsigned result);

extern "C" unsigned battle_return_zero_case_at_08ba68()
{
    return cro_target_Battle_words_08ba6c(0);
}

extern "C" const unsigned cro_address_Battle_03c440[];

// CRO file offset 0x3c370.
extern "C" void cro_target_Battle_words_03c374(void *state, unsigned second, const void *methods);

extern "C" void battle_select_default_methods_at_03c370(void *state, unsigned second)
{
    return cro_target_Battle_words_03c374(state, second, cro_address_Battle_03c440);
}

// CRO file offset 0x6f1b0.
extern "C" void * cro_target_Battle_words_06f1b4(void *state, unsigned index);

extern "C" void * battle_start_entry_scan_at_06f1b0(void *state)
{
    return cro_target_Battle_words_06f1b4(state, 0);
}

// CRO file offset 0x774f8.
extern "C" unsigned cro_target_Battle_words_0774fc(unsigned command);

extern "C" unsigned battle_select_command_1278_at_0774f8()
{
    return cro_target_Battle_words_0774fc(0x4feu);
}

// CRO file offset 0x77b80.
extern "C" unsigned cro_target_Battle_words_077b84(unsigned result);

extern "C" unsigned battle_return_zero_case_at_077b80()
{
    return cro_target_Battle_words_077b84(0);
}

// CRO file offset 0x8f8bc.
extern "C" int cro_target_Battle_words_08f8c0(const unsigned char *value);

extern "C" int battle_select_embedded_value_at_08f8bc(const unsigned char *state)
{
    return cro_target_Battle_words_08f8c0(state + 496);
}

// CRO file offset 0xc5d24.
extern "C" unsigned cro_target_Battle_words_0c5d28(unsigned first, unsigned selector);

extern "C" unsigned battle_select_case_17_at_0c5d24(unsigned first)
{
    return cro_target_Battle_words_0c5d28(first, 17);
}

// CRO file offset 0x393d0.
extern "C" unsigned cro_target_Battle_words_0393d4(unsigned result);

extern "C" unsigned battle_return_one_case_at_0393d0()
{
    return cro_target_Battle_words_0393d4(1);
}

// CRO file offset 0x69fec.
extern "C" unsigned cro_target_Battle_words_069ff0(unsigned code, unsigned second, unsigned third, unsigned fourth);

extern "C" unsigned battle_select_result_code_9_at_069fec(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_words_069ff0(9, second, third, fourth);
}

// CRO file offset 0x69ff8.
extern "C" unsigned cro_target_Battle_words_069ffc(unsigned code, unsigned second, unsigned third, unsigned fourth);

extern "C" unsigned battle_select_result_code_5_at_069ff8(unsigned, unsigned second, unsigned third, unsigned fourth)
{
    return cro_target_Battle_words_069ffc(5, second, third, fourth);
}

// CRO file offset 0xc8790.
extern "C" unsigned cro_target_Battle_words_0c8794(unsigned first, unsigned selector);

extern "C" unsigned battle_select_case_4_at_0c8790(unsigned first)
{
    return cro_target_Battle_words_0c8794(first, 4);
}

// CRO file offset 0x1754c.
extern "C" unsigned battle_use_default_case_at_01754c(
    unsigned first, unsigned second, unsigned, unsigned fourth)
{
    return cro_target_Battle_four_017550(first, second, ~0u, fourth);
}

// CRO file offset 0x8216c.
extern "C" unsigned cro_target_Battle_words_082170(
    unsigned first, unsigned second, unsigned result, unsigned char *output);

extern "C" unsigned battle_store_result_byte_at_08216c(
    unsigned first, unsigned second, unsigned result, unsigned char *output)
{
    *output = static_cast<unsigned char>(result);
    return cro_target_Battle_words_082170(first, second, result, output);
}

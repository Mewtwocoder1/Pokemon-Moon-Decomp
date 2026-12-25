#include "../../../field_ro_imports.hpp"
#include "../../../rader_chart_imports.hpp"
#include "../../../town_map_parts_imports.hpp"

#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
extern "C" {
bool cro_target_Zukan_call_0257f8(void *);
unsigned cro_target_Zukan_call_00127c(void *);
unsigned cro_target_Zukan_call_018868(void *);
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_call_026530(void *);
unsigned cro_target_Zukan_one_0001d8(unsigned);
unsigned cro_target_Zukan_one_0001e8(unsigned);
unsigned cro_target_Zukan_three_014b78(unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_two_000b78(unsigned, unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000190(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000198(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000208(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000228(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000250(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000260(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000278(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000348(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000378(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000380(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000388(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000400(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000428(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000450(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000458(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000460(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000480(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000488(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000490(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000520(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000548(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000568(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000598(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000608(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000620(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000650(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000668(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000678(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000680(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000690(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000738(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000740(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000770(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000778(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000788(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000790(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000870(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000878(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000880(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000888(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000898(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000918(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000920(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000940(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000948(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000950(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000968(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000988(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000998(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a78(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a88(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ac0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000da8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000de8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ea0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ed8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0012bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00188c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00246c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002b38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002e50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002ebc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002f68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003564(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0036f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0037c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0039d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003ab0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005094(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005394(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006024(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006138(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006a58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007bd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007d74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007dbc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007f5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008208(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008974(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0098c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a318(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ac18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b114(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c338(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c590(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c5c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c778(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00cd34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ce28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00f03c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010394(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010d1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010ed8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01200c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0129dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013668(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013758(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013808(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0138f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013928(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013ac8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013be0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013c58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013cf0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013e60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013ea0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014170(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014404(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0144fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01452c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014660(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014ad4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014ce8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0150a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01533c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01573c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015a7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016060(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0166fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016828(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0169d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016b34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016e40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016ec8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016f28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016f38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017090(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0170e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0173fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01750c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017834(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017b40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018320(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0183d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01841c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01847c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018510(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018698(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0189e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018a18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018dfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018f5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018f9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0193d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0197bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0198e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019914(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019984(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0199f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019a14(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019ac4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019bf4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019bfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019ca0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019dbc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019de4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a21c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a248(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a3f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a418(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a624(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a7ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a850(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01aa70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b4dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b848(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bc94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c098(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c09c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c0f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c3dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c628(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c670(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c6bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c714(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c9c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cad4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cbb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ccf4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d0cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01dd94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ef00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020658(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02067c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0206ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020978(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_021d7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022d48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023448(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0234d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023650(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023800(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0238c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0239a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023ac4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023aec(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023b94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023bc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023c48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023cf4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023d24(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023f1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02486c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0248d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024910(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0257e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025c00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025c14(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025c48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025c5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0264e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026508(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02656c(unsigned, unsigned, unsigned, unsigned);
}

// File 0x001034, text +0x000eb4.
extern "C" void zukan_direct_request_at_001034(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 20);
    context_4 = cro_target_Zukan_words_000198(retained_0, member_0, member_1, member_1);
}

// File 0x00109c, text +0x000f1c.
extern "C" unsigned zukan_direct_request_at_00109c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a8(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0010a4, text +0x000f24.
extern "C" unsigned zukan_direct_request_at_0010a4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001b0(context_4, 65536u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0010b0, text +0x000f30.
extern "C" unsigned zukan_direct_request_at_0010b0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 8u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001144, text +0x000fc4.
extern "C" unsigned zukan_direct_request_at_001144(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 152);
    unsigned result = cro_target_Zukan_words_0001b8(context_4, member_0, member_1, retained_0);
    __nop();
    return result;
}

// File 0x0011b4, text +0x001034.
extern "C" unsigned zukan_direct_request_at_0011b4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 156);
    unsigned result = cro_target_Zukan_words_0001d0(member_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0011ec, text +0x00106c.
extern "C" unsigned zukan_direct_request_at_0011ec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001e0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001214, text +0x001094.
extern "C" unsigned zukan_direct_request_at_001214()
{
    unsigned result = cro_target_Zukan_one_0001e8(context_4);
    __nop();
    return result;
}

// File 0x00123c, text +0x0010bc.
extern "C" unsigned zukan_direct_request_at_00123c()
{
    unsigned result = cro_target_Zukan_one_0001d8(context_4);
    __nop();
    return result;
}

// File 0x0013a8, text +0x001228.
extern "C" unsigned zukan_direct_request_at_0013a8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 332);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(retained_1), 0);
    unsigned result = cro_target_Zukan_words_01cad4(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00158c, text +0x00140c.
extern "C" unsigned zukan_direct_request_at_00158c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 0u, 9u);
    __nop();
    return result;
}

// File 0x001918, text +0x001798.
extern "C" unsigned zukan_direct_request_at_001918(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000228(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001970, text +0x0017f0.
extern "C" unsigned zukan_direct_request_at_001970(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_01c9c4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001990, text +0x001810.
extern "C" unsigned zukan_direct_request_at_001990(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_01c768(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001a48, text +0x0018c8.
extern "C" unsigned zukan_direct_request_at_001a48(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_4 + 352u)), 2u, retained_3);
    __nop();
    return result;
}

// File 0x001aa4, text +0x001924.
extern "C" unsigned zukan_direct_request_at_001aa4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 212);
    unsigned result = cro_target_Zukan_words_000200(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001b50, text +0x0019d0.
extern "C" unsigned zukan_direct_request_at_001b50(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000180(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001b58, text +0x0019d8.
extern "C" unsigned zukan_direct_request_at_001b58(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_4 + 352u)), 2u, retained_3);
    __nop();
    return result;
}

// File 0x001b70, text +0x0019f0.
extern "C" unsigned zukan_direct_request_at_001b70(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01c670(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001b7c, text +0x0019fc.
extern "C" unsigned zukan_direct_request_at_001b7c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 168);
    unsigned result = cro_target_Zukan_words_000228(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001c14, text +0x001a94.
extern "C" unsigned zukan_direct_request_at_001c14(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000250(static_cast<unsigned>((context_4 + 128u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001c8c, text +0x001b0c.
extern "C" unsigned zukan_direct_request_at_001c8c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(16u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001ca4, text +0x001b24.
extern "C" unsigned zukan_direct_request_at_001ca4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000260(retained_0, 512u, member_1, retained_3);
    __nop();
    return result;
}

// File 0x001cd8, text +0x001b58.
extern "C" unsigned zukan_direct_request_at_001cd8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01c628(member_0, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001e08, text +0x001c88.
extern "C" unsigned zukan_direct_request_at_001e08(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(36u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001e24, text +0x001ca4.
extern "C" unsigned zukan_direct_request_at_001e24(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01c3dc(retained_0, member_0, member_1, 1u);
    __nop();
    return result;
}

// File 0x001e38, text +0x001cb8.
extern "C" unsigned zukan_direct_request_at_001e38(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000268(640u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001e4c, text +0x001ccc.
extern "C" unsigned zukan_direct_request_at_001e4c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(12u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001e94, text +0x001d14.
extern "C" unsigned zukan_direct_request_at_001e94(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 5u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001f4c, text +0x001dcc.
extern "C" unsigned zukan_direct_request_at_001f4c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_01c0f4(member_0, context_4, 0u, 1u);
    __nop();
    return result;
}

// File 0x002024, text +0x001ea4.
extern "C" unsigned zukan_direct_request_at_002024(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_01c09c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0020cc, text +0x001f4c.
extern "C" unsigned zukan_direct_request_at_0020cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 172);
    unsigned result = cro_target_Zukan_words_0001d0(member_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002158, text +0x001fd8.
extern "C" unsigned zukan_direct_request_at_002158(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c098(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002600, text +0x002480.
extern "C" unsigned zukan_direct_request_at_002600(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 72);
    unsigned result = cro_target_Zukan_words_024910(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00262c, text +0x0024ac.
extern "C" unsigned zukan_direct_request_at_00262c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    unsigned result = cro_target_Zukan_words_01b848(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00263c, text +0x0024bc.
extern "C" unsigned zukan_direct_request_at_00263c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_01b848(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00264c, text +0x0024cc.
extern "C" unsigned zukan_direct_request_at_00264c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 48);
    unsigned result = cro_target_Zukan_words_02486c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00265c, text +0x0024dc.
extern "C" unsigned zukan_direct_request_at_00265c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_0248d4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002f54, text +0x002dd4.
extern "C" unsigned zukan_direct_request_at_002f54(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000208(static_cast<unsigned>((context_4 + 16u)), 480u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002fd4, text +0x002e54.
extern "C" unsigned zukan_direct_request_at_002fd4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000380(retained_0, static_cast<unsigned>((context_4 + 1u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0031a8, text +0x003028.
extern "C" unsigned zukan_direct_request_at_0031a8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00cd34(static_cast<unsigned>((context_4 + 348u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0031b8, text +0x003038.
extern "C" unsigned zukan_direct_request_at_0031b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01b578(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x003238, text +0x0030b8.
extern "C" unsigned zukan_direct_request_at_003238(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const int8_t>(reinterpret_cast<const void *>(context_4), 242);
    unsigned result = cro_target_Zukan_words_01b4dc(context_4, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0035a0, text +0x003420.
extern "C" unsigned zukan_direct_request_at_0035a0(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 12u, context_4);
    __nop();
    return result;
}

// File 0x0035dc, text +0x00345c.
extern "C" void zukan_direct_request_at_0035dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    context_4 = cro_target_Zukan_words_000200(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003664, text +0x0034e4.
extern "C" void zukan_direct_request_at_003664(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_4 = cro_target_Zukan_words_000268(56u, retained_0, 56u, retained_3);
}

// File 0x00396c, text +0x0037ec.
extern "C" unsigned zukan_direct_request_at_00396c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbb8(retained_0, context_4, 1u, retained_3);
    __nop();
    return result;
}

// File 0x0039ac, text +0x00382c.
extern "C" unsigned zukan_direct_request_at_0039ac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbb8(retained_0, context_4, 0u, retained_3);
    __nop();
    return result;
}

// File 0x003a3c, text +0x0038bc.
extern "C" unsigned zukan_direct_request_at_003a3c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 304);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(member_0), 68);
    return cro_target_Zukan_words_003ab0(member_0, static_cast<unsigned>((member_1 & 254u)), retained_2, retained_3);
}

// File 0x003b8c, text +0x003a0c.
extern "C" unsigned zukan_direct_request_at_003b8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_4 + 224u)), 2u, retained_3);
    __nop();
    return result;
}

// File 0x003bd8, text +0x003a58.
extern "C" unsigned zukan_direct_request_at_003bd8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 548);
    unsigned result = cro_target_Zukan_words_01a624(member_1, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003bec, text +0x003a6c.
extern "C" unsigned zukan_direct_request_at_003bec(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 548);
    unsigned result = cro_target_Zukan_words_01a624(member_1, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003c00, text +0x003a80.
extern "C" unsigned zukan_direct_request_at_003c00(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 548);
    unsigned result = cro_target_Zukan_words_01a624(member_1, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003c20, text +0x003aa0.
extern "C" unsigned zukan_direct_request_at_003c20(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01c670(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003cc8, text +0x003b48.
extern "C" unsigned zukan_direct_request_at_003cc8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01c670(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003ce4, text +0x003b64.
extern "C" unsigned zukan_direct_request_at_003ce4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_01b970(static_cast<unsigned>((member_0 + 20u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003d1c, text +0x003b9c.
extern "C" bool zukan_direct_request_at_003d1c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 480);
    bool result = cro_target_Zukan_call_0257f8(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x003d30, text +0x003bb0.
extern "C" unsigned zukan_direct_request_at_003d30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 480);
    unsigned result = cro_target_Zukan_words_01a3f0(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003e18, text +0x003c98.
extern "C" unsigned zukan_direct_request_at_003e18(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_003564(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003e44, text +0x003cc4.
extern "C" unsigned zukan_direct_request_at_003e44(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b4dc(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003e50, text +0x003cd0.
extern "C" unsigned zukan_direct_request_at_003e50(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0039d4(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003e84, text +0x003d04.
extern "C" unsigned zukan_direct_request_at_003e84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_4 + 224u)), 2u, retained_3);
    __nop();
    return result;
}

// File 0x003ee4, text +0x003d64.
extern "C" unsigned zukan_direct_request_at_003ee4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 480);
    unsigned result = cro_target_Zukan_words_0257e4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003f3c, text +0x003dbc.
extern "C" unsigned zukan_direct_request_at_003f3c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 480);
    unsigned result = cro_target_Zukan_words_005094(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004078, text +0x003ef8.
extern "C" unsigned zukan_direct_request_at_004078(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000400(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004148, text +0x003fc8.
extern "C" unsigned zukan_direct_request_at_004148(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004214, text +0x004094.
extern "C" unsigned zukan_direct_request_at_004214(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(268u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004230, text +0x0040b0.
extern "C" unsigned zukan_direct_request_at_004230(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 212);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 328);
    unsigned result = cro_target_Zukan_words_005210(retained_0, member_0, member_1, retained_3);
    __nop();
    return result;
}

// File 0x00429c, text +0x00411c.
extern "C" unsigned zukan_direct_request_at_00429c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(52u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00451c, text +0x00439c.
extern "C" unsigned zukan_direct_request_at_00451c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 212);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004ee8, text +0x004d68.
extern "C" unsigned zukan_direct_request_at_004ee8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000208(static_cast<unsigned>((context_4 + 160u)), 108u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0050f8, text +0x004f78.
extern "C" unsigned zukan_direct_request_at_0050f8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000480(member_0, static_cast<unsigned>((context_4 + 160u)), 108u, 6u);
    __nop();
    return result;
}

// File 0x005198, text +0x005018.
extern "C" unsigned zukan_direct_request_at_005198(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000488(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005294, text +0x005114.
extern "C" unsigned zukan_direct_request_at_005294(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000208(static_cast<unsigned>((context_4 + 32u)), 108u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005344, text +0x0051c4.
extern "C" unsigned zukan_direct_request_at_005344(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_0004a0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00619c, text +0x00601c.
extern "C" unsigned zukan_direct_request_at_00619c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000268(120u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0061cc, text +0x00604c.
extern "C" unsigned zukan_direct_request_at_0061cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000268(10u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0062b8, text +0x006138.
extern "C" unsigned zukan_direct_request_at_0062b8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019de4(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0067ec, text +0x00666c.
extern "C" unsigned zukan_direct_request_at_0067ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, retained_1, context_4, retained_3);
    __nop();
    return result;
}

// File 0x006a98, text +0x006918.
extern "C" unsigned zukan_direct_request_at_006a98(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_019dbc(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006c0c, text +0x006a8c.
extern "C" unsigned zukan_direct_request_at_006c0c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_000200(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006de0, text +0x006c60.
extern "C" unsigned zukan_direct_request_at_006de0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000548(context_4, 1u, 3u, retained_3);
    __nop();
    return result;
}

// File 0x007160, text +0x006fe0.
extern "C" unsigned zukan_direct_request_at_007160(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_4 + 356u)), 4u, retained_3);
    __nop();
    return result;
}

// File 0x007198, text +0x007018.
extern "C" unsigned zukan_direct_request_at_007198()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 304);
    unsigned result = cro_target_Zukan_words_019bfc(context_4, member_0, 0u, 0u);
    __nop();
    return result;
}

// File 0x00735c, text +0x0071dc.
extern "C" unsigned zukan_direct_request_at_00735c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_019bf4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007394, text +0x007214.
extern "C" unsigned zukan_direct_request_at_007394(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 408);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_002f68(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007634, text +0x0074b4.
extern "C" unsigned zukan_direct_request_at_007634()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00768c, text +0x00750c.
extern "C" unsigned zukan_direct_request_at_00768c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000190(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007794, text +0x007614.
extern "C" unsigned zukan_direct_request_at_007794(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000260(retained_0, 1024u, member_1, retained_3);
    __nop();
    return result;
}

// File 0x007910, text +0x007790.
extern "C" unsigned zukan_direct_request_at_007910()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_01c0f4(member_0, context_4, 0u, 0u);
    __nop();
    return result;
}

// File 0x0079cc, text +0x00784c.
extern "C" unsigned zukan_direct_request_at_0079cc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_006a58(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007c7c, text +0x007afc.
extern "C" unsigned zukan_direct_request_at_007c7c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 872);
    unsigned result = cro_target_Zukan_words_000598(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007cc4, text +0x007b44.
extern "C" unsigned zukan_direct_request_at_007cc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(context_4, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007cf0, text +0x007b70.
extern "C" unsigned zukan_direct_request_at_007cf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(context_4, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007d8c, text +0x007c0c.
extern "C" unsigned zukan_direct_request_at_007d8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1072);
    unsigned result = cro_target_Zukan_words_00246c(member_0, static_cast<unsigned>((context_4 + 976u)), member_1, retained_3);
    __nop();
    return result;
}

// File 0x007fd8, text +0x007e58.
extern "C" unsigned zukan_direct_request_at_007fd8(uintptr_t, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_01c0f4(member_0, retained_1, 0u, 1u);
    __nop();
    return result;
}

// File 0x0080b8, text +0x007f38.
extern "C" unsigned zukan_direct_request_at_0080b8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 284);
    unsigned result = cro_target_Zukan_words_0005a8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008114, text +0x007f94.
extern "C" unsigned zukan_direct_request_at_008114(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 864);
    unsigned result = cro_target_Zukan_words_0199f4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008134, text +0x007fb4.
extern "C" unsigned zukan_direct_request_at_008134(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 284);
    unsigned result = cro_target_Zukan_words_000228(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008168, text +0x007fe8.
extern "C" unsigned zukan_direct_request_at_008168(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 272);
    unsigned result = cro_target_Zukan_words_0005a8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008170, text +0x007ff0.
extern "C" unsigned zukan_direct_request_at_008170(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005b0(retained_0, static_cast<unsigned>((context_4 + 752u)), static_cast<unsigned>((context_4 + 756u)), retained_3);
    __nop();
    return result;
}

// File 0x008198, text +0x008018.
extern "C" unsigned zukan_direct_request_at_008198(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 272);
    unsigned result = cro_target_Zukan_words_000228(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00823c, text +0x0080bc.
extern "C" unsigned zukan_direct_request_at_00823c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019984(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008260, text +0x0080e0.
extern "C" unsigned zukan_direct_request_at_008260(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019914(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008270, text +0x0080f0.
extern "C" unsigned zukan_direct_request_at_008270(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_4 + 848u)), 2u, retained_3);
    __nop();
    return result;
}

// File 0x00829c, text +0x00811c.
extern "C" unsigned zukan_direct_request_at_00829c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007f5c(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0082e8, text +0x008168.
extern "C" unsigned zukan_direct_request_at_0082e8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 748);
    unsigned result = cro_target_Zukan_words_0198e0(static_cast<unsigned>((member_0 & 255u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0083e4, text +0x008264.
extern "C" unsigned zukan_direct_request_at_0083e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000260(retained_0, 32u, member_1, retained_3);
    __nop();
    return result;
}

// File 0x00859c, text +0x00841c.
extern "C" unsigned zukan_direct_request_at_00859c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(8u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00865c, text +0x0084dc.
extern "C" unsigned zukan_direct_request_at_00865c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 136);
    unsigned result = cro_target_Zukan_words_0004c8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0086d0, text +0x008550.
extern "C" unsigned zukan_direct_request_at_0086d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_0193d8(member_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008814, text +0x008694.
extern "C" unsigned zukan_direct_request_at_008814(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018f9c(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0089c0, text +0x008840.
extern "C" unsigned zukan_direct_request_at_0089c0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_2 = field<const uint16_t>(reinterpret_cast<const void *>(member_0), 160);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 8);
    unsigned result = cro_target_Zukan_words_000268(member_2, member_3, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008bbc, text +0x008a3c.
extern "C" unsigned zukan_direct_request_at_008bbc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_4 + 848u)), 2u, retained_3);
    __nop();
    return result;
}

// File 0x008bd4, text +0x008a54.
extern "C" unsigned zukan_direct_request_at_008bd4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0197bc(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008bf0, text +0x008a70.
extern "C" unsigned zukan_direct_request_at_008bf0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 272);
    unsigned result = cro_target_Zukan_words_000228(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008c88, text +0x008b08.
extern "C" unsigned zukan_direct_request_at_008c88(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007bd0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008d7c, text +0x008bfc.
extern "C" unsigned zukan_direct_request_at_008d7c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 864);
    unsigned result = cro_target_Zukan_words_0264e4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008e58, text +0x008cd8.
extern "C" unsigned zukan_direct_request_at_008e58(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 876);
    unsigned result = cro_target_Zukan_words_019a14(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008e78, text +0x008cf8.
extern "C" unsigned zukan_direct_request_at_008e78(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_008208(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008ed4, text +0x008d54.
extern "C" unsigned zukan_direct_request_at_008ed4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 284);
    unsigned result = cro_target_Zukan_words_000228(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008f74, text +0x008df4.
extern "C" unsigned zukan_direct_request_at_008f74()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_call_026530(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x009018, text +0x008e98.
extern "C" unsigned zukan_direct_request_at_009018(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018dfc(context_4, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0092c0, text +0x009140.
extern "C" unsigned zukan_direct_request_at_0092c0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000208(static_cast<unsigned>((context_4 + 1088u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009304, text +0x009184.
extern "C" unsigned zukan_direct_request_at_009304(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_008974(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009360, text +0x0091e0.
extern "C" unsigned zukan_direct_request_at_009360(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 6u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009410, text +0x009290.
extern "C" unsigned zukan_direct_request_at_009410(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007dbc(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00943c, text +0x0092bc.
extern "C" unsigned zukan_direct_request_at_00943c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(3312u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009468, text +0x0092e8.
extern "C" unsigned zukan_direct_request_at_009468(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 212);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_020978(retained_0, member_0, member_1, member_2);
    __nop();
    return result;
}

// File 0x009490, text +0x009310.
extern "C" unsigned zukan_direct_request_at_009490(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 864);
    unsigned result = cro_target_Zukan_words_020658(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009570, text +0x0093f0.
extern "C" unsigned zukan_direct_request_at_009570(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000608(retained_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0095a0, text +0x009420.
extern "C" unsigned zukan_direct_request_at_0095a0(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_00ac18(retained_0, member_0, context_4, 17u);
    __nop();
    return result;
}

// File 0x009744, text +0x0095c4.
extern "C" unsigned zukan_direct_request_at_009744(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 872);
    unsigned result = cro_target_Zukan_words_000620(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a580, text +0x00a400.
extern "C" unsigned zukan_direct_request_at_00a580(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0098c4(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a588, text +0x00a408.
extern "C" unsigned zukan_direct_request_at_00a588(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_0001a0(4u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a788, text +0x00a608.
extern "C" unsigned zukan_direct_request_at_00a788(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a7ac, text +0x00a62c.
extern "C" unsigned zukan_direct_request_at_00a7ac(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a7d0, text +0x00a650.
extern "C" unsigned zukan_direct_request_at_00a7d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 3u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a868, text +0x00a6e8.
extern "C" unsigned zukan_direct_request_at_00a868()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_one_0001d8(member_0);
    __nop();
    return result;
}

// File 0x00a87c, text +0x00a6fc.
extern "C" unsigned zukan_direct_request_at_00a87c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_000678(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a89c, text +0x00a71c.
extern "C" unsigned zukan_direct_request_at_00a89c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_000680(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a910, text +0x00a790.
extern "C" unsigned zukan_direct_request_at_00a910(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a938, text +0x00a7b8.
extern "C" unsigned zukan_direct_request_at_00a938(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 5u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a990, text +0x00a810.
extern "C" unsigned zukan_direct_request_at_00a990(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(36u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a9dc, text +0x00a85c.
extern "C" unsigned zukan_direct_request_at_00a9dc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 64);
    unsigned result = cro_target_Zukan_words_000228(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a9f4, text +0x00a874.
extern "C" unsigned zukan_direct_request_at_00a9f4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(16u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aa2c, text +0x00a8ac.
extern "C" unsigned zukan_direct_request_at_00aa2c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(988u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aa48, text +0x00a8c8.
extern "C" unsigned zukan_direct_request_at_00aa48()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_call_00127c(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00aa6c, text +0x00a8ec.
extern "C" unsigned zukan_direct_request_at_00aa6c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 124);
    unsigned result = cro_target_Zukan_words_0006a0(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aa80, text +0x00a900.
extern "C" unsigned zukan_direct_request_at_00aa80(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0006a8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aaa0, text +0x00a920.
extern "C" unsigned zukan_direct_request_at_00aaa0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0006b0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aaa8, text +0x00a928.
extern "C" unsigned zukan_direct_request_at_00aaa8(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0006b8(member_0, retained_0, 0u, member_0);
    __nop();
    return result;
}

// File 0x00aac8, text +0x00a948.
extern "C" unsigned zukan_direct_request_at_00aac8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 68);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0001d0(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aad4, text +0x00a954.
extern "C" unsigned zukan_direct_request_at_00aad4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0005d8(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00aaec, text +0x00a96c.
extern "C" unsigned zukan_direct_request_at_00aaec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0006c0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ab00, text +0x00a980.
extern "C" unsigned zukan_direct_request_at_00ab00(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 6u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ab0c, text +0x00a98c.
extern "C" unsigned zukan_direct_request_at_00ab0c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0006c8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ab20, text +0x00a9a0.
extern "C" unsigned zukan_direct_request_at_00ab20(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, 7u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ab2c, text +0x00a9ac.
extern "C" unsigned zukan_direct_request_at_00ab2c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(372u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ab4c, text +0x00a9cc.
extern "C" unsigned zukan_direct_request_at_00ab4c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_001290(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ab70, text +0x00a9f0.
extern "C" unsigned zukan_direct_request_at_00ab70(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00abd4, text +0x00aa54.
extern "C" unsigned zukan_direct_request_at_00abd4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 872);
    unsigned result = cro_target_Zukan_words_0006d0(member_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00abe0, text +0x00aa60.
extern "C" unsigned zukan_direct_request_at_00abe0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 872);
    unsigned result = cro_target_Zukan_words_0006d8(member_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ac04, text +0x00aa84.
extern "C" unsigned zukan_direct_request_at_00ac04(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_007d74(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ae90, text +0x00ad10.
extern "C" unsigned zukan_direct_request_at_00ae90(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b038, text +0x00aeb8.
extern "C" unsigned zukan_direct_request_at_00b038(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_4 + 796u)), 8u, retained_3);
    __nop();
    return result;
}

// File 0x00ba00, text +0x00b880.
extern "C" void zukan_direct_request_at_00ba00(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_4 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_0), 5u, retained_2);
}

// File 0x00ba1c, text +0x00b89c.
extern "C" unsigned zukan_direct_request_at_00ba1c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ba70, text +0x00b8f0.
extern "C" void zukan_direct_request_at_00ba70(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_4 = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_0), 4u, retained_2);
}

// File 0x00bc7c, text +0x00bafc.
extern "C" unsigned zukan_direct_request_at_00bc7c(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01c3dc(retained_0, member_0, member_1, 8u);
    __nop();
    return result;
}

// File 0x00bde0, text +0x00bc60.
extern "C" unsigned zukan_direct_request_at_00bde0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const int16_t>(reinterpret_cast<const void *>(retained_0), 2);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_018768(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00be18, text +0x00bc98.
extern "C" unsigned zukan_direct_request_at_00be18(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_0189e8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00be2c, text +0x00bcac.
extern "C" unsigned zukan_direct_request_at_00be2c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(member_0), 180);
    unsigned result = cro_target_Zukan_words_018698(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00be44, text +0x00bcc4.
extern "C" unsigned zukan_direct_request_at_00be44(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00bf08, text +0x00bd88.
extern "C" unsigned zukan_direct_request_at_00bf08()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 152);
    unsigned result = cro_target_Zukan_words_0001b8(context_4, member_0, member_1, 8u);
    __nop();
    return result;
}

// File 0x00bf58, text +0x00bdd8.
extern "C" unsigned zukan_direct_request_at_00bf58(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(120u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00bf74, text +0x00bdf4.
extern "C" unsigned zukan_direct_request_at_00bf74(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 7u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00bfb0, text +0x00be30.
extern "C" unsigned zukan_direct_request_at_00bfb0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 11u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c014, text +0x00be94.
extern "C" unsigned zukan_direct_request_at_00c014(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(136u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c070, text +0x00bef0.
extern "C" unsigned zukan_direct_request_at_00c070(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 6u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c090, text +0x00bf10.
extern "C" unsigned zukan_direct_request_at_00c090(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c0a0, text +0x00bf20.
extern "C" unsigned zukan_direct_request_at_00c0a0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c17c, text +0x00bffc.
extern "C" unsigned zukan_direct_request_at_00c17c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 864);
    unsigned result = cro_target_Zukan_words_018510(member_0, retained_1, 1u, retained_3);
    __nop();
    return result;
}

// File 0x00c240, text +0x00c0c0.
extern "C" unsigned zukan_direct_request_at_00c240(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_019ac4(member_0, retained_0, 1u, 0u);
    __nop();
    return result;
}

// File 0x00c254, text +0x00c0d4.
extern "C" unsigned zukan_direct_request_at_00c254(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c28c, text +0x00c10c.
extern "C" unsigned zukan_direct_request_at_00c28c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00b114(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c294, text +0x00c114.
extern "C" unsigned zukan_direct_request_at_00c294(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 272);
    unsigned result = cro_target_Zukan_words_018f5c(context_4, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c3d4, text +0x00c254.
extern "C" unsigned zukan_direct_request_at_00c3d4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c338(context_4, retained_1, retained_2, retained_3);
}

// File 0x00c5f8, text +0x00c478.
extern "C" unsigned zukan_direct_request_at_00c5f8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 3u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c604, text +0x00c484.
extern "C" unsigned zukan_direct_request_at_00c604(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_01847c(member_0, member_1, retained_0, member_0);
    __nop();
    return result;
}

// File 0x00c624, text +0x00c4a4.
extern "C" unsigned zukan_direct_request_at_00c624()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 212);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01841c(member_2, context_4, member_1, 0u);
    __nop();
    return result;
}

// File 0x00c648, text +0x00c4c8.
extern "C" unsigned zukan_direct_request_at_00c648(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_0183d8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c670, text +0x00c4f0.
extern "C" unsigned zukan_direct_request_at_00c670(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_023800(member_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c6ac, text +0x00c52c.
extern "C" unsigned zukan_direct_request_at_00c6ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_0238c0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c6dc, text +0x00c55c.
extern "C" unsigned zukan_direct_request_at_00c6dc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_018320(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c834, text +0x00c6b4.
extern "C" unsigned zukan_direct_request_at_00c834(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_018390(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c970, text +0x00c7f0.
extern "C" unsigned zukan_direct_request_at_00c970(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_0239a0(member_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c9ac, text +0x00c82c.
extern "C" unsigned zukan_direct_request_at_00c9ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_023ac4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cac8, text +0x00c948.
extern "C" unsigned zukan_direct_request_at_00cac8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00c5c0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cadc, text +0x00c95c.
extern "C" unsigned zukan_direct_request_at_00cadc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00c778(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cae4, text +0x00c964.
extern "C" unsigned zukan_direct_request_at_00cae4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_02656c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ce74, text +0x00ccf4.
extern "C" unsigned zukan_direct_request_at_00ce74()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_call_018868(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x00d46c, text +0x00d2ec.
extern "C" unsigned zukan_direct_request_at_00d46c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00cd34(static_cast<unsigned>((context_4 + 276u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d534, text +0x00d3b4.
extern "C" unsigned zukan_direct_request_at_00d534(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00ce28(static_cast<unsigned>((context_4 + 276u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d654, text +0x00d4d4.
extern "C" unsigned zukan_direct_request_at_00d654(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000458(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d674, text +0x00d4f4.
extern "C" unsigned zukan_direct_request_at_00d674(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000738(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d69c, text +0x00d51c.
extern "C" unsigned zukan_direct_request_at_00d69c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    const uintptr_t member_3 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    unsigned result = cro_target_Zukan_words_000740(member_2, member_3, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d6cc, text +0x00d54c.
extern "C" unsigned zukan_direct_request_at_00d6cc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_4 + 264u)), 1u, retained_3);
    __nop();
    return result;
}

// File 0x00d848, text +0x00d6c8.
extern "C" unsigned zukan_direct_request_at_00d848(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c6bc(retained_0, static_cast<unsigned>((context_4 + 264u)), 1u, retained_3);
    __nop();
    return result;
}

// File 0x00d8ac, text +0x00d72c.
extern "C" unsigned zukan_direct_request_at_00d8ac(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01a248(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00dc28, text +0x00daa8.
extern "C" unsigned zukan_direct_request_at_00dc28(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01b578(member_0, 3u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x00dc54, text +0x00dad4.
extern "C" unsigned zukan_direct_request_at_00dc54(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01ccf4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e370, text +0x00e1f0.
extern "C" unsigned zukan_direct_request_at_00e370(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 52);
    unsigned result = cro_target_Zukan_words_018118(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e8ac, text +0x00e72c.
extern "C" unsigned zukan_direct_request_at_00e8ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002b0(static_cast<unsigned>((context_4 + 8u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e9d4, text +0x00e854.
extern "C" unsigned zukan_direct_request_at_00e9d4(uintptr_t, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000298(member_0, retained_1, 75u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00ea54, text +0x00e8d4.
extern "C" unsigned zukan_direct_request_at_00ea54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000410(retained_0, retained_1, retained_2, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x00f080, text +0x00ef00.
extern "C" unsigned zukan_direct_request_at_00f080(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 1784);
    unsigned result = cro_target_Zukan_words_017b40(member_0, static_cast<unsigned>(((retained_1 + 1024u) + 264u)), member_1, retained_3);
    __nop();
    return result;
}

// File 0x00f23c, text +0x00f0bc.
extern "C" unsigned zukan_direct_request_at_00f23c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 4096u) + 1904u)), 0);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x00f274, text +0x00f0f4.
extern "C" unsigned zukan_direct_request_at_00f274(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 5120u) + 892u)), 0);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x00f4cc, text +0x00f34c.
extern "C" unsigned zukan_direct_request_at_00f4cc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 120);
    unsigned result = cro_target_Zukan_words_000560(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x00f738, text +0x00f5b8.
extern "C" unsigned zukan_direct_request_at_00f738(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 5120u) + 940u)), 0);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x00f950, text +0x00f7d0.
extern "C" unsigned zukan_direct_request_at_00f950()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, member_1, 0u, 1u);
    __nop();
    return result;
}

// File 0x0100b4, text +0x00ff34.
extern "C" unsigned zukan_direct_request_at_0100b4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 64);
    unsigned result = cro_target_Zukan_words_000380(member_0, retained_1, 1u, retained_3);
    __nop();
    return result;
}

// File 0x010864, text +0x0106e4.
extern "C" unsigned zukan_direct_request_at_010864(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0);
    unsigned result = cro_target_Zukan_words_000290(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010a30, text +0x0108b0.
extern "C" unsigned zukan_direct_request_at_010a30(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000200(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010e78, text +0x010cf8.
extern "C" unsigned zukan_direct_request_at_010e78(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017834(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011424, text +0x0112a4.
extern "C" unsigned zukan_direct_request_at_011424(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_010d1c(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0117cc, text +0x01164c.
extern "C" unsigned zukan_direct_request_at_0117cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011880, text +0x011700.
extern "C" unsigned zukan_direct_request_at_011880(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 152);
    unsigned result = cro_target_Zukan_words_0001b8(context_4, member_0, member_1, retained_3);
    __nop();
    return result;
}

// File 0x0118a0, text +0x011720.
extern "C" unsigned zukan_direct_request_at_0118a0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(396u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011a14, text +0x011894.
extern "C" unsigned zukan_direct_request_at_011a14(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01b578(member_0, 2u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x011c54, text +0x011ad4.
extern "C" unsigned zukan_direct_request_at_011c54(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01750c(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011cbc, text +0x011b3c.
extern "C" unsigned zukan_direct_request_at_011cbc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01200c(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012080, text +0x011f00.
extern "C" unsigned zukan_direct_request_at_012080(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_018768(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0122b0, text +0x012130.
extern "C" unsigned zukan_direct_request_at_0122b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 20);
    unsigned result = cro_target_Zukan_words_018118(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0122f4, text +0x012174.
extern "C" unsigned zukan_direct_request_at_0122f4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 76);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x012568, text +0x0123e8.
extern "C" unsigned zukan_direct_request_at_012568(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0173fc(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0127a0, text +0x012620.
extern "C" unsigned zukan_direct_request_at_0127a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000778(static_cast<unsigned>((context_4 + 16u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012840, text +0x0126c0.
extern "C" unsigned zukan_direct_request_at_012840(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 120);
    unsigned result = cro_target_Zukan_words_000490(member_0, static_cast<unsigned>((context_4 + 28u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0128d0, text +0x012750.
extern "C" unsigned zukan_direct_request_at_0128d0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000788(static_cast<unsigned>((context_4 + 28u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012b04, text +0x012984.
extern "C" unsigned zukan_direct_request_at_012b04(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0170e8(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012d0c, text +0x012b8c.
extern "C" unsigned zukan_direct_request_at_012d0c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012dc4, text +0x012c44.
extern "C" unsigned zukan_direct_request_at_012dc4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_0001c0(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012ddc, text +0x012c5c.
extern "C" unsigned zukan_direct_request_at_012ddc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000288(member_0, 122u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012dec, text +0x012c6c.
extern "C" unsigned zukan_direct_request_at_012dec(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000290(member_0, 76u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012dfc, text +0x012c7c.
extern "C" unsigned zukan_direct_request_at_012dfc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000288(member_0, 109u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012ee0, text +0x012d60.
extern "C" unsigned zukan_direct_request_at_012ee0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(retained_1), 0);
    unsigned result = cro_target_Zukan_words_01cad4(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0132dc, text +0x01315c.
extern "C" unsigned zukan_direct_request_at_0132dc()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 388);
    unsigned result = cro_target_Zukan_words_000410(member_0, member_1, 12u, static_cast<unsigned>((context_4 + 8u)));
    __nop();
    return result;
}

// File 0x0134d0, text +0x013350.
extern "C" unsigned zukan_direct_request_at_0134d0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 2);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 0);
    unsigned result = cro_target_Zukan_words_000348(member_1, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013cd0, text +0x013b50.
extern "C" unsigned zukan_direct_request_at_013cd0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    unsigned result = cro_target_Zukan_words_000870(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013d8c, text +0x013c0c.
extern "C" unsigned zukan_direct_request_at_013d8c()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 72);
    unsigned result = cro_target_Zukan_words_000878(member_0, 0u, member_1, 0u);
    __nop();
    return result;
}

// File 0x013da0, text +0x013c20.
extern "C" unsigned zukan_direct_request_at_013da0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000880(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x013e04, text +0x013c84.
extern "C" unsigned zukan_direct_request_at_013e04(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    unsigned result = cro_target_Zukan_words_000888(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013e20, text +0x013ca0.
extern "C" unsigned zukan_direct_request_at_013e20(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    unsigned result = cro_target_Zukan_words_000898(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013fb8, text +0x013e38.
extern "C" unsigned zukan_direct_request_at_013fb8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01bc94(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0141b8, text +0x014038.
extern "C" unsigned zukan_direct_request_at_0141b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000378(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0147d4, text +0x014654.
extern "C" unsigned zukan_direct_request_at_0147d4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_000770(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014800, text +0x014680.
extern "C" unsigned zukan_direct_request_at_014800(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    unsigned result = cro_target_Zukan_words_000918(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014814, text +0x014694.
extern "C" unsigned zukan_direct_request_at_014814()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    unsigned result = cro_target_Zukan_words_000920(member_0, 0u, 0u, 0u);
    __nop();
    return result;
}

// File 0x014894, text +0x014714.
extern "C" unsigned zukan_direct_request_at_014894(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 68);
    unsigned result = cro_target_Zukan_words_000940(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0148a8, text +0x014728.
extern "C" unsigned zukan_direct_request_at_0148a8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 68);
    unsigned result = cro_target_Zukan_words_000948(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0148b0, text +0x014730.
extern "C" unsigned zukan_direct_request_at_0148b0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 72);
    unsigned result = cro_target_Zukan_words_000950(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0148d4, text +0x014754.
extern "C" unsigned zukan_direct_request_at_0148d4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 68);
    unsigned result = cro_target_Zukan_words_000968(member_0, 0u, member_1, 0u);
    __nop();
    return result;
}

// File 0x0148e8, text +0x014768.
extern "C" unsigned zukan_direct_request_at_0148e8()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 72);
    unsigned result = cro_target_Zukan_words_000970(member_0, 0u, member_1, 0u);
    __nop();
    return result;
}

// File 0x0149ac, text +0x01482c.
extern "C" unsigned zukan_direct_request_at_0149ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_000988(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014a90, text +0x014910.
extern "C" unsigned zukan_direct_request_at_014a90(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_000998(retained_0, member_0, 0u, retained_3);
    __nop();
    return result;
}

// File 0x014ab4, text +0x014934.
extern "C" unsigned zukan_direct_request_at_014ab4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_0009a8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014bb8, text +0x014a38.
extern "C" unsigned zukan_direct_request_at_014bb8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 232);
    unsigned result = cro_target_Zukan_words_025c48(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014c4c, text +0x014acc.
extern "C" unsigned zukan_direct_request_at_014c4c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(364u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014dec, text +0x014c6c.
extern "C" unsigned zukan_direct_request_at_014dec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_010ed8(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015004, text +0x014e84.
extern "C" unsigned zukan_direct_request_at_015004(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01533c(context_4, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01504c, text +0x014ecc.
extern "C" unsigned zukan_direct_request_at_01504c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01533c(context_4, static_cast<unsigned>(static_cast<uintptr_t>(-1)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015a1c, text +0x01589c.
extern "C" unsigned zukan_direct_request_at_015a1c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b9b4(static_cast<unsigned>((context_4 + 880u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015d70, text +0x015bf0.
extern "C" unsigned zukan_direct_request_at_015d70()
{
    unsigned result = cro_target_Zukan_words_000568(context_4, 1u, 5u, 0u);
    __nop();
    return result;
}

// File 0x0160b8, text +0x015f38.
extern "C" unsigned zukan_direct_request_at_0160b8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_002e50(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0160dc, text +0x015f5c.
extern "C" unsigned zukan_direct_request_at_0160dc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_002ebc(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016100, text +0x015f80.
extern "C" unsigned zukan_direct_request_at_016100(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_01a850(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01611c, text +0x015f9c.
extern "C" unsigned zukan_direct_request_at_01611c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    unsigned result = cro_target_Zukan_words_01a7ac(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01624c, text +0x0160cc.
extern "C" unsigned zukan_direct_request_at_01624c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0036f4(context_4, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016264, text +0x0160e4.
extern "C" unsigned zukan_direct_request_at_016264(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0037c0(context_4, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01627c, text +0x0160fc.
extern "C" unsigned zukan_direct_request_at_01627c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0036f4(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016294, text +0x016114.
extern "C" unsigned zukan_direct_request_at_016294(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0037c0(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016360, text +0x0161e0.
extern "C" unsigned zukan_direct_request_at_016360(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b4dc(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0165d4, text +0x016454.
extern "C" void zukan_direct_request_at_0165d4(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    context_4 = cro_target_Zukan_words_000198(retained_0, retained_1, member_0, member_0);
}

// File 0x016688, text +0x016508.
extern "C" unsigned zukan_direct_request_at_016688(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(240u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0167ec, text +0x01666c.
extern "C" unsigned zukan_direct_request_at_0167ec(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_0009f8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016800, text +0x016680.
extern "C" unsigned zukan_direct_request_at_016800()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000a00(member_0, 4u, 0u, 1u);
    __nop();
    return result;
}

// File 0x016a1c, text +0x01689c.
extern "C" unsigned zukan_direct_request_at_016a1c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    unsigned result = cro_target_Zukan_words_019ca0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016ba8, text +0x016a28.
extern "C" unsigned zukan_direct_request_at_016ba8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017090(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016bd8, text +0x016a58.
extern "C" unsigned zukan_direct_request_at_016bd8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    const uintptr_t member_3 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    unsigned result = cro_target_Zukan_words_000738(member_2, member_3, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016c18, text +0x016a98.
extern "C" unsigned zukan_direct_request_at_016c18(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000460(member_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017160, text +0x016fe0.
extern "C" unsigned zukan_direct_request_at_017160(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000790(retained_2, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01797c, text +0x0177fc.
extern "C" unsigned zukan_direct_request_at_01797c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025c14(context_4, 10u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017a00, text +0x017880.
extern "C" void zukan_direct_request_at_017a00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    context_4 = cro_target_Zukan_words_000650(retained_0, retained_1, 128u, retained_3);
}

// File 0x017a44, text +0x0178c4.
extern "C" unsigned zukan_direct_request_at_017a44(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000668(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01835c, text +0x0181dc.
extern "C" unsigned zukan_direct_request_at_01835c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000a78(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018458, text +0x0182d8.
extern "C" unsigned zukan_direct_request_at_018458(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000a88(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018674, text +0x0184f4.
extern "C" unsigned zukan_direct_request_at_018674(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_005394(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01867c, text +0x0184fc.
extern "C" unsigned zukan_direct_request_at_01867c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_006138(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018750, text +0x0185d0.
extern "C" unsigned zukan_direct_request_at_018750(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ac0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018958, text +0x0187d8.
extern "C" unsigned zukan_direct_request_at_018958(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_006024(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018e40, text +0x018cc0.
extern "C" unsigned zukan_direct_request_at_018e40(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 864);
    unsigned result = cro_target_Zukan_words_02067c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018f2c, text +0x018dac.
extern "C" unsigned zukan_direct_request_at_018f2c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 164);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1072);
    unsigned result = cro_target_Zukan_words_002b38(member_0, retained_1, member_1, retained_3);
    __nop();
    return result;
}

// File 0x019044, text +0x018ec4.
extern "C" unsigned zukan_direct_request_at_019044()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(member_0), 7u, 9u);
    __nop();
    return result;
}

// File 0x019468, text +0x0192e8.
extern "C" unsigned zukan_direct_request_at_019468(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b38(retained_0, retained_1, context_4, retained_3);
    __nop();
    return result;
}

// File 0x019a6c, text +0x0198ec.
extern "C" void zukan_direct_request_at_019a6c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = cro_target_Zukan_two_000b78(retained_0, retained_1);
}

// File 0x019a7c, text +0x0198fc.
extern "C" void zukan_direct_request_at_019a7c(uintptr_t retained_0)
{
    context_4 = cro_target_Zukan_two_000b78(retained_0, 3168u);
}

// File 0x019bac, text +0x019a2c.
extern "C" unsigned zukan_direct_request_at_019bac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c714(retained_0, static_cast<unsigned>((context_4 + 356u)), 4u, retained_3);
    __nop();
    return result;
}

// File 0x01a288, text +0x01a108.
extern "C" unsigned zukan_direct_request_at_01a288(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_000c10(static_cast<unsigned>((member_0 + 76u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a378, text +0x01a1f8.
extern "C" unsigned zukan_direct_request_at_01a378(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013758(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a4c8, text +0x01a348.
extern "C" unsigned zukan_direct_request_at_01a4c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_0001a0(72u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a500, text +0x01a380.
extern "C" unsigned zukan_direct_request_at_01a500(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a9cc, text +0x01a84c.
extern "C" unsigned zukan_direct_request_at_01a9cc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 324);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(member_0), 68);
    return cro_target_Zukan_words_01aa70(member_0, static_cast<unsigned>(((member_1 & 254u) | 1u)), retained_2, retained_3);
}

// File 0x01aed4, text +0x01ad54.
extern "C" unsigned zukan_direct_request_at_01aed4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 0u, context_4, retained_3);
    __nop();
    return result;
}

// File 0x01b15c, text +0x01afdc.
extern "C" unsigned zukan_direct_request_at_01b15c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c70(context_4, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01b184, text +0x01b004.
extern "C" unsigned zukan_direct_request_at_01b184(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c70(context_4, 3u, 2u, retained_3);
    __nop();
    return result;
}

// File 0x01b8c4, text +0x01b744.
extern "C" unsigned zukan_direct_request_at_01b8c4(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, retained_1, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01be9c, text +0x01bd1c.
extern "C" unsigned zukan_direct_request_at_01be9c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000348(retained_0, static_cast<unsigned>((context_4 & 255u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c11c, text +0x01bf9c.
extern "C" unsigned zukan_direct_request_at_01c11c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(retained_0, context_4, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ce94, text +0x01cd14.
extern "C" unsigned zukan_direct_request_at_01ce94(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013668(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d20c, text +0x01d08c.
extern "C" unsigned zukan_direct_request_at_01d20c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_0012bc(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d2e8, text +0x01d168.
extern "C" unsigned zukan_direct_request_at_01d2e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_00188c(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01d3b8, text +0x01d238.
extern "C" unsigned zukan_direct_request_at_01d3b8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 64);
    unsigned result = cro_target_Zukan_words_000228(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d510, text +0x01d390.
extern "C" unsigned zukan_direct_request_at_01d510(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 64);
    unsigned result = cro_target_Zukan_words_000228(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d534, text +0x01d3b4.
extern "C" unsigned zukan_direct_request_at_01d534(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_016e40(member_0, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01d804, text +0x01d684.
extern "C" unsigned zukan_direct_request_at_01d804(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01d560(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d834, text +0x01d6b4.
extern "C" unsigned zukan_direct_request_at_01d834(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016b34(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d850, text +0x01d6d0.
extern "C" unsigned zukan_direct_request_at_01d850(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0169d0(context_4, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d97c, text +0x01d7fc.
extern "C" unsigned zukan_direct_request_at_01d97c(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    unsigned result = cro_target_Zukan_words_016828(member_0, member_1, retained_0, member_0);
    __nop();
    return result;
}

// File 0x01d998, text +0x01d818.
extern "C" unsigned zukan_direct_request_at_01d998(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 10u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d9a4, text +0x01d824.
extern "C" unsigned zukan_direct_request_at_01d9a4(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    unsigned result = cro_target_Zukan_words_0166fc(member_0, member_1, retained_0, member_0);
    __nop();
    return result;
}

// File 0x01d9e0, text +0x01d860.
extern "C" unsigned zukan_direct_request_at_01d9e0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_000260(retained_0, 512u, member_1, retained_3);
    __nop();
    return result;
}

// File 0x01da9c, text +0x01d91c.
extern "C" unsigned zukan_direct_request_at_01da9c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000450(member_2, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dabc, text +0x01d93c.
extern "C" unsigned zukan_direct_request_at_01dabc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000d50(member_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01db3c, text +0x01d9bc.
extern "C" unsigned zukan_direct_request_at_01db3c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016f38(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01db60, text +0x01d9e0.
extern "C" unsigned zukan_direct_request_at_01db60(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0169d0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01db74, text +0x01d9f4.
extern "C" unsigned zukan_direct_request_at_01db74(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000738(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dbf0, text +0x01da70.
extern "C" unsigned zukan_direct_request_at_01dbf0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dc0c, text +0x01da8c.
extern "C" unsigned zukan_direct_request_at_01dc0c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(240u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dc50, text +0x01dad0.
extern "C" unsigned zukan_direct_request_at_01dc50(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_016f28(member_0, static_cast<unsigned>((context_4 + 140u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dc5c, text +0x01dadc.
extern "C" unsigned zukan_direct_request_at_01dc5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    unsigned result = cro_target_Zukan_words_016e40(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01dd24, text +0x01dba4.
extern "C" unsigned zukan_direct_request_at_01dd24(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_016060(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01dd5c, text +0x01dbdc.
extern "C" unsigned zukan_direct_request_at_01dd5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 1u, 0u, retained_3);
}

// File 0x01ddb8, text +0x01dc38.
extern "C" unsigned zukan_direct_request_at_01ddb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 3u, 0u, retained_3);
}

// File 0x01dde4, text +0x01dc64.
extern "C" unsigned zukan_direct_request_at_01dde4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 4u, 0u, retained_3);
}

// File 0x01de10, text +0x01dc90.
extern "C" unsigned zukan_direct_request_at_01de10(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 5u, 0u, retained_3);
}

// File 0x01de3c, text +0x01dcbc.
extern "C" unsigned zukan_direct_request_at_01de3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 6u, 0u, retained_3);
}

// File 0x01de68, text +0x01dce8.
extern "C" unsigned zukan_direct_request_at_01de68(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 7u, 0u, retained_3);
}

// File 0x01de94, text +0x01dd14.
extern "C" unsigned zukan_direct_request_at_01de94(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01dd94(member_0, 8u, 0u, retained_3);
}

// File 0x01df98, text +0x01de18.
extern "C" unsigned zukan_direct_request_at_01df98(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 228);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 220);
    unsigned result = cro_target_Zukan_words_00c590(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dfc4, text +0x01de44.
extern "C" unsigned zukan_direct_request_at_01dfc4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_01a418(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e1ec, text +0x01e06c.
extern "C" unsigned zukan_direct_request_at_01e1ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 172);
    unsigned result = cro_target_Zukan_words_000560(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x01e210, text +0x01e090.
extern "C" unsigned zukan_direct_request_at_01e210(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 168);
    unsigned result = cro_target_Zukan_words_000560(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x01e2d4, text +0x01e154.
extern "C" unsigned zukan_direct_request_at_01e2d4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 7u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e4f4, text +0x01e374.
extern "C" unsigned zukan_direct_request_at_01e4f4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_2), 0);
    unsigned result = cro_target_Zukan_words_000d68(member_3, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e60c, text +0x01e48c.
extern "C" unsigned zukan_direct_request_at_01e60c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_2), 0);
    unsigned result = cro_target_Zukan_words_000d80(member_3, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e6c8, text +0x01e548.
extern "C" unsigned zukan_direct_request_at_01e6c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000458(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e714, text +0x01e594.
extern "C" unsigned zukan_direct_request_at_01e714(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    const uintptr_t member_3 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    unsigned result = cro_target_Zukan_words_000740(member_2, member_3, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e758, text +0x01e5d8.
extern "C" unsigned zukan_direct_request_at_01e758(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 180);
    unsigned result = cro_target_Zukan_words_016e40(member_0, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01e810, text +0x01e690.
extern "C" unsigned zukan_direct_request_at_01e810(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 180);
    unsigned result = cro_target_Zukan_words_016ec8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e974, text +0x01e7f4.
extern "C" unsigned zukan_direct_request_at_01e974(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(8u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01eb98, text +0x01ea18.
extern "C" unsigned zukan_direct_request_at_01eb98(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000da8(member_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ec28, text +0x01eaa8.
extern "C" unsigned zukan_direct_request_at_01ec28(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 180);
    unsigned result = cro_target_Zukan_words_016f28(member_0, static_cast<unsigned>((context_4 + 188u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ec34, text +0x01eab4.
extern "C" unsigned zukan_direct_request_at_01ec34(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 180);
    unsigned result = cro_target_Zukan_words_016e40(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01ee98, text +0x01ed18.
extern "C" unsigned zukan_direct_request_at_01ee98(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_015a7c(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01eec8, text +0x01ed48.
extern "C" unsigned zukan_direct_request_at_01eec8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01ef00(member_0, 1u, 0u, retained_3);
}

// File 0x01ef24, text +0x01eda4.
extern "C" unsigned zukan_direct_request_at_01ef24(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01ef00(member_0, 3u, 0u, retained_3);
}

// File 0x01ef50, text +0x01edd0.
extern "C" unsigned zukan_direct_request_at_01ef50(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    return cro_target_Zukan_words_01ef00(member_0, 4u, 0u, retained_3);
}

// File 0x01f348, text +0x01f1c8.
extern "C" unsigned zukan_direct_request_at_01f348()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_call_018868(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x01f630, text +0x01f4b0.
extern "C" unsigned zukan_direct_request_at_01f630(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 160);
    unsigned result = cro_target_Zukan_words_019ca0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f81c, text +0x01f69c.
extern "C" unsigned zukan_direct_request_at_01f81c(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 220);
    unsigned result = cro_target_Zukan_words_000520(retained_0, retained_1, 0u, member_0);
    __nop();
    return result;
}

// File 0x01fa90, text +0x01f910.
extern "C" unsigned zukan_direct_request_at_01fa90(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01fe54, text +0x01fcd4.
extern "C" unsigned zukan_direct_request_at_01fe54(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_01573c(member_0, 2u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01ffbc, text +0x01fe3c.
extern "C" unsigned zukan_direct_request_at_01ffbc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 232);
    unsigned result = cro_target_Zukan_words_025c5c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020028, text +0x01fea8.
extern "C" unsigned zukan_direct_request_at_020028(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 232);
    unsigned result = cro_target_Zukan_words_010394(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020068, text +0x01fee8.
extern "C" unsigned zukan_direct_request_at_020068(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 252);
    unsigned result = cro_target_Zukan_words_018970(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0200a4, text +0x01ff24.
extern "C" unsigned zukan_direct_request_at_0200a4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 232);
    unsigned result = cro_target_Zukan_words_00f03c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020298, text +0x020118.
extern "C" unsigned zukan_direct_request_at_020298()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 132);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 152);
    unsigned result = cro_target_Zukan_words_0001b8(context_4, member_0, member_1, 6u);
    __nop();
    return result;
}

// File 0x0202c8, text +0x020148.
extern "C" unsigned zukan_direct_request_at_0202c8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 5u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020358, text +0x0201d8.
extern "C" unsigned zukan_direct_request_at_020358(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(context_4, 3u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020838, text +0x0206b8.
extern "C" unsigned zukan_direct_request_at_020838(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0206ac(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020864, text +0x0206e4.
extern "C" unsigned zukan_direct_request_at_020864(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0150a0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020b18, text +0x020998.
extern "C" unsigned zukan_direct_request_at_020b18(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 20u, context_4);
    __nop();
    return result;
}

// File 0x020d08, text +0x020b88.
extern "C" unsigned zukan_direct_request_at_020d08(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_words_014ce8(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x021014, text +0x020e94.
extern "C" unsigned zukan_direct_request_at_021014(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    unsigned result = cro_target_Zukan_words_016e40(member_0, 1u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x021178, text +0x020ff8.
extern "C" unsigned zukan_direct_request_at_021178(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(52u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0212a8, text +0x021128.
extern "C" unsigned zukan_direct_request_at_0212a8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    unsigned result = cro_target_Zukan_words_016ec8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0212b0, text +0x021130.
extern "C" unsigned zukan_direct_request_at_0212b0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 124);
    unsigned result = cro_target_Zukan_words_016f28(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0212bc, text +0x02113c.
extern "C" unsigned zukan_direct_request_at_0212bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 112);
    unsigned result = cro_target_Zukan_words_016e40(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x021628, text +0x0214a8.
extern "C" unsigned zukan_direct_request_at_021628(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018f9c(context_4, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021868, text +0x0216e8.
extern "C" unsigned zukan_direct_request_at_021868()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    unsigned result = cro_target_Zukan_three_014b78(member_0, 1u, 0u);
    __nop();
    return result;
}

// File 0x021a30, text +0x0218b0.
extern "C" unsigned zukan_direct_request_at_021a30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 2u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021a40, text +0x0218c0.
extern "C" unsigned zukan_direct_request_at_021a40(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 3u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021a90, text +0x021910.
extern "C" unsigned zukan_direct_request_at_021a90(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 15u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021aa0, text +0x021920.
extern "C" unsigned zukan_direct_request_at_021aa0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 16u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021ac0, text +0x021940.
extern "C" unsigned zukan_direct_request_at_021ac0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 18u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021b20, text +0x0219a0.
extern "C" unsigned zukan_direct_request_at_021b20(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 92);
    unsigned result = cro_target_Zukan_words_014ad4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021b6c, text +0x0219ec.
extern "C" unsigned zukan_direct_request_at_021b6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_014660(member_0, member_1, 0u, retained_3);
    __nop();
    return result;
}

// File 0x021b88, text +0x021a08.
extern "C" unsigned zukan_direct_request_at_021b88(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_01452c(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021c18, text +0x021a98.
extern "C" unsigned zukan_direct_request_at_021c18(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0144fc(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021c80, text +0x021b00.
extern "C" unsigned zukan_direct_request_at_021c80(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 5u, retained_2, member_0);
    __nop();
    return result;
}

// File 0x021c9c, text +0x021b1c.
extern "C" unsigned zukan_direct_request_at_021c9c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 6u, retained_2, member_0);
    __nop();
    return result;
}

// File 0x021cd4, text +0x021b54.
extern "C" unsigned zukan_direct_request_at_021cd4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 8u, retained_2, member_0);
    __nop();
    return result;
}

// File 0x021d10, text +0x021b90.
extern "C" unsigned zukan_direct_request_at_021d10(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_014170(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021d44, text +0x021bc4.
extern "C" unsigned zukan_direct_request_at_021d44(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000de8(member_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021d54, text +0x021bd4.
extern "C" unsigned zukan_direct_request_at_021d54(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96);
    const uintptr_t member_4 = field<const uintptr_t>(reinterpret_cast<const void *>(member_2), 0);
    return cro_target_Zukan_words_021d7c(member_3, member_1, member_4, retained_3);
}

// File 0x021e00, text +0x021c80.
extern "C" unsigned zukan_direct_request_at_021e00(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021e30, text +0x021cb0.
extern "C" unsigned zukan_direct_request_at_021e30(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 12u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021fe4, text +0x021e64.
extern "C" unsigned zukan_direct_request_at_021fe4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_014404(member_1, 2u, retained_2, member_0);
    __nop();
    return result;
}

// File 0x0220b0, text +0x021f30.
extern "C" unsigned zukan_direct_request_at_0220b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013ea0(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022168, text +0x021fe8.
extern "C" unsigned zukan_direct_request_at_022168(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 2u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x022178, text +0x021ff8.
extern "C" unsigned zukan_direct_request_at_022178(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 3u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x022188, text +0x022008.
extern "C" unsigned zukan_direct_request_at_022188(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 4u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x022198, text +0x022018.
extern "C" unsigned zukan_direct_request_at_022198(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 5u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x0221a8, text +0x022028.
extern "C" unsigned zukan_direct_request_at_0221a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 6u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x0221b8, text +0x022038.
extern "C" unsigned zukan_direct_request_at_0221b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 7u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x0221c8, text +0x022048.
extern "C" unsigned zukan_direct_request_at_0221c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013e60(member_0, 8u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x022234, text +0x0220b4.
extern "C" unsigned zukan_direct_request_at_022234(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_023448(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02224c, text +0x0220cc.
extern "C" unsigned zukan_direct_request_at_02224c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0234d4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022260, text +0x0220e0.
extern "C" unsigned zukan_direct_request_at_022260(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_023cf4(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022274, text +0x0220f4.
extern "C" unsigned zukan_direct_request_at_022274(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_013cf0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022288, text +0x022108.
extern "C" unsigned zukan_direct_request_at_022288(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_023bc0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02229c, text +0x02211c.
extern "C" unsigned zukan_direct_request_at_02229c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_023650(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0222b0, text +0x022130.
extern "C" unsigned zukan_direct_request_at_0222b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_023b94(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0223bc, text +0x02223c.
extern "C" unsigned zukan_direct_request_at_0223bc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_00a318(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0223dc, text +0x02225c.
extern "C" unsigned zukan_direct_request_at_0223dc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_025c00(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022530, text +0x0223b0.
extern "C" unsigned zukan_direct_request_at_022530(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e28(retained_0, 4u, static_cast<unsigned>((context_4 + 64u)), retained_3);
    __nop();
    return result;
}

// File 0x022548, text +0x0223c8.
extern "C" unsigned zukan_direct_request_at_022548(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(812u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022560, text +0x0223e0.
extern "C" unsigned zukan_direct_request_at_022560(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000770(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0225ac, text +0x02242c.
extern "C" unsigned zukan_direct_request_at_0225ac(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0129dc(retained_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0225bc, text +0x02243c.
extern "C" unsigned zukan_direct_request_at_0225bc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(24u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0225d8, text +0x022458.
extern "C" unsigned zukan_direct_request_at_0225d8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(4u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0225fc, text +0x02247c.
extern "C" unsigned zukan_direct_request_at_0225fc(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(312u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0226e4, text +0x022564.
extern "C" unsigned zukan_direct_request_at_0226e4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    unsigned result = cro_target_Zukan_words_000e48(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02270c, text +0x02258c.
extern "C" unsigned zukan_direct_request_at_02270c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(128u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02275c, text +0x0225dc.
extern "C" unsigned zukan_direct_request_at_02275c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_01a21c(member_0, 11u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022774, text +0x0225f4.
extern "C" unsigned zukan_direct_request_at_022774(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 116);
    unsigned result = cro_target_Zukan_words_000e58(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022788, text +0x022608.
extern "C" unsigned zukan_direct_request_at_022788(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(552u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0227a0, text +0x022620.
extern "C" unsigned zukan_direct_request_at_0227a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 116);
    unsigned result = cro_target_Zukan_words_023f1c(retained_0, member_0, member_1, retained_3);
    __nop();
    return result;
}

// File 0x0227e8, text +0x022668.
extern "C" unsigned zukan_direct_request_at_0227e8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_013c58(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02281c, text +0x02269c.
extern "C" unsigned zukan_direct_request_at_02281c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_013be0(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022834, text +0x0226b4.
extern "C" unsigned zukan_direct_request_at_022834(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_013ac8(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022870, text +0x0226f0.
extern "C" unsigned zukan_direct_request_at_022870()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_call_018868(reinterpret_cast<void *>(member_0));
    __nop();
    return result;
}

// File 0x022890, text +0x022710.
extern "C" unsigned zukan_direct_request_at_022890(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_026508(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0228c4, text +0x022744.
extern "C" unsigned zukan_direct_request_at_0228c4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96);
    unsigned result = cro_target_Zukan_words_013928(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022930, text +0x0227b0.
extern "C" unsigned zukan_direct_request_at_022930(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    unsigned result = cro_target_Zukan_words_0138f8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022a14, text +0x022894.
extern "C" unsigned zukan_direct_request_at_022a14(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 108);
    unsigned result = cro_target_Zukan_words_013808(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022ac8, text +0x022948.
extern "C" unsigned zukan_direct_request_at_022ac8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44);
    unsigned result = cro_target_Zukan_words_023d24(retained_0, member_0, member_1, retained_3);
    __nop();
    return result;
}

// File 0x022ad4, text +0x022954.
extern "C" unsigned zukan_direct_request_at_022ad4()
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 48);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 88);
    unsigned result = cro_target_Zukan_words_023aec(member_0, member_1, member_2, member_3);
    __nop();
    return result;
}

// File 0x022d20, text +0x022ba0.
extern "C" unsigned zukan_direct_request_at_022d20(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96);
    const uintptr_t member_4 = field<const uintptr_t>(reinterpret_cast<const void *>(member_2), 0);
    return cro_target_Zukan_words_022d48(member_3, member_1, member_4, retained_3);
}

// File 0x022ed0, text +0x022d50.
extern "C" unsigned zukan_direct_request_at_022ed0(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(36u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022fe8, text +0x022e68.
extern "C" unsigned zukan_direct_request_at_022fe8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_0001a0(44u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0230e8, text +0x022f68.
extern "C" unsigned zukan_direct_request_at_0230e8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023110, text +0x022f90.
extern "C" unsigned zukan_direct_request_at_023110(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02311c, text +0x022f9c.
extern "C" unsigned zukan_direct_request_at_02311c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023128, text +0x022fa8.
extern "C" unsigned zukan_direct_request_at_023128(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023134, text +0x022fb4.
extern "C" unsigned zukan_direct_request_at_023134(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 20);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023140, text +0x022fc0.
extern "C" unsigned zukan_direct_request_at_023140(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0231c0, text +0x023040.
extern "C" unsigned zukan_direct_request_at_0231c0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36);
    unsigned result = cro_target_Zukan_words_000428(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023274, text +0x0230f4.
extern "C" unsigned zukan_direct_request_at_023274(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40);
    unsigned result = cro_target_Zukan_words_000690(retained_0, member_0, member_0, retained_3);
    __nop();
    return result;
}

// File 0x0232d8, text +0x023158.
extern "C" unsigned zukan_direct_request_at_0232d8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e70(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023698, text +0x023518.
extern "C" unsigned zukan_direct_request_at_023698(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    unsigned result = cro_target_Zukan_words_000e90(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0236ac, text +0x02352c.
extern "C" unsigned zukan_direct_request_at_0236ac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 24);
    unsigned result = cro_target_Zukan_words_000e98(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023854, text +0x0236d4.
extern "C" unsigned zukan_direct_request_at_023854(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 488);
    unsigned result = cro_target_Zukan_words_000ea0(member_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0239f0, text +0x023870.
extern "C" unsigned zukan_direct_request_at_0239f0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_0001d0(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023a7c, text +0x0238fc.
extern "C" unsigned zukan_direct_request_at_023a7c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 496);
    unsigned result = cro_target_Zukan_words_000200(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023e58, text +0x023cd8.
extern "C" unsigned zukan_direct_request_at_023e58(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_023c48(context_4, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023e70, text +0x023cf0.
extern "C" unsigned zukan_direct_request_at_023e70(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 60);
    unsigned result = cro_target_Zukan_words_000ed8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023ec8, text +0x023d48.
extern "C" unsigned zukan_direct_request_at_023ec8(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uint8_t>(reinterpret_cast<const void *>(context_4), 78);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(context_4), 76);
    unsigned result = cro_target_Zukan_words_0004f0(retained_0, member_1, member_0, retained_0);
    __nop();
    return result;
}
#endif

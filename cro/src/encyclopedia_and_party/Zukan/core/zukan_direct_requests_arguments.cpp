#ifdef NON_MATCHING
// The words interfaces model live argument registers, without assigning a
// prototype to the destination. Local jumps represent shared continuations.
// Call-site providers take the original live inputs and form the arguments
// for the recovered module or import call. The original caller retains
// its own frame. A trailing __nop() prevents tail-call optimization
// for calls that resume in the caller. It is outside the placed range.
#include "../../../leaf_fields.hpp"

using cro::field;
extern "C" {
bool cro_target_Zukan_call_01ca80(void *, unsigned);
bool cro_target_Zukan_call_02180c(void *);
unsigned cro_target_Zukan_call_019da4(void *);
unsigned cro_target_Zukan_call_01cfe0(void *, unsigned, unsigned);
unsigned cro_target_Zukan_one_0001d8(unsigned);
unsigned cro_target_Zukan_one_0001e8(unsigned);
unsigned cro_target_Zukan_one_0001f8(unsigned);
unsigned cro_target_Zukan_words_000180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000190(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000198(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0001e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000200(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000208(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000210(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000218(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000220(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000228(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000230(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000238(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000240(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000248(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000250(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000260(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000270(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000278(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000280(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000288(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000298(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0002f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000300(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000308(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000310(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000318(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000340(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000348(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000350(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000358(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000360(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000368(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000370(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000378(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000388(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000398(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0003f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000408(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000410(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000418(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000420(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000428(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000448(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000450(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000458(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000468(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000478(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0004f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000500(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000510(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000518(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000548(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000550(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000558(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000560(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000568(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000570(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000588(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000590(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000598(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0005f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000600(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000610(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000618(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000628(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000630(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000638(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000640(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000648(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000658(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000668(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000670(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000690(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0006f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000708(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000710(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000718(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000740(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000748(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000760(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000770(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000780(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000798(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0007e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000800(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000808(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000810(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000818(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000820(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000828(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000830(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000890(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0008d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000900(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000910(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000928(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000958(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000960(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000980(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000988(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0009e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000a98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000aa8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ab8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ac8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ae8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000b98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ba8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000be8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bf0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000bf8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c78(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000c98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cc8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ce8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000cf8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d78(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000d88(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000da0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000db8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000dd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000dd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000de0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000df8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000e88(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000eb0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000eb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ed0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000ee0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000f00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000f08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000f10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000f18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_000f20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0011b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0012bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001314(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0015f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001608(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00160c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00164c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001704(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001808(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001844(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001860(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00188c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001a18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001b1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001b20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_001bd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002078(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0020cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002238(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002314(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002878(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00288c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002a1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002a50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_002d74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003154(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003418(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003564(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0037b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00387c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00388c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0039b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003a3c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003aa0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003ba8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003bc4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003d94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003da0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003f1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003f24(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_003f3c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004428(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004540(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004554(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0045d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004718(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00473c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004748(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00476c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004790(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0048e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004920(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004924(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00492c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004b54(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004b98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004ba8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004c0c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004c40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004d40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004dfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004e50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004f8c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004fb4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_004fdc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0050d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005768(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005808(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0058c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005908(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005910(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005a94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005b44(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005cd4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_005cd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00639c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006420(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0064dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0066c8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0067c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00680c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0069b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006bb4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006bb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006c38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006f54(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006fc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_006fd4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0071dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0071e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0072c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007328(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0073dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00748c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00768c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0079f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007b9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007d00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007d0c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007d40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_007ef0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008084(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0080f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008134(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0081bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008268(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008368(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008544(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00865c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008830(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008c4c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008c58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008d68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_008f44(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0090bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009518(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009724(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00999c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009a00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009a5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009ab8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009b14(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009b70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009bd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009c68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009cdc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009d50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009db4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009e18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009e7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009edc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009f3c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009f9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_009ffc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a06c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a0cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a1e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a2f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a340(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a370(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a468(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a568(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a7c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a7e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00a944(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ab78(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ab8c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00abd4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00acfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ada0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00adcc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ae40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00afd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b018(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b0fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b5a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b744(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b8ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b928(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00b9c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ba0c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00bd7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00bdf8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00be2c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00bf58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c1ec(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c28c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c338(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c3c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c3f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c6d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c6d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c84c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c9d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00c9d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ca50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00cae4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ce28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00cf88(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00d294(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00d2f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00d628(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00d6bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00d948(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00dc1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00dd7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00df08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e180(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e2dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e3a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e3c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e580(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e5a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e67c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e75c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00e964(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ecd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00f020(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00f10c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00f638(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00f834(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00fa44(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00fba0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00fd8c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00fda8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_00ff3c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010108(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010290(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0102f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010308(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01033c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0103c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0105c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0109bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0109d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010c9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010d50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_010f7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011040(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011094(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0110b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0110e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0110e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01124c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011484(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011728(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0117b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011988(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011a08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011b74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011bb4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011bf0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011cac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011cbc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_011ecc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01212c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01215c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012384(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0123d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0125b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012874(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0128f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012bbc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012be4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012be8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012c90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012d48(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012e58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_012f18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013058(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013154(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013160(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0131cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013464(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01352c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01353c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013618(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013640(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01364c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013668(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013758(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013928(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013a04(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013b08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013c98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013d38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013e60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_013f1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014078(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01449c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014570(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0146d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0146f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01475c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0147a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014a28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014b5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014ce8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014da0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014de4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014e38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_014f98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015060(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01524c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015318(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0155b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015714(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0157c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0157d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0157fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0158e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015a60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015a7c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015c14(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_015c78(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016054(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016060(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0160d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01617c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0162d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016580(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016740(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01686c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016918(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01694c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016980(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016b34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016bb4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016c50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016de4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016de8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016e04(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016eb8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016ec8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016edc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016f28(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_016f38(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01705c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017090(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0170e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017178(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0171a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0171ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017224(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0173fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0175d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0176e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0177e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017834(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0178d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017944(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017b34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017c74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017d64(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017d74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017de0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017e18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017e98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017f08(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017f8c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017fa8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_017fe0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018118(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018188(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0181e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01821c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0182c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018354(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018390(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0184b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0185c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018734(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0187b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01885c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01887c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0188e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018958(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0189e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018a18(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018b80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018bc8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018d80(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018de0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018dfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018e34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_018f5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0191e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019284(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019384(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0193d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0197bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0198e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019914(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019984(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0199f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019a14(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019ab0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019b34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019bfc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019ca0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019d6c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019d84(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019dbc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_019fa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a0b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a198(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a1a4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a248(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a378(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a3f0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a418(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a520(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a630(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a658(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a698(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a71c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a7ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a848(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a850(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a8e0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01a8e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01aa40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ab68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ac20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ac44(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ae00(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01afc8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b028(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b040(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b11c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b1a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b258(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b578(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b5b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b6d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b730(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b840(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b87c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b910(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b968(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b99c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9a4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01b9b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bab4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bac4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bb10(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bc94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01be98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bf50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01bf70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c030(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c098(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c09c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c0f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c368(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c670(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01c7d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca30(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ca9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cb58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cbe0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cbf4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cc9c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ccf4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cdd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cea8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01cfa4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d000(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d068(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d0c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d0cc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d400(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d41c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d448(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d49c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d6bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d6ec(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d7dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d834(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01d850(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01dbe8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01dbf0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01dca0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01dea4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e018(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e0f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e230(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e37c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e4b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e650(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e654(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e730(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01e7d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ec64(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01ef60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f030(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f208(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f334(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f3f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f450(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f90c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f920(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01f93c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01fb98(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01fd64(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_01fd70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0200a4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020480(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02063c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02066c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0207dc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020944(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020948(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020bc0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020c5c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020d68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020e40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020e68(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020e74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020f74(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_020f90(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_021000(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_021650(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0217fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_021d1c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022084(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022104(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022148(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02237c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022424(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02246c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0224e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0227bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0228c4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022a2c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022e64(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022f58(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_022fe8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023280(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0234a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02350c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023690(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0238e8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023914(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02394c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023ab0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023c04(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023ca0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023cdc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023d94(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023df8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023e20(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_023ef0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0241b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0241f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024230(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0242bc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024400(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02449c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0244d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024584(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02481c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024850(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024858(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02486c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0248a0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0248a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024908(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024910(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024944(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0249a8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0249b4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024b40(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024b50(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024cb0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024dd0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_024e34(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025380(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0253ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025464(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025504(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02556c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0255c0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025624(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025688(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0256f8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025814(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02595c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025970(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025ad0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025aec(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025b60(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025bcc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025c70(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025cac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025ce0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_025fb0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0260b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026154(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0261fc(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026254(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02625c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0262e4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026328(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0263b0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026414(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026454(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026474(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026490(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026508(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026548(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_0265d0(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026698(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_026dd8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02c050(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02dc8c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f1b8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f1d4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f324(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f340(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f490(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f4ac(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f600(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f61c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f76c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f788(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f8d8(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02f8f4(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02fa4c(unsigned, unsigned, unsigned, unsigned);
unsigned cro_target_Zukan_words_02fa68(unsigned, unsigned, unsigned, unsigned);
void cro_target_Zukan_release_0001f0(void *);
}

// File 0x000fe0, text +0x000e60.
extern "C" unsigned zukan_direct_request_at_000fe0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000180(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001078, text +0x000ef8.
extern "C" unsigned zukan_direct_request_at_001078(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(8u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001178, text +0x000ff8.
extern "C" unsigned zukan_direct_request_at_001178(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00119c, text +0x00101c.
extern "C" unsigned zukan_direct_request_at_00119c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0011b4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0011a0, text +0x001020.
extern "C" unsigned zukan_direct_request_at_0011a0()
{
    unsigned result = cro_target_Zukan_words_0001c8(0u, 0u, 0u, 0u);
    __nop();
    return result;
}

// File 0x0011e8, text +0x001068.
extern "C" unsigned zukan_direct_request_at_0011e8(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_one_0001d8(retained_0);
    __nop();
    return result;
}

// File 0x001224, text +0x0010a4.
extern "C" void zukan_direct_request_at_001224(uintptr_t retained_0)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(retained_0));
}

// File 0x001274, text +0x0010f4.
extern "C" unsigned zukan_direct_request_at_001274(uintptr_t retained_0)
{
    return cro_target_Zukan_one_0001e8(retained_0);
}

// File 0x001328, text +0x0011a8.
extern "C" unsigned zukan_direct_request_at_001328(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000208(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001350, text +0x0011d0.
extern "C" unsigned zukan_direct_request_at_001350(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01d000(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001360, text +0x0011e0.
extern "C" unsigned zukan_direct_request_at_001360(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cb58(retained_3, static_cast<unsigned>(static_cast<uint16_t>(retained_0)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00150c, text +0x00138c.
extern "C" unsigned zukan_direct_request_at_00150c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0217fc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001520, text +0x0013a0.
extern "C" bool zukan_direct_request_at_001520(uintptr_t retained_0)
{
    bool result = cro_target_Zukan_call_02180c(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x00154c, text +0x0013cc.
extern "C" unsigned zukan_direct_request_at_00154c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001608(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0015cc, text +0x00144c.
extern "C" unsigned zukan_direct_request_at_0015cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001844(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0015e4, text +0x001464.
extern "C" unsigned zukan_direct_request_at_0015e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0015f4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0015f4, text +0x001474.
extern "C" unsigned zukan_direct_request_at_0015f4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00160c(8u, retained_1, retained_2, retained_3);
}

// File 0x001634, text +0x0014b4.
extern "C" unsigned zukan_direct_request_at_001634(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00164c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00165c, text +0x0014dc.
extern "C" unsigned zukan_direct_request_at_00165c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001860(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0016c4, text +0x001544.
extern "C" unsigned zukan_direct_request_at_0016c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca9c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0016d0, text +0x001550.
extern "C" unsigned zukan_direct_request_at_0016d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001704(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001734, text +0x0015b4.
extern "C" bool zukan_direct_request_at_001734(uintptr_t retained_0, uintptr_t retained_1)
{
    bool result = cro_target_Zukan_call_01ca80(reinterpret_cast<void *>(retained_0), retained_1);
    __nop();
    return result;
}

// File 0x0017f0, text +0x001670.
extern "C" unsigned zukan_direct_request_at_0017f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001808(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001874, text +0x0016f4.
extern "C" unsigned zukan_direct_request_at_001874(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000220(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0018d4, text +0x001754.
extern "C" unsigned zukan_direct_request_at_0018d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000200(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001938, text +0x0017b8.
extern "C" unsigned zukan_direct_request_at_001938(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000230(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001944, text +0x0017c4.
extern "C" unsigned zukan_direct_request_at_001944(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01cbf4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001980, text +0x001800.
extern "C" unsigned zukan_direct_request_at_001980(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c7d0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001a6c, text +0x0018ec.
extern "C" unsigned zukan_direct_request_at_001a6c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000228(retained_0, retained_2, retained_2, retained_3);
}

// File 0x001a9c, text +0x00191c.
extern "C" unsigned zukan_direct_request_at_001a9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000238(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001ac8, text +0x001948.
extern "C" unsigned zukan_direct_request_at_001ac8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000240(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001af8, text +0x001978.
extern "C" unsigned zukan_direct_request_at_001af8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001b1c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001b24, text +0x0019a4.
extern "C" unsigned zukan_direct_request_at_001b24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000248(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x001b34, text +0x0019b4.
extern "C" unsigned zukan_direct_request_at_001b34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001bd8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001b48, text +0x0019c8.
extern "C" unsigned zukan_direct_request_at_001b48(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001b20(retained_0, 1u, retained_2, retained_3);
}

// File 0x001be0, text +0x001a60.
extern "C" unsigned zukan_direct_request_at_001be0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000190(retained_0, retained_1, retained_2, retained_3);
}

// File 0x001c38, text +0x001ab8.
extern "C" unsigned zukan_direct_request_at_001c38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002040, text +0x001ec0.
extern "C" unsigned zukan_direct_request_at_002040(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00205c, text +0x001edc.
extern "C" unsigned zukan_direct_request_at_00205c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_002078(retained_0, retained_1, retained_2, retained_3);
}

// File 0x002064, text +0x001ee4.
extern "C" unsigned zukan_direct_request_at_002064(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00207c, text +0x001efc.
extern "C" unsigned zukan_direct_request_at_00207c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002b0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0020b4, text +0x001f34.
extern "C" unsigned zukan_direct_request_at_0020b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0020cc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x002194, text +0x002014.
extern "C" unsigned zukan_direct_request_at_002194(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002244, text +0x0020c4.
extern "C" unsigned zukan_direct_request_at_002244(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0022b8, text +0x002138.
extern "C" unsigned zukan_direct_request_at_0022b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0023c0, text +0x002240.
extern "C" unsigned zukan_direct_request_at_0023c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b9b4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00243c, text +0x0022bc.
extern "C" unsigned zukan_direct_request_at_00243c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002e0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002440, text +0x0022c0.
extern "C" unsigned zukan_direct_request_at_002440(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b9a4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002488, text +0x002308.
extern "C" unsigned zukan_direct_request_at_002488(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b970(retained_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0024c8, text +0x002348.
extern "C" unsigned zukan_direct_request_at_0024c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0001c8(retained_3, retained_3, retained_3, retained_3);
}

// File 0x002794, text +0x002614.
extern "C" unsigned zukan_direct_request_at_002794(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_024dd0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027a0, text +0x002620.
extern "C" unsigned zukan_direct_request_at_0027a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027ac, text +0x00262c.
extern "C" unsigned zukan_direct_request_at_0027ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002f0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027c4, text +0x002644.
extern "C" unsigned zukan_direct_request_at_0027c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000300(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027d4, text +0x002654.
extern "C" unsigned zukan_direct_request_at_0027d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000308(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027e0, text +0x002660.
extern "C" unsigned zukan_direct_request_at_0027e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000310(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0027ec, text +0x00266c.
extern "C" unsigned zukan_direct_request_at_0027ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000318(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002804, text +0x002684.
extern "C" unsigned zukan_direct_request_at_002804(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_002878(retained_0, retained_1, retained_2, retained_3);
}

// File 0x002830, text +0x0026b0.
extern "C" unsigned zukan_direct_request_at_002830(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00288c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x002980, text +0x002800.
extern "C" unsigned zukan_direct_request_at_002980(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_002a1c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x002988, text +0x002808.
extern "C" unsigned zukan_direct_request_at_002988(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000340(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002998, text +0x002818.
extern "C" unsigned zukan_direct_request_at_002998(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_002a50(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0029bc, text +0x00283c.
extern "C" unsigned zukan_direct_request_at_0029bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000348(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0029c8, text +0x002848.
extern "C" unsigned zukan_direct_request_at_0029c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000350(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0029fc, text +0x00287c.
extern "C" unsigned zukan_direct_request_at_0029fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000358(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002a08, text +0x002888.
extern "C" unsigned zukan_direct_request_at_002a08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000360(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002d44, text +0x002bc4.
extern "C" unsigned zukan_direct_request_at_002d44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b730(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002e7c, text +0x002cfc.
extern "C" unsigned zukan_direct_request_at_002e7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000368(static_cast<unsigned>((retained_0 - 1u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x002f84, text +0x002e04.
extern "C" unsigned zukan_direct_request_at_002f84()
{
    return cro_target_Zukan_words_0001c8(0u, 0u, 0u, 0u);
}

// File 0x002fac, text +0x002e2c.
extern "C" unsigned zukan_direct_request_at_002fac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000378(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00318c, text +0x00300c.
extern "C" unsigned zukan_direct_request_at_00318c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(retained_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003300, text +0x003180.
extern "C" unsigned zukan_direct_request_at_003300(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 20u, retained_3);
    __nop();
    return result;
}

// File 0x003330, text +0x0031b0.
extern "C" unsigned zukan_direct_request_at_003330(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 21u, retained_3);
    __nop();
    return result;
}

// File 0x003340, text +0x0031c0.
extern "C" unsigned zukan_direct_request_at_003340(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 42u, retained_3);
    __nop();
    return result;
}

// File 0x003350, text +0x0031d0.
extern "C" unsigned zukan_direct_request_at_003350(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, retained_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003370, text +0x0031f0.
extern "C" unsigned zukan_direct_request_at_003370(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000290(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0033ac, text +0x00322c.
extern "C" unsigned zukan_direct_request_at_0033ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003418(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003428, text +0x0032a8.
extern "C" unsigned zukan_direct_request_at_003428(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003a0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003434, text +0x0032b4.
extern "C" unsigned zukan_direct_request_at_003434(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(retained_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00344c, text +0x0032cc.
extern "C" unsigned zukan_direct_request_at_00344c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003a8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003458, text +0x0032d8.
extern "C" unsigned zukan_direct_request_at_003458(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003b0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0034ec, text +0x00336c.
extern "C" unsigned zukan_direct_request_at_0034ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 33u, retained_3);
    __nop();
    return result;
}

// File 0x00351c, text +0x00339c.
extern "C" unsigned zukan_direct_request_at_00351c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 34u, retained_3);
    __nop();
    return result;
}

// File 0x003588, text +0x003408.
extern "C" unsigned zukan_direct_request_at_003588(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000268(96u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0035e4, text +0x003464.
extern "C" unsigned zukan_direct_request_at_0035e4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003c8(retained_0, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x0035fc, text +0x00347c.
extern "C" unsigned zukan_direct_request_at_0035fc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0003c8(retained_0, 3u, 1u, retained_3);
}

// File 0x003624, text +0x0034a4.
extern "C" unsigned zukan_direct_request_at_003624(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000268(168u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0036d8, text +0x003558.
extern "C" unsigned zukan_direct_request_at_0036d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0002b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003734, text +0x0035b4.
extern "C" unsigned zukan_direct_request_at_003734(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b1a8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0037a0, text +0x003620.
extern "C" unsigned zukan_direct_request_at_0037a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0037b0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00386c, text +0x0036ec.
extern "C" unsigned zukan_direct_request_at_00386c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00387c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0039a0, text +0x003820.
extern "C" unsigned zukan_direct_request_at_0039a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0039b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0039f4, text +0x003874.
extern "C" unsigned zukan_direct_request_at_0039f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025464(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003a20, text +0x0038a0.
extern "C" unsigned zukan_direct_request_at_003a20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003a3c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003a50, text +0x0038d0.
extern "C" unsigned zukan_direct_request_at_003a50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c09c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003a84, text +0x003904.
extern "C" unsigned zukan_direct_request_at_003a84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003aa0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003b28, text +0x0039a8.
extern "C" unsigned zukan_direct_request_at_003b28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003e0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003b48, text +0x0039c8.
extern "C" unsigned zukan_direct_request_at_003b48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003f1c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003c60, text +0x003ae0.
extern "C" unsigned zukan_direct_request_at_003c60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003f3c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003c74, text +0x003af4.
extern "C" unsigned zukan_direct_request_at_003c74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003ba8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003c88, text +0x003b08.
extern "C" unsigned zukan_direct_request_at_003c88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003bc4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003cc4, text +0x003b44.
extern "C" unsigned zukan_direct_request_at_003cc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a418(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003d94, text +0x003c14.
extern "C" unsigned zukan_direct_request_at_003d94(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003da0(retained_0, 1u, retained_2, retained_3);
}

// File 0x003db0, text +0x003c30.
extern "C" unsigned zukan_direct_request_at_003db0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003f24(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003e60, text +0x003ce0.
extern "C" unsigned zukan_direct_request_at_003e60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a8e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x003ebc, text +0x003d3c.
extern "C" unsigned zukan_direct_request_at_003ebc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_003d94(retained_0, retained_1, retained_2, retained_3);
}

// File 0x003f38, text +0x003db8.
extern "C" unsigned zukan_direct_request_at_003f38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a248(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00402c, text +0x003eac.
extern "C" unsigned zukan_direct_request_at_00402c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00d294(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004068, text +0x003ee8.
extern "C" unsigned zukan_direct_request_at_004068(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004090, text +0x003f10.
extern "C" unsigned zukan_direct_request_at_004090(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000408(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004210, text +0x004090.
extern "C" unsigned zukan_direct_request_at_004210(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_003154(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004244, text +0x0040c4.
extern "C" unsigned zukan_direct_request_at_004244(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a3f0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004250, text +0x0040d0.
extern "C" unsigned zukan_direct_request_at_004250(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_003564(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004310, text +0x004190.
extern "C" unsigned zukan_direct_request_at_004310(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000418(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004410, text +0x004290.
extern "C" unsigned zukan_direct_request_at_004410(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004428(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004534, text +0x0043b4.
extern "C" unsigned zukan_direct_request_at_004534(uintptr_t retained_0)
{
    return cro_target_Zukan_one_0001e8(static_cast<unsigned>((retained_0 - 348u)));
}

// File 0x004564, text +0x0043e4.
extern "C" unsigned zukan_direct_request_at_004564(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00473c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0045b8, text +0x004438.
extern "C" unsigned zukan_direct_request_at_0045b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a1a4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004604, text +0x004484.
extern "C" unsigned zukan_direct_request_at_004604(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a198(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x004610, text +0x004490.
extern "C" unsigned zukan_direct_request_at_004610(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004748(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004648, text +0x0044c8.
extern "C" unsigned zukan_direct_request_at_004648(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0045d0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0046d8, text +0x004558.
extern "C" unsigned zukan_direct_request_at_0046d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00ab8c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0046e4, text +0x004564.
extern "C" unsigned zukan_direct_request_at_0046e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004718(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004738, text +0x0045b8.
extern "C" unsigned zukan_direct_request_at_004738(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004554(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0047a4, text +0x004624.
extern "C" unsigned zukan_direct_request_at_0047a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004b98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004828, text +0x0046a8.
extern "C" unsigned zukan_direct_request_at_004828(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004920(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004848, text +0x0046c8.
extern "C" unsigned zukan_direct_request_at_004848(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004924(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004894, text +0x004714.
extern "C" unsigned zukan_direct_request_at_004894(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0048e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004930, text +0x0047b0.
extern "C" unsigned zukan_direct_request_at_004930(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004790(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00498c, text +0x00480c.
extern "C" unsigned zukan_direct_request_at_00498c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004b54(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004a0c, text +0x00488c.
extern "C" unsigned zukan_direct_request_at_004a0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004ba8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004b6c, text +0x0049ec.
extern "C" unsigned zukan_direct_request_at_004b6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00492c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004bdc, text +0x004a5c.
extern "C" unsigned zukan_direct_request_at_004bdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004540(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004be4, text +0x004a64.
extern "C" unsigned zukan_direct_request_at_004be4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00476c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004cb0, text +0x004b30.
extern "C" unsigned zukan_direct_request_at_004cb0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004c40(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004cc4, text +0x004b44.
extern "C" unsigned zukan_direct_request_at_004cc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004c0c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004d30, text +0x004bb0.
extern "C" unsigned zukan_direct_request_at_004d30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004d40(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004e24, text +0x004ca4.
extern "C" unsigned zukan_direct_request_at_004e24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004dfc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004f80, text +0x004e00.
extern "C" unsigned zukan_direct_request_at_004f80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004fb4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004f90, text +0x004e10.
extern "C" unsigned zukan_direct_request_at_004f90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004fdc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004fa0, text +0x004e20.
extern "C" unsigned zukan_direct_request_at_004fa0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004f8c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x004fac, text +0x004e2c.
extern "C" unsigned zukan_direct_request_at_004fac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_004f8c(retained_0, retained_1, 2u, retained_3);
}

// File 0x00509c, text +0x004f1c.
extern "C" unsigned zukan_direct_request_at_00509c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000478(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005134, text +0x004fb4.
extern "C" unsigned zukan_direct_request_at_005134(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000250(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005194, text +0x005014.
extern "C" unsigned zukan_direct_request_at_005194(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0050d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x005274, text +0x0050f4.
extern "C" unsigned zukan_direct_request_at_005274(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(60u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0052e0, text +0x005160.
extern "C" unsigned zukan_direct_request_at_0052e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0004a0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0053a8, text +0x005228.
extern "C" unsigned zukan_direct_request_at_0053a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    unsigned result = cro_target_Zukan_words_000288(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0053e4, text +0x005264.
extern "C" unsigned zukan_direct_request_at_0053e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000390(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00541c, text +0x00529c.
extern "C" unsigned zukan_direct_request_at_00541c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    unsigned result = cro_target_Zukan_words_0004a8(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005430, text +0x0052b0.
extern "C" unsigned zukan_direct_request_at_005430(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000268(28u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005464, text +0x0052e4.
extern "C" unsigned zukan_direct_request_at_005464(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 20u, 4u);
    __nop();
    return result;
}

// File 0x0054f8, text +0x005378.
extern "C" unsigned zukan_direct_request_at_0054f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 40);
    unsigned result = cro_target_Zukan_words_0004c0(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005520, text +0x0053a0.
extern "C" unsigned zukan_direct_request_at_005520(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004b8(retained_2, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0055a4, text +0x005424.
extern "C" unsigned zukan_direct_request_at_0055a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004a8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005684, text +0x005504.
extern "C" unsigned zukan_direct_request_at_005684(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000268(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0057b0, text +0x005630.
extern "C" unsigned zukan_direct_request_at_0057b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005808(retained_0, retained_1, retained_2, retained_3);
}

// File 0x005874, text +0x0056f4.
extern "C" unsigned zukan_direct_request_at_005874(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025814(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005894, text +0x005714.
extern "C" unsigned zukan_direct_request_at_005894(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0058c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0058a8, text +0x005728.
extern "C" unsigned zukan_direct_request_at_0058a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005910(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0058ec, text +0x00576c.
extern "C" unsigned zukan_direct_request_at_0058ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005908(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0059bc, text +0x00583c.
extern "C" unsigned zukan_direct_request_at_0059bc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019fa4(1u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005a0c, text +0x00588c.
extern "C" unsigned zukan_direct_request_at_005a0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019fa4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005b18, text +0x005998.
extern "C" unsigned zukan_direct_request_at_005b18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005b44(retained_0, retained_1, retained_2, retained_3);
}

// File 0x005bc8, text +0x005a48.
extern "C" unsigned zukan_direct_request_at_005bc8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005cd4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x005bcc, text +0x005a4c.
extern "C" unsigned zukan_direct_request_at_005bcc(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019fa4(0u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x005ca4, text +0x005b24.
extern "C" unsigned zukan_direct_request_at_005ca4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005a94(retained_0, retained_1, retained_2, retained_3);
}

// File 0x005cd0, text +0x005b50.
extern "C" unsigned zukan_direct_request_at_005cd0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005cd8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0060a8, text +0x005f28.
extern "C" unsigned zukan_direct_request_at_0060a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004c8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0060c0, text +0x005f40.
extern "C" unsigned zukan_direct_request_at_0060c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00614c, text +0x005fcc.
extern "C" unsigned zukan_direct_request_at_00614c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004d0(retained_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0061bc, text +0x00603c.
extern "C" unsigned zukan_direct_request_at_0061bc(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 12u, 10u);
    __nop();
    return result;
}

// File 0x0062d0, text +0x006150.
extern "C" void zukan_direct_request_at_0062d0(uintptr_t retained_0)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>((retained_0 - 12u)));
}

// File 0x0063d0, text +0x006250.
extern "C" unsigned zukan_direct_request_at_0063d0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004e8(0u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0063f4, text +0x006274.
extern "C" unsigned zukan_direct_request_at_0063f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004f0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006400, text +0x006280.
extern "C" unsigned zukan_direct_request_at_006400(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004f8(retained_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006460, text +0x0062e0.
extern "C" unsigned zukan_direct_request_at_006460(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000500(75u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0065a4, text +0x006424.
extern "C" unsigned zukan_direct_request_at_0065a4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0065ac, text +0x00642c.
extern "C" unsigned zukan_direct_request_at_0065ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0066c8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006600, text +0x006480.
extern "C" unsigned zukan_direct_request_at_006600(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006740, text +0x0065c0.
extern "C" unsigned zukan_direct_request_at_006740(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000510(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006798, text +0x006618.
extern "C" unsigned zukan_direct_request_at_006798(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, 1u, 8u, retained_3);
    __nop();
    return result;
}

// File 0x0067ac, text +0x00662c.
extern "C" unsigned zukan_direct_request_at_0067ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0067c0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0067b4, text +0x006634.
extern "C" unsigned zukan_direct_request_at_0067b4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, 1u, 7u, retained_3);
    __nop();
    return result;
}

// File 0x006800, text +0x006680.
extern "C" unsigned zukan_direct_request_at_006800(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00680c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006838, text +0x0066b8.
extern "C" unsigned zukan_direct_request_at_006838(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, retained_1, 30u, retained_3);
    __nop();
    return result;
}

// File 0x006850, text +0x0066d0.
extern "C" unsigned zukan_direct_request_at_006850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, retained_1, 32u, retained_3);
    __nop();
    return result;
}

// File 0x00686c, text +0x0066ec.
extern "C" unsigned zukan_direct_request_at_00686c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0068a0, text +0x006720.
extern "C" unsigned zukan_direct_request_at_0068a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000518(retained_0, retained_1, 1u, retained_3);
    __nop();
    return result;
}

// File 0x0068d8, text +0x006758.
extern "C" unsigned zukan_direct_request_at_0068d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000518(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00691c, text +0x00679c.
extern "C" unsigned zukan_direct_request_at_00691c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006970(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006948, text +0x0067c8.
extern "C" unsigned zukan_direct_request_at_006948(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006978, text +0x0067f8.
extern "C" unsigned zukan_direct_request_at_006978(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0069b4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00699c, text +0x00681c.
extern "C" unsigned zukan_direct_request_at_00699c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000398(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0069e8, text +0x006868.
extern "C" unsigned zukan_direct_request_at_0069e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006abc, text +0x00693c.
extern "C" unsigned zukan_direct_request_at_006abc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000420(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006b0c, text +0x00698c.
extern "C" unsigned zukan_direct_request_at_006b0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006bb4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006b70, text +0x0069f0.
extern "C" unsigned zukan_direct_request_at_006b70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006bb8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006bd8, text +0x006a58.
extern "C" unsigned zukan_direct_request_at_006bd8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019dbc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006c30, text +0x006ab0.
extern "C" unsigned zukan_direct_request_at_006c30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000248(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006c70, text +0x006af0.
extern "C" unsigned zukan_direct_request_at_006c70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006fc0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006d9c, text +0x006c1c.
extern "C" unsigned zukan_direct_request_at_006d9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019ca0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006e68, text +0x006ce8.
extern "C" unsigned zukan_direct_request_at_006e68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025aec(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006e74, text +0x006cf4.
extern "C" unsigned zukan_direct_request_at_006e74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000550(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006e84, text +0x006d04.
extern "C" unsigned zukan_direct_request_at_006e84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000558(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x006eac, text +0x006d2c.
extern "C" unsigned zukan_direct_request_at_006eac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000230(retained_0, retained_3, static_cast<unsigned>(static_cast<uintptr_t>(-1)), retained_3);
    __nop();
    return result;
}

// File 0x006f08, text +0x006d88.
extern "C" unsigned zukan_direct_request_at_006f08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006f54(retained_0, retained_1, retained_2, retained_3);
}

// File 0x006fcc, text +0x006e4c.
extern "C" unsigned zukan_direct_request_at_006fcc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006420(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00700c, text +0x006e8c.
extern "C" unsigned zukan_direct_request_at_00700c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0072c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007060, text +0x006ee0.
extern "C" unsigned zukan_direct_request_at_007060(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_007328(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0071dc, text +0x00705c.
extern "C" unsigned zukan_direct_request_at_0071dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0071e8(retained_0, 1u, retained_2, retained_3);
}

// File 0x007278, text +0x0070f8.
extern "C" unsigned zukan_direct_request_at_007278(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0071dc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007440, text +0x0072c0.
extern "C" unsigned zukan_direct_request_at_007440(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00748c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00755c, text +0x0073dc.
extern "C" unsigned zukan_direct_request_at_00755c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000548(retained_0, 0u, 3u, retained_3);
    __nop();
    return result;
}

// File 0x007570, text +0x0073f0.
extern "C" unsigned zukan_direct_request_at_007570(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000578(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00767c, text +0x0074fc.
extern "C" unsigned zukan_direct_request_at_00767c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_006c38(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007680, text +0x007500.
extern "C" unsigned zukan_direct_request_at_007680(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00768c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007688, text +0x007508.
extern "C" unsigned zukan_direct_request_at_007688(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_006fd4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00769c, text +0x00751c.
extern "C" unsigned zukan_direct_request_at_00769c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000588(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007940, text +0x0077c0.
extern "C" unsigned zukan_direct_request_at_007940(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0064dc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0079dc, text +0x00785c.
extern "C" unsigned zukan_direct_request_at_0079dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0079f4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007aa4, text +0x007924.
extern "C" unsigned zukan_direct_request_at_007aa4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c098(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007ab0, text +0x007930.
extern "C" unsigned zukan_direct_request_at_007ab0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001e0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x007cb8, text +0x007b38.
extern "C" unsigned zukan_direct_request_at_007cb8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(retained_0, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007cd4, text +0x007b54.
extern "C" unsigned zukan_direct_request_at_007cd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_007d00(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007ce4, text +0x007b64.
extern "C" unsigned zukan_direct_request_at_007ce4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(retained_0, 2u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x007d08, text +0x007b88.
extern "C" unsigned zukan_direct_request_at_007d08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0005a0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x007f2c, text +0x007dac.
extern "C" unsigned zukan_direct_request_at_007f2c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_024858(retained_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008038, text +0x007eb8.
extern "C" unsigned zukan_direct_request_at_008038(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0002a8(retained_0, 2u, 1u, retained_3);
}

// File 0x008068, text +0x007ee8.
extern "C" unsigned zukan_direct_request_at_008068(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0002a0(retained_0, 2u, 1u, retained_3);
}

// File 0x0080cc, text +0x007f4c.
extern "C" unsigned zukan_direct_request_at_0080cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005b0(retained_0, static_cast<unsigned>((retained_1 + 884u)), static_cast<unsigned>((retained_1 + 888u)), retained_3);
    __nop();
    return result;
}

// File 0x0080d8, text +0x007f58.
extern "C" unsigned zukan_direct_request_at_0080d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0080f8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008124, text +0x007fa4.
extern "C" unsigned zukan_direct_request_at_008124(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008134(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008148, text +0x007fc8.
extern "C" unsigned zukan_direct_request_at_008148(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005a8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008154, text +0x007fd4.
extern "C" unsigned zukan_direct_request_at_008154(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008160, text +0x007fe0.
extern "C" unsigned zukan_direct_request_at_008160(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0081bc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008244, text +0x0080c4.
extern "C" unsigned zukan_direct_request_at_008244(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008268(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00831c, text +0x00819c.
extern "C" unsigned zukan_direct_request_at_00831c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_008578(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008328, text +0x0081a8.
extern "C" unsigned zukan_direct_request_at_008328(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019984(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008344, text +0x0081c4.
extern "C" unsigned zukan_direct_request_at_008344(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0197bc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008350, text +0x0081d0.
extern "C" unsigned zukan_direct_request_at_008350(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019914(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008590, text +0x008410.
extern "C" unsigned zukan_direct_request_at_008590(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000548(retained_0, 1u, 3u, retained_3);
    __nop();
    return result;
}

// File 0x0085f8, text +0x008478.
extern "C" unsigned zukan_direct_request_at_0085f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00865c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0086e4, text +0x008564.
extern "C" unsigned zukan_direct_request_at_0086e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000228(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008700, text +0x008580.
extern "C" unsigned zukan_direct_request_at_008700(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0005b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0088f4, text +0x008774.
extern "C" unsigned zukan_direct_request_at_0088f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0198e0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008a14, text +0x008894.
extern "C" unsigned zukan_direct_request_at_008a14(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(retained_0), 160);
    unsigned result = cro_target_Zukan_words_0005c8(retained_2, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008a30, text +0x0088b0.
extern "C" unsigned zukan_direct_request_at_008a30(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005c8(retained_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008b68, text +0x0089e8.
extern "C" unsigned zukan_direct_request_at_008b68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0090bc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008c1c, text +0x008a9c.
extern "C" unsigned zukan_direct_request_at_008c1c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_02066c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008c4c, text +0x008acc.
extern "C" unsigned zukan_direct_request_at_008c4c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008c58(retained_0, 1u, retained_2, retained_3);
}

// File 0x008cc0, text +0x008b40.
extern "C" unsigned zukan_direct_request_at_008cc0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000590(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008d3c, text +0x008bbc.
extern "C" unsigned zukan_direct_request_at_008d3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008d68(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008e68, text +0x008ce8.
extern "C" unsigned zukan_direct_request_at_008e68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000598(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x008f00, text +0x008d80.
extern "C" unsigned zukan_direct_request_at_008f00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008f44(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008f70, text +0x008df0.
extern "C" unsigned zukan_direct_request_at_008f70(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008c4c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x008f8c, text +0x008e0c.
extern "C" unsigned zukan_direct_request_at_008f8c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005d0(retained_0, retained_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0090cc, text +0x008f4c.
extern "C" unsigned zukan_direct_request_at_0090cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000588(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0090dc, text +0x008f5c.
extern "C" unsigned zukan_direct_request_at_0090dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0207dc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x009148, text +0x008fc8.
extern "C" unsigned zukan_direct_request_at_009148(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 36u)), retained_1, 12u, 1u);
    __nop();
    return result;
}

// File 0x0091e0, text +0x009060.
extern "C" unsigned zukan_direct_request_at_0091e0(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 4u)), retained_1, 12u, 8u);
    __nop();
    return result;
}

// File 0x0091f4, text +0x009074.
extern "C" unsigned zukan_direct_request_at_0091f4(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 96u)), retained_1, 12u, 8u);
    __nop();
    return result;
}

// File 0x009224, text +0x0090a4.
extern "C" unsigned zukan_direct_request_at_009224(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009228, text +0x0090a8.
extern "C" unsigned zukan_direct_request_at_009228(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005f0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009234, text +0x0090b4.
extern "C" unsigned zukan_direct_request_at_009234(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005f8(retained_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0092d0, text +0x009150.
extern "C" unsigned zukan_direct_request_at_0092d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_002238(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0092dc, text +0x00915c.
extern "C" unsigned zukan_direct_request_at_0092dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0253ac(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0092ec, text +0x00916c.
extern "C" unsigned zukan_direct_request_at_0092ec(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 3145728u, 0u);
    __nop();
    return result;
}

// File 0x0094e0, text +0x009360.
extern "C" unsigned zukan_direct_request_at_0094e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009518(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00952c, text +0x0093ac.
extern "C" unsigned zukan_direct_request_at_00952c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_008368(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009550, text +0x0093d0.
extern "C" unsigned zukan_direct_request_at_009550(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000600(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009580, text +0x009400.
extern "C" unsigned zukan_direct_request_at_009580(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000610(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009650, text +0x0094d0.
extern "C" unsigned zukan_direct_request_at_009650(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0199f4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0096cc, text +0x00954c.
extern "C" unsigned zukan_direct_request_at_0096cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009724(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0096d0, text +0x009550.
extern "C" unsigned zukan_direct_request_at_0096d0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000618(1u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009758, text +0x0095d8.
extern "C" void zukan_direct_request_at_009758(uintptr_t retained_0)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(retained_0));
    __nop();
}

// File 0x009894, text +0x009714.
extern "C" unsigned zukan_direct_request_at_009894(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_002314(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0098ac, text +0x00972c.
extern "C" unsigned zukan_direct_request_at_0098ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005f8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0098cc, text +0x00974c.
extern "C" unsigned zukan_direct_request_at_0098cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000628(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009988, text +0x009808.
extern "C" unsigned zukan_direct_request_at_009988(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_00999c(retained_0, retained_1, retained_2, retained_2);
}

// File 0x0099ec, text +0x00986c.
extern "C" unsigned zukan_direct_request_at_0099ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009a00(retained_0, retained_1, retained_3, retained_3);
}

// File 0x009a48, text +0x0098c8.
extern "C" unsigned zukan_direct_request_at_009a48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009a5c(retained_0, retained_1, retained_3, retained_3);
}

// File 0x009aa4, text +0x009924.
extern "C" unsigned zukan_direct_request_at_009aa4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009ab8(retained_0, retained_1, retained_3, retained_3);
}

// File 0x009b00, text +0x009980.
extern "C" unsigned zukan_direct_request_at_009b00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009b14(retained_0, retained_1, retained_3, retained_3);
}

// File 0x009b60, text +0x0099e0.
extern "C" unsigned zukan_direct_request_at_009b60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009b70(retained_0, retained_1, retained_2, retained_3);
}

// File 0x009bc0, text +0x009a40.
extern "C" unsigned zukan_direct_request_at_009bc0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009bd0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x009c58, text +0x009ad8.
extern "C" unsigned zukan_direct_request_at_009c58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009c68(retained_0, retained_1, retained_2, retained_3);
}

// File 0x009ccc, text +0x009b4c.
extern "C" unsigned zukan_direct_request_at_009ccc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009cdc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x009d3c, text +0x009bbc.
extern "C" unsigned zukan_direct_request_at_009d3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_009d50(retained_0, retained_1, retained_2, retained_2);
}

// File 0x009da4, text +0x009c24.
extern "C" unsigned zukan_direct_request_at_009da4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009db4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x009e04, text +0x009c84.
extern "C" unsigned zukan_direct_request_at_009e04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_009e18(retained_0, retained_1, retained_2, retained_0);
}

// File 0x009e28, text +0x009ca8.
extern "C" unsigned zukan_direct_request_at_009e28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000630(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x009e68, text +0x009ce8.
extern "C" unsigned zukan_direct_request_at_009e68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_009e7c(retained_0, retained_1, retained_2, retained_0);
}

// File 0x009ec8, text +0x009d48.
extern "C" unsigned zukan_direct_request_at_009ec8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_009edc(retained_0, retained_1, retained_2, retained_0);
}

// File 0x009f28, text +0x009da8.
extern "C" unsigned zukan_direct_request_at_009f28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_009f3c(retained_0, retained_1, retained_2, retained_0);
}

// File 0x009f88, text +0x009e08.
extern "C" unsigned zukan_direct_request_at_009f88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_009f9c(retained_0, retained_1, retained_2, retained_0);
}

// File 0x009fe8, text +0x009e68.
extern "C" unsigned zukan_direct_request_at_009fe8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_009ffc(retained_0, retained_0, retained_2, retained_3);
}

// File 0x00a058, text +0x009ed8.
extern "C" unsigned zukan_direct_request_at_00a058(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_00a06c(retained_0, retained_1, retained_2, retained_0);
}

// File 0x00a0b8, text +0x009f38.
extern "C" unsigned zukan_direct_request_at_00a0b8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00a0cc(retained_0, retained_0, retained_2, retained_3);
}

// File 0x00a1e4, text +0x00a064.
extern "C" unsigned zukan_direct_request_at_00a1e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000638(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a20c, text +0x00a08c.
extern "C" unsigned zukan_direct_request_at_00a20c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000640(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a250, text +0x00a0d0.
extern "C" unsigned zukan_direct_request_at_00a250(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000648(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a2e8, text +0x00a168.
extern "C" unsigned zukan_direct_request_at_00a2e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000658(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a2f4, text +0x00a174.
extern "C" unsigned zukan_direct_request_at_00a2f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00a1e8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00a4a4, text +0x00a324.
extern "C" unsigned zukan_direct_request_at_00a4a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 4u)), retained_1, retained_2, 19u);
    __nop();
    return result;
}

// File 0x00a644, text +0x00a4c4.
extern "C" unsigned zukan_direct_request_at_00a644(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00a568(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00a6bc, text +0x00a53c.
extern "C" unsigned zukan_direct_request_at_00a6bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000618(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a6e8, text +0x00a568.
extern "C" unsigned zukan_direct_request_at_00a6e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000668(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a708, text +0x00a588.
extern "C" unsigned zukan_direct_request_at_00a708(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000670(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00a770, text +0x00a5f0.
extern "C" unsigned zukan_direct_request_at_00a770(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00a7c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00a79c, text +0x00a61c.
extern "C" unsigned zukan_direct_request_at_00a79c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00a7e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00a850, text +0x00a6d0.
extern "C" unsigned zukan_direct_request_at_00a850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00a944(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00a96c, text +0x00a7ec.
extern "C" unsigned zukan_direct_request_at_00a96c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00ab78(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00a9c8, text +0x00a848.
extern "C" unsigned zukan_direct_request_at_00a9c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000690(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ac14, text +0x00aa94.
extern "C" unsigned zukan_direct_request_at_00ac14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00abd4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00ac48, text +0x00aac8.
extern "C" unsigned zukan_direct_request_at_00ac48(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(8u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ac78, text +0x00aaf8.
extern "C" unsigned zukan_direct_request_at_00ac78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0006e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00acac, text +0x00ab2c.
extern "C" unsigned zukan_direct_request_at_00acac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00acfc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00ad50, text +0x00abd0.
extern "C" unsigned zukan_direct_request_at_00ad50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00ada0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00ae2c, text +0x00acac.
extern "C" unsigned zukan_direct_request_at_00ae2c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00ae40(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00af88, text +0x00ae08.
extern "C" unsigned zukan_direct_request_at_00af88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0006f8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00afc4, text +0x00ae44.
extern "C" unsigned zukan_direct_request_at_00afc4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000210(retained_0, 0u, 0u, retained_3);
}

// File 0x00b014, text +0x00ae94.
extern "C" unsigned zukan_direct_request_at_00b014(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b0fc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b0e4, text +0x00af64.
extern "C" unsigned zukan_direct_request_at_00b0e4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000228(retained_0, 0u, retained_2, retained_3);
}

// File 0x00b100, text +0x00af80.
extern "C" unsigned zukan_direct_request_at_00b100(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b018(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b288, text +0x00b108.
extern "C" unsigned zukan_direct_request_at_00b288(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0193d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b450, text +0x00b2d0.
extern "C" unsigned zukan_direct_request_at_00b450(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b5a0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b5c8, text +0x00b448.
extern "C" unsigned zukan_direct_request_at_00b5c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0188e4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b6d0, text +0x00b550.
extern "C" unsigned zukan_direct_request_at_00b6d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b744(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b784, text +0x00b604.
extern "C" unsigned zukan_direct_request_at_00b784(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01887c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b7a8, text +0x00b628.
extern "C" unsigned zukan_direct_request_at_00b7a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000708(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b894, text +0x00b714.
extern "C" unsigned zukan_direct_request_at_00b894(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b8c0, text +0x00b740.
extern "C" unsigned zukan_direct_request_at_00b8c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b928(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b8e8, text +0x00b768.
extern "C" unsigned zukan_direct_request_at_00b8e8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, 4u, retained_2, 0u);
    __nop();
    return result;
}

// File 0x00b924, text +0x00b7a4.
extern "C" unsigned zukan_direct_request_at_00b924(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b8ac(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b990, text +0x00b810.
extern "C" unsigned zukan_direct_request_at_00b990(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000710(retained_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00b9a0, text +0x00b820.
extern "C" unsigned zukan_direct_request_at_00b9a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0006f0(retained_0, retained_1, 13u, retained_3);
    __nop();
    return result;
}

// File 0x00b9b0, text +0x00b830.
extern "C" unsigned zukan_direct_request_at_00b9b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00b9c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00b9bc, text +0x00b83c.
extern "C" unsigned zukan_direct_request_at_00b9bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0006f0(retained_0, retained_1, 28u, retained_3);
    __nop();
    return result;
}

// File 0x00ba2c, text +0x00b8ac.
extern "C" unsigned zukan_direct_request_at_00ba2c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000718(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ba80, text +0x00b900.
extern "C" unsigned zukan_direct_request_at_00ba80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00ba0c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00bb08, text +0x00b988.
extern "C" unsigned zukan_direct_request_at_00bb08(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 24u)), retained_1, 12u, 2u);
    __nop();
    return result;
}

// File 0x00bd0c, text +0x00bb8c.
extern "C" unsigned zukan_direct_request_at_00bd0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00bd7c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00bd1c, text +0x00bb9c.
extern "C" unsigned zukan_direct_request_at_00bd1c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0187b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00bd40, text +0x00bbc0.
extern "C" unsigned zukan_direct_request_at_00bd40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0189e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00bd4c, text +0x00bbcc.
extern "C" unsigned zukan_direct_request_at_00bd4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00be2c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00bd68, text +0x00bbe8.
extern "C" unsigned zukan_direct_request_at_00bd68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00bdf8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00be28, text +0x00bca8.
extern "C" unsigned zukan_direct_request_at_00be28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018734(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00bf24, text +0x00bda4.
extern "C" unsigned zukan_direct_request_at_00bf24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00bf58(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c010, text +0x00be90.
extern "C" unsigned zukan_direct_request_at_00c010(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0185c4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c0c0, text +0x00bf40.
extern "C" unsigned zukan_direct_request_at_00c0c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000278(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c140, text +0x00bfc0.
extern "C" unsigned zukan_direct_request_at_00c140(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00e75c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c190, text +0x00c010.
extern "C" unsigned zukan_direct_request_at_00c190(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c1ec(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c224, text +0x00c0a4.
extern "C" unsigned zukan_direct_request_at_00c224(uintptr_t, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 132);
    unsigned result = cro_target_Zukan_words_01c0f4(member_0, retained_1, 0u, 4u);
    __nop();
    return result;
}

// File 0x00c27c, text +0x00c0fc.
extern "C" unsigned zukan_direct_request_at_00c27c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c28c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c2f8, text +0x00c178.
extern "C" unsigned zukan_direct_request_at_00c2f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00adcc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c334, text +0x00c1b4.
extern "C" unsigned zukan_direct_request_at_00c334(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c3c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c3b0, text +0x00c230.
extern "C" unsigned zukan_direct_request_at_00c3b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c3f0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c3cc, text +0x00c24c.
extern "C" unsigned zukan_direct_request_at_00c3cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c338(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c5dc, text +0x00c45c.
extern "C" unsigned zukan_direct_request_at_00c5dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c6d4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c644, text +0x00c4c4.
extern "C" unsigned zukan_direct_request_at_00c644(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c6d0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c694, text +0x00c514.
extern "C" unsigned zukan_direct_request_at_00c694(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c6d0(3u, retained_1, retained_2, retained_3);
}

// File 0x00c6bc, text +0x00c53c.
extern "C" unsigned zukan_direct_request_at_00c6bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018390(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00c7f8, text +0x00c678.
extern "C" unsigned zukan_direct_request_at_00c7f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c84c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c81c, text +0x00c69c.
extern "C" unsigned zukan_direct_request_at_00c81c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c84c(3u, retained_1, retained_2, retained_3);
}

// File 0x00c8c4, text +0x00c744.
extern "C" unsigned zukan_direct_request_at_00c8c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c9d4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c92c, text +0x00c7ac.
extern "C" unsigned zukan_direct_request_at_00c92c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c9d0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00c994, text +0x00c814.
extern "C" unsigned zukan_direct_request_at_00c994(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00c9d0(3u, retained_1, retained_2, retained_3);
}

// File 0x00ca34, text +0x00c8b4.
extern "C" unsigned zukan_direct_request_at_00ca34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 8);
    return cro_target_Zukan_words_00ca50(retained_0, retained_1, member_0, retained_3);
}

// File 0x00cac4, text +0x00c944.
extern "C" unsigned zukan_direct_request_at_00cac4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00cae4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00ce9c, text +0x00cd1c.
extern "C" unsigned zukan_direct_request_at_00ce9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000210(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00cebc, text +0x00cd3c.
extern "C" unsigned zukan_direct_request_at_00cebc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 26u, retained_3);
    __nop();
    return result;
}

// File 0x00cee4, text +0x00cd64.
extern "C" unsigned zukan_direct_request_at_00cee4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 27u, retained_3);
    __nop();
    return result;
}

// File 0x00d23c, text +0x00d0bc.
extern "C" unsigned zukan_direct_request_at_00d23c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000350(7u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d260, text +0x00d0e0.
extern "C" unsigned zukan_direct_request_at_00d260(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0265d0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d28c, text +0x00d10c.
extern "C" unsigned zukan_direct_request_at_00d28c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00cf88(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00d3c4, text +0x00d244.
extern "C" unsigned zukan_direct_request_at_00d3c4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 172u, retained_3);
    __nop();
    return result;
}

// File 0x00d3d8, text +0x00d258.
extern "C" unsigned zukan_direct_request_at_00d3d8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 173u, retained_3);
    __nop();
    return result;
}

// File 0x00d3ec, text +0x00d26c.
extern "C" unsigned zukan_direct_request_at_00d3ec(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 170u, retained_3);
    __nop();
    return result;
}

// File 0x00d400, text +0x00d280.
extern "C" unsigned zukan_direct_request_at_00d400(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 171u, retained_3);
    __nop();
    return result;
}

// File 0x00d594, text +0x00d414.
extern "C" unsigned zukan_direct_request_at_00d594(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000218(retained_0, retained_1, 47u, retained_3);
    __nop();
    return result;
}

// File 0x00d630, text +0x00d4b0.
extern "C" unsigned zukan_direct_request_at_00d630(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 128);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uint8_t>(reinterpret_cast<const void *>(member_1), 4);
    const uintptr_t member_3 = field<const uintptr_t>(reinterpret_cast<const void *>(member_1), 0);
    unsigned result = cro_target_Zukan_words_000448(member_3, member_2, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00d698, text +0x00d518.
extern "C" unsigned zukan_direct_request_at_00d698(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00d6bc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00d728, text +0x00d5a8.
extern "C" unsigned zukan_direct_request_at_00d728(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000570(retained_0, 4u, retained_2, retained_3);
}

// File 0x00d78c, text +0x00d60c.
extern "C" unsigned zukan_direct_request_at_00d78c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00d948(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00d9bc, text +0x00d83c.
extern "C" unsigned zukan_direct_request_at_00d9bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00d294(static_cast<unsigned>((retained_0 + 4u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00db48, text +0x00d9c8.
extern "C" unsigned zukan_direct_request_at_00db48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00d2f4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00db58, text +0x00d9d8.
extern "C" unsigned zukan_direct_request_at_00db58(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_000420(retained_0, 0u, 6u, 2u);
    __nop();
    return result;
}

// File 0x00dc04, text +0x00da84.
extern "C" unsigned zukan_direct_request_at_00dc04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00dc1c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00dcd8, text +0x00db58.
extern "C" unsigned zukan_direct_request_at_00dcd8(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_one_0001e8(retained_0);
    __nop();
    return result;
}

// File 0x00dd40, text +0x00dbc0.
extern "C" unsigned zukan_direct_request_at_00dd40(uintptr_t retained_0)
{
    return cro_target_Zukan_one_0001e8(static_cast<unsigned>((retained_0 - 276u)));
}

// File 0x00dd90, text +0x00dc10.
extern "C" unsigned zukan_direct_request_at_00dd90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 52);
    unsigned result = cro_target_Zukan_words_02625c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ddd4, text +0x00dc54.
extern "C" unsigned zukan_direct_request_at_00ddd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000268(static_cast<unsigned>((retained_0 + 4u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00def0, text +0x00dd70.
extern "C" unsigned zukan_direct_request_at_00def0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00df08(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00df78, text +0x00ddf8.
extern "C" unsigned zukan_direct_request_at_00df78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0123d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e0f8, text +0x00df78.
extern "C" unsigned zukan_direct_request_at_00e0f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01821c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e148, text +0x00dfc8.
extern "C" unsigned zukan_direct_request_at_00e148(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e180(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e16c, text +0x00dfec.
extern "C" unsigned zukan_direct_request_at_00e16c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_012384(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e17c, text +0x00dffc.
extern "C" unsigned zukan_direct_request_at_00e17c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e2dc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e1a0, text +0x00e020.
extern "C" unsigned zukan_direct_request_at_00e1a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_011b74(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e254, text +0x00e0d4.
extern "C" unsigned zukan_direct_request_at_00e254(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e3c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e324, text +0x00e1a4.
extern "C" unsigned zukan_direct_request_at_00e324(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01212c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e330, text +0x00e1b0.
extern "C" unsigned zukan_direct_request_at_00e330(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_011bf0(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e3c0, text +0x00e240.
extern "C" unsigned zukan_direct_request_at_00e3c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e5a8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e3e0, text +0x00e260.
extern "C" unsigned zukan_direct_request_at_00e3e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017fe0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e3ec, text +0x00e26c.
extern "C" unsigned zukan_direct_request_at_00e3ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e3a0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e430, text +0x00e2b0.
extern "C" unsigned zukan_direct_request_at_00e430(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, retained_2, 1u);
    __nop();
    return result;
}

// File 0x00e484, text +0x00e304.
extern "C" unsigned zukan_direct_request_at_00e484(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000560(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e554, text +0x00e3d4.
extern "C" unsigned zukan_direct_request_at_00e554(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e580(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e610, text +0x00e490.
extern "C" unsigned zukan_direct_request_at_00e610(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_1, retained_2, 0u);
    __nop();
    return result;
}

// File 0x00e660, text +0x00e4e0.
extern "C" unsigned zukan_direct_request_at_00e660(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00e67c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e734, text +0x00e5b4.
extern "C" unsigned zukan_direct_request_at_00e734(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017fa8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00e80c, text +0x00e68c.
extern "C" unsigned zukan_direct_request_at_00e80c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00dd7c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e868, text +0x00e6e8.
extern "C" unsigned zukan_direct_request_at_00e868(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000748(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e8b8, text +0x00e738.
extern "C" void zukan_direct_request_at_00e8b8(uintptr_t retained_0)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>((retained_0 - 8u)));
}

// File 0x00e9a0, text +0x00e820.
extern "C" unsigned zukan_direct_request_at_00e9a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000410(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00e9c8, text +0x00e848.
extern "C" unsigned zukan_direct_request_at_00e9c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ece8, text +0x00eb68.
extern "C" unsigned zukan_direct_request_at_00ece8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_000210(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00ed44, text +0x00ebc4.
extern "C" unsigned zukan_direct_request_at_00ed44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017e18(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00eff0, text +0x00ee70.
extern "C" unsigned zukan_direct_request_at_00eff0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00f020(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00f0b0, text +0x00ef30.
extern "C" unsigned zukan_direct_request_at_00f0b0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00f10c(2u, retained_1, retained_2, retained_3);
}

// File 0x00f184, text +0x00f004.
extern "C" unsigned zukan_direct_request_at_00f184(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00fba0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00f2a8, text +0x00f128.
extern "C" unsigned zukan_direct_request_at_00f2a8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000230(retained_0, retained_3, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00f2f4, text +0x00f174.
extern "C" unsigned zukan_direct_request_at_00f2f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_0 + 4096u) + 1904u)), 0);
    unsigned result = cro_target_Zukan_words_000560(retained_3, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f330, text +0x00f1b0.
extern "C" unsigned zukan_direct_request_at_00f330(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 5120u) + 892u)), 0);
    unsigned result = cro_target_Zukan_words_000560(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f374, text +0x00f1f4.
extern "C" unsigned zukan_direct_request_at_00f374(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 5120u) + 904u)), 0);
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f3ac, text +0x00f22c.
extern "C" unsigned zukan_direct_request_at_00f3ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 5120u) + 916u)), 0);
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f3fc, text +0x00f27c.
extern "C" unsigned zukan_direct_request_at_00f3fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 60);
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f464, text +0x00f2e4.
extern "C" unsigned zukan_direct_request_at_00f464(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 120);
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f56c, text +0x00f3ec.
extern "C" unsigned zukan_direct_request_at_00f56c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00f638(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00f600, text +0x00f480.
extern "C" unsigned zukan_direct_request_at_00f600(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 60);
    unsigned result = cro_target_Zukan_words_000560(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f808, text +0x00f688.
extern "C" unsigned zukan_direct_request_at_00f808(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00f834(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00f850, text +0x00f6d0.
extern "C" unsigned zukan_direct_request_at_00f850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_2 + 4096u) + 1952u)), 0);
    unsigned result = cro_target_Zukan_words_000560(retained_0, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f888, text +0x00f708.
extern "C" unsigned zukan_direct_request_at_00f888(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(((retained_0 + 5120u) + 940u)), 0);
    unsigned result = cro_target_Zukan_words_000560(retained_3, retained_1, member_0, retained_3);
    __nop();
    return result;
}

// File 0x00f900, text +0x00f780.
extern "C" unsigned zukan_direct_request_at_00f900(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00fa44(retained_0, retained_1, retained_2, retained_3);
}

// File 0x00f9c0, text +0x00f840.
extern "C" unsigned zukan_direct_request_at_00f9c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_024b50(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00fb88, text +0x00fa08.
extern "C" unsigned zukan_direct_request_at_00fb88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017fa8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x00fce8, text +0x00fb68.
extern "C" unsigned zukan_direct_request_at_00fce8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00fd8c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010040, text +0x00fec0.
extern "C" unsigned zukan_direct_request_at_010040(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_010308(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0100b0, text +0x00ff30.
extern "C" unsigned zukan_direct_request_at_0100b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_010108(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0100fc, text +0x00ff7c.
extern "C" unsigned zukan_direct_request_at_0100fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002d0(retained_0, retained_1, static_cast<unsigned>((retained_2 + 3u)), static_cast<unsigned>((retained_3 + 260u)));
    __nop();
    return result;
}

// File 0x010120, text +0x00ffa0.
extern "C" unsigned zukan_direct_request_at_010120(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002c8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0101b0, text +0x010030.
extern "C" unsigned zukan_direct_request_at_0101b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_024cb0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010210, text +0x010090.
extern "C" unsigned zukan_direct_request_at_010210(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000760(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010258, text +0x0100d8.
extern "C" unsigned zukan_direct_request_at_010258(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000468(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010270, text +0x0100f0.
extern "C" unsigned zukan_direct_request_at_010270(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    return cro_target_Zukan_words_010290(3u, member_0, retained_2, retained_3);
}

// File 0x0102a0, text +0x010120.
extern "C" unsigned zukan_direct_request_at_0102a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0102f4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0102b0, text +0x010130.
extern "C" unsigned zukan_direct_request_at_0102b0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 0);
    return cro_target_Zukan_words_010290(5u, member_0, retained_2, retained_3);
}

// File 0x0102dc, text +0x01015c.
extern "C" unsigned zukan_direct_request_at_0102dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_010290(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010310, text +0x010190.
extern "C" unsigned zukan_direct_request_at_010310(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01033c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010360, text +0x0101e0.
extern "C" unsigned zukan_direct_request_at_010360(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00e964(retained_0, 9u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010370, text +0x0101f0.
extern "C" unsigned zukan_direct_request_at_010370(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00fda8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010380, text +0x010200.
extern "C" unsigned zukan_direct_request_at_010380(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00ecd0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0103e4, text +0x010264.
extern "C" unsigned zukan_direct_request_at_0103e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    unsigned result = cro_target_Zukan_words_000290(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01050c, text +0x01038c.
extern "C" unsigned zukan_direct_request_at_01050c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000208(static_cast<unsigned>((retained_0 + 16u)), 480u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01064c, text +0x0104cc.
extern "C" unsigned zukan_direct_request_at_01064c(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 164u)), retained_1, 520u, 9u);
    __nop();
    return result;
}

// File 0x0107d4, text +0x010654.
extern "C" unsigned zukan_direct_request_at_0107d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0103c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010b54, text +0x0109d4.
extern "C" unsigned zukan_direct_request_at_010b54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000298(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010b8c, text +0x010a0c.
extern "C" unsigned zukan_direct_request_at_010b8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01d068(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010c14, text +0x010a94.
extern "C" unsigned zukan_direct_request_at_010c14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017944(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010c84, text +0x010b04.
extern "C" unsigned zukan_direct_request_at_010c84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_010c9c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010cb0, text +0x010b30.
extern "C" unsigned zukan_direct_request_at_010cb0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(retained_0, 158u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010cd8, text +0x010b58.
extern "C" unsigned zukan_direct_request_at_010cd8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001c0(retained_0, retained_3, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010cec, text +0x010b6c.
extern "C" unsigned zukan_direct_request_at_010cec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0178d4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x010dc4, text +0x010c44.
extern "C" unsigned zukan_direct_request_at_010dc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_010d50(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010ec8, text +0x010d48.
extern "C" unsigned zukan_direct_request_at_010ec8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0175d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010f54, text +0x010dd4.
extern "C" unsigned zukan_direct_request_at_010f54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_010f7c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x010fc0, text +0x010e40.
extern "C" unsigned zukan_direct_request_at_010fc0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017834(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011030, text +0x010eb0.
extern "C" unsigned zukan_direct_request_at_011030(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011040(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011078, text +0x010ef8.
extern "C" unsigned zukan_direct_request_at_011078(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011094(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0110c0, text +0x010f40.
extern "C" unsigned zukan_direct_request_at_0110c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0110e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0110dc, text +0x010f5c.
extern "C" unsigned zukan_direct_request_at_0110dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0110b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011134, text +0x010fb4.
extern "C" unsigned zukan_direct_request_at_011134(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ca30(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011214, text +0x011094.
extern "C" unsigned zukan_direct_request_at_011214(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0175d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011238, text +0x0110b8.
extern "C" unsigned zukan_direct_request_at_011238(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01124c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011254, text +0x0110d4.
extern "C" unsigned zukan_direct_request_at_011254(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0110e4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0112f8, text +0x011178.
extern "C" unsigned zukan_direct_request_at_0112f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011484(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011364, text +0x0111e4.
extern "C" unsigned zukan_direct_request_at_011364(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01c670(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011768, text +0x0115e8.
extern "C" unsigned zukan_direct_request_at_011768(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0117b4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01178c, text +0x01160c.
extern "C" unsigned zukan_direct_request_at_01178c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011728(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01179c, text +0x01161c.
extern "C" unsigned zukan_direct_request_at_01179c(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0189e8(retained_2, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011960, text +0x0117e0.
extern "C" unsigned zukan_direct_request_at_011960(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0109d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0119d4, text +0x011854.
extern "C" unsigned zukan_direct_request_at_0119d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011a08(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0119f0, text +0x011870.
extern "C" unsigned zukan_direct_request_at_0119f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011988(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011b98, text +0x011a18.
extern "C" unsigned zukan_direct_request_at_011b98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011bb4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011bd8, text +0x011a58.
extern "C" unsigned zukan_direct_request_at_011bd8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018118(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x011c24, text +0x011aa4.
extern "C" unsigned zukan_direct_request_at_011c24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011cbc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011c7c, text +0x011afc.
extern "C" unsigned zukan_direct_request_at_011c7c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011cac(4u, retained_1, retained_2, retained_3);
}

// File 0x011ea0, text +0x011d20.
extern "C" unsigned zukan_direct_request_at_011ea0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_011ecc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x011ffc, text +0x011e7c.
extern "C" unsigned zukan_direct_request_at_011ffc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000210(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01216c, text +0x011fec.
extern "C" unsigned zukan_direct_request_at_01216c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0173fc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012420, text +0x0122a0.
extern "C" unsigned zukan_direct_request_at_012420(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    unsigned result = cro_target_Zukan_words_0001a0(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01245c, text +0x0122dc.
extern "C" unsigned zukan_direct_request_at_01245c(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 112u, 9u);
    __nop();
    return result;
}

// File 0x0124a4, text +0x012324.
extern "C" unsigned zukan_direct_request_at_0124a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_010970(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0124bc, text +0x01233c.
extern "C" unsigned zukan_direct_request_at_0124bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025cac(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0124cc, text +0x01234c.
extern "C" unsigned zukan_direct_request_at_0124cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025c70(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0124e8, text +0x012368.
extern "C" unsigned zukan_direct_request_at_0124e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0109bc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0125e0, text +0x012460.
extern "C" unsigned zukan_direct_request_at_0125e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000768(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01268c, text +0x01250c.
extern "C" unsigned zukan_direct_request_at_01268c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_012874(retained_0, retained_1, retained_2, retained_3);
}

// File 0x012784, text +0x012604.
extern "C" unsigned zukan_direct_request_at_012784(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000770(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01279c, text +0x01261c.
extern "C" unsigned zukan_direct_request_at_01279c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0128f8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x012808, text +0x012688.
extern "C" unsigned zukan_direct_request_at_012808(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000780(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0129bc, text +0x01283c.
extern "C" unsigned zukan_direct_request_at_0129bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 52u)), retained_1, 24u, retained_3);
    __nop();
    return result;
}

// File 0x012a0c, text +0x01288c.
extern "C" unsigned zukan_direct_request_at_012a0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 4u)), retained_1, 8u, retained_3);
    __nop();
    return result;
}

// File 0x012a1c, text +0x01289c.
extern "C" unsigned zukan_direct_request_at_012a1c(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(static_cast<unsigned>((retained_0 + 32u)), retained_1, 156u, 15u);
    __nop();
    return result;
}

// File 0x012a48, text +0x0128c8.
extern "C" unsigned zukan_direct_request_at_012a48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003f8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x012b6c, text +0x0129ec.
extern "C" unsigned zukan_direct_request_at_012b6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_012bbc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x012bac, text +0x012a2c.
extern "C" unsigned zukan_direct_request_at_012bac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_012be4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x012bb8, text +0x012a38.
extern "C" unsigned zukan_direct_request_at_012bb8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_012c90(retained_0, retained_1, retained_2, retained_3);
}

// File 0x012c3c, text +0x012abc.
extern "C" unsigned zukan_direct_request_at_012c3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_012be8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x012efc, text +0x012d7c.
extern "C" unsigned zukan_direct_request_at_012efc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_012f18(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013038, text +0x012eb8.
extern "C" unsigned zukan_direct_request_at_013038(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013058(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01313c, text +0x012fbc.
extern "C" unsigned zukan_direct_request_at_01313c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013154(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013188, text +0x013008.
extern "C" unsigned zukan_direct_request_at_013188(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0131cc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0131a8, text +0x013028.
extern "C" unsigned zukan_direct_request_at_0131a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013160(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013220, text +0x0130a0.
extern "C" unsigned zukan_direct_request_at_013220(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 84);
    const uintptr_t member_1 = field<const uint16_t>(reinterpret_cast<const void *>(retained_1), 2);
    unsigned result = cro_target_Zukan_words_0007a8(member_0, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013234, text +0x0130b4.
extern "C" unsigned zukan_direct_request_at_013234(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007b0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01323c, text +0x0130bc.
extern "C" unsigned zukan_direct_request_at_01323c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013284, text +0x013104.
extern "C" unsigned zukan_direct_request_at_013284(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0132ac, text +0x01312c.
extern "C" unsigned zukan_direct_request_at_0132ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007a0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01337c, text +0x0131fc.
extern "C" unsigned zukan_direct_request_at_01337c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013390(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013394, text +0x013214.
extern "C" unsigned zukan_direct_request_at_013394(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007d0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0133dc, text +0x01325c.
extern "C" unsigned zukan_direct_request_at_0133dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_012d48(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0134f0, text +0x013370.
extern "C" unsigned zukan_direct_request_at_0134f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01353c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013518, text +0x013398.
extern "C" unsigned zukan_direct_request_at_013518(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01352c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0135f0, text +0x013470.
extern "C" unsigned zukan_direct_request_at_0135f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013618(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013604, text +0x013484.
extern "C" unsigned zukan_direct_request_at_013604(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013640(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013908, text +0x013788.
extern "C" unsigned zukan_direct_request_at_013908(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(164u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013964, text +0x0137e4.
extern "C" unsigned zukan_direct_request_at_013964(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000800(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01397c, text +0x0137fc.
extern "C" unsigned zukan_direct_request_at_01397c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000808(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013994, text +0x013814.
extern "C" unsigned zukan_direct_request_at_013994(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000810(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0139a8, text +0x013828.
extern "C" unsigned zukan_direct_request_at_0139a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000818(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0139bc, text +0x01383c.
extern "C" unsigned zukan_direct_request_at_0139bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000820(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0139e8, text +0x013868.
extern "C" unsigned zukan_direct_request_at_0139e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013a04(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013a54, text +0x0138d4.
extern "C" unsigned zukan_direct_request_at_013a54(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000828(retained_0, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013a68, text +0x0138e8.
extern "C" unsigned zukan_direct_request_at_013a68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000830(retained_0, retained_1, 1u, retained_3);
    __nop();
    return result;
}

// File 0x013a98, text +0x013918.
extern "C" unsigned zukan_direct_request_at_013a98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 12u, retained_3);
    __nop();
    return result;
}

// File 0x013b18, text +0x013998.
extern "C" unsigned zukan_direct_request_at_013b18(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(28u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013bdc, text +0x013a5c.
extern "C" unsigned zukan_direct_request_at_013bdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013b08(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013c1c, text +0x013a9c.
extern "C" unsigned zukan_direct_request_at_013c1c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013cec, text +0x013b6c.
extern "C" unsigned zukan_direct_request_at_013cec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013c98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013e14, text +0x013c94.
extern "C" unsigned zukan_direct_request_at_013e14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000890(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013e40, text +0x013cc0.
extern "C" unsigned zukan_direct_request_at_013e40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008a0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x013e5c, text +0x013cdc.
extern "C" unsigned zukan_direct_request_at_013e5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013d38(retained_0, retained_1, retained_2, retained_3);
}

// File 0x013f14, text +0x013d94.
extern "C" unsigned zukan_direct_request_at_013f14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0008b0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014014, text +0x013e94.
extern "C" unsigned zukan_direct_request_at_014014(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014040, text +0x013ec0.
extern "C" unsigned zukan_direct_request_at_014040(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008c8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014058, text +0x013ed8.
extern "C" unsigned zukan_direct_request_at_014058(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014078(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01414c, text +0x013fcc.
extern "C" unsigned zukan_direct_request_at_01414c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000450(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01415c, text +0x013fdc.
extern "C" unsigned zukan_direct_request_at_01415c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0008d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0144f0, text +0x014370.
extern "C" unsigned zukan_direct_request_at_0144f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01449c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01450c, text +0x01438c.
extern "C" unsigned zukan_direct_request_at_01450c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(184u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0145c4, text +0x014444.
extern "C" unsigned zukan_direct_request_at_0145c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 508);
    unsigned result = cro_target_Zukan_words_000900(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014650, text +0x0144d0.
extern "C" unsigned zukan_direct_request_at_014650(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014570(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014738, text +0x0145b8.
extern "C" unsigned zukan_direct_request_at_014738(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0146d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014750, text +0x0145d0.
extern "C" unsigned zukan_direct_request_at_014750(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0146f8(1u, retained_1, retained_2, retained_3);
}

// File 0x0147f8, text +0x014678.
extern "C" unsigned zukan_direct_request_at_0147f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000910(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014850, text +0x0146d0.
extern "C" unsigned zukan_direct_request_at_014850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000928(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0148c4, text +0x014744.
extern "C" unsigned zukan_direct_request_at_0148c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000958(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0148d0, text +0x014750.
extern "C" unsigned zukan_direct_request_at_0148d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000960(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014980, text +0x014800.
extern "C" unsigned zukan_direct_request_at_014980(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000980(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01498c, text +0x01480c.
extern "C" unsigned zukan_direct_request_at_01498c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013758(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0149d4, text +0x014854.
extern "C" unsigned zukan_direct_request_at_0149d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0147a8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014ad0, text +0x014950.
extern "C" unsigned zukan_direct_request_at_014ad0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014a28(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014b0c, text +0x01498c.
extern "C" unsigned zukan_direct_request_at_014b0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014b5c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014b20, text +0x0149a0.
extern "C" unsigned zukan_direct_request_at_014b20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009b0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014b34, text +0x0149b4.
extern "C" unsigned zukan_direct_request_at_014b34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014c74, text +0x014af4.
extern "C" unsigned zukan_direct_request_at_014c74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01f93c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014cbc, text +0x014b3c.
extern "C" unsigned zukan_direct_request_at_014cbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003f0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014d18, text +0x014b98.
extern "C" unsigned zukan_direct_request_at_014d18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014da0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014d9c, text +0x014c1c.
extern "C" unsigned zukan_direct_request_at_014d9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009c8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x014db4, text +0x014c34.
extern "C" unsigned zukan_direct_request_at_014db4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014de4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x014e1c, text +0x014c9c.
extern "C" unsigned zukan_direct_request_at_014e1c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014e38(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015018, text +0x014e98.
extern "C" unsigned zukan_direct_request_at_015018(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_015060(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0152f4, text +0x015174.
extern "C" unsigned zukan_direct_request_at_0152f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_015318(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0153dc, text +0x01525c.
extern "C" unsigned zukan_direct_request_at_0153dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0004b8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01550c, text +0x01538c.
extern "C" unsigned zukan_direct_request_at_01550c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0155b4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0156bc, text +0x01553c.
extern "C" unsigned zukan_direct_request_at_0156bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_015714(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0156d0, text +0x015550.
extern "C" unsigned zukan_direct_request_at_0156d0(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    unsigned result = cro_target_Zukan_words_0003c0(retained_0, member_0, 0u, 0u);
    __nop();
    return result;
}

// File 0x015774, text +0x0155f4.
extern "C" unsigned zukan_direct_request_at_015774(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0157c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015790, text +0x015610.
extern "C" unsigned zukan_direct_request_at_015790(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0157d4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015878, text +0x0156f8.
extern "C" unsigned zukan_direct_request_at_015878(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005b0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015884, text +0x015704.
extern "C" unsigned zukan_direct_request_at_015884(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00afd8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015934, text +0x0157b4.
extern "C" unsigned zukan_direct_request_at_015934(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008084(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01599c, text +0x01581c.
extern "C" unsigned zukan_direct_request_at_01599c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018dfc(retained_0, 0u, retained_2, retained_3);
}

// File 0x015a14, text +0x015894.
extern "C" unsigned zukan_direct_request_at_015a14(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018dfc(retained_0, 1u, retained_2, retained_3);
}

// File 0x015a50, text +0x0158d0.
extern "C" unsigned zukan_direct_request_at_015a50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_015a60(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015a68, text +0x0158e8.
extern "C" unsigned zukan_direct_request_at_015a68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_008830(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015a94, text +0x015914.
extern "C" unsigned zukan_direct_request_at_015a94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016054(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015ac8, text +0x015948.
extern "C" unsigned zukan_direct_request_at_015ac8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0009c8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015b34, text +0x0159b4.
extern "C" unsigned zukan_direct_request_at_015b34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_015c14(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015c24, text +0x015aa4.
extern "C" unsigned zukan_direct_request_at_015c24(uintptr_t retained_0, uintptr_t retained_1)
{
    return cro_target_Zukan_words_019bfc(retained_0, retained_1, 1u, 1u);
}

// File 0x015c6c, text +0x015aec.
extern "C" unsigned zukan_direct_request_at_015c6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_015c78(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015d28, text +0x015ba8.
extern "C" unsigned zukan_direct_request_at_015d28(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0073dc(retained_0, retained_2, retained_2, retained_3);
}

// File 0x015d48, text +0x015bc8.
extern "C" unsigned zukan_direct_request_at_015d48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009d8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015d54, text +0x015bd4.
extern "C" unsigned zukan_direct_request_at_015d54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009e0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x015d64, text +0x015be4.
extern "C" unsigned zukan_direct_request_at_015d64(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a8(retained_0, 5u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x015db4, text +0x015c34.
extern "C" unsigned zukan_direct_request_at_015db4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cfa4(retained_0, 1u, 4u, retained_3);
    __nop();
    return result;
}

// File 0x015dc8, text +0x015c48.
extern "C" unsigned zukan_direct_request_at_015dc8(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_call_019da4(reinterpret_cast<void *>(retained_0));
    __nop();
    return result;
}

// File 0x015e30, text +0x015cb0.
extern "C" unsigned zukan_direct_request_at_015e30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_006390(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015ec4, text +0x015d44.
extern "C" unsigned zukan_direct_request_at_015ec4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019b34(retained_0, retained_1, retained_2, retained_3);
}

// File 0x015f24, text +0x015da4.
extern "C" unsigned zukan_direct_request_at_015f24(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002a0(retained_0, 5u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x015fd0, text +0x015e50.
extern "C" unsigned zukan_direct_request_at_015fd0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019bfc(retained_0, 0u, retained_3, retained_3);
}

// File 0x015fe8, text +0x015e68.
extern "C" unsigned zukan_direct_request_at_015fe8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019bfc(retained_0, retained_3, retained_3, retained_3);
}

// File 0x016000, text +0x015e80.
extern "C" unsigned zukan_direct_request_at_016000(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019bfc(retained_0, 2u, retained_3, retained_3);
}

// File 0x016018, text +0x015e98.
extern "C" unsigned zukan_direct_request_at_016018(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019bfc(retained_0, 3u, retained_3, retained_3);
}

// File 0x016030, text +0x015eb0.
extern "C" unsigned zukan_direct_request_at_016030(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019bfc(retained_0, 4u, retained_3, retained_3);
}

// File 0x016048, text +0x015ec8.
extern "C" unsigned zukan_direct_request_at_016048(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019bfc(retained_0, 5u, retained_3, retained_3);
}

// File 0x016094, text +0x015f14.
extern "C" unsigned zukan_direct_request_at_016094(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0160d4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016118, text +0x015f98.
extern "C" unsigned zukan_direct_request_at_016118(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01ac44(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01617c, text +0x015ffc.
extern "C" unsigned zukan_direct_request_at_01617c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016188(retained_0, 1u, retained_2, retained_3);
}

// File 0x0161cc, text +0x01604c.
extern "C" unsigned zukan_direct_request_at_0161cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a658(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0161dc, text +0x01605c.
extern "C" unsigned zukan_direct_request_at_0161dc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a630(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016220, text +0x0160a0.
extern "C" unsigned zukan_direct_request_at_016220(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016580(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0162bc, text +0x01613c.
extern "C" unsigned zukan_direct_request_at_0162bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a850(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0162c0, text +0x016140.
extern "C" unsigned zukan_direct_request_at_0162c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0162d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0162d4, text +0x016154.
extern "C" unsigned zukan_direct_request_at_0162d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a7ac(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0163b8, text +0x016238.
extern "C" unsigned zukan_direct_request_at_0163b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01641c, text +0x01629c.
extern "C" unsigned zukan_direct_request_at_01641c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b258(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0164bc, text +0x01633c.
extern "C" unsigned zukan_direct_request_at_0164bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01617c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016820, text +0x0166a0.
extern "C" unsigned zukan_direct_request_at_016820(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016740(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0168e0, text +0x016760.
extern "C" unsigned zukan_direct_request_at_0168e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01686c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016948, text +0x0167c8.
extern "C" unsigned zukan_direct_request_at_016948(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016918(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0169cc, text +0x01684c.
extern "C" unsigned zukan_direct_request_at_0169cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016980(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0169e4, text +0x016864.
extern "C" unsigned zukan_direct_request_at_0169e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016edc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016b84, text +0x016a04.
extern "C" unsigned zukan_direct_request_at_016b84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016c50(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016c14, text +0x016a94.
extern "C" unsigned zukan_direct_request_at_016c14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016e04(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016c68, text +0x016ae8.
extern "C" unsigned zukan_direct_request_at_016c68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016bb4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016c6c, text +0x016aec.
extern "C" unsigned zukan_direct_request_at_016c6c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016c50(109u, retained_1, retained_2, retained_3);
}

// File 0x016ca4, text +0x016b24.
extern "C" unsigned zukan_direct_request_at_016ca4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    unsigned result = cro_target_Zukan_words_000a18(retained_0, member_0, 1u, retained_3);
    __nop();
    return result;
}

// File 0x016cb8, text +0x016b38.
extern "C" unsigned zukan_direct_request_at_016cb8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016de8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016de4, text +0x016c64.
extern "C" unsigned zukan_direct_request_at_016de4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a18(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016e00, text +0x016c80.
extern "C" unsigned zukan_direct_request_at_016e00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000740(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016e34, text +0x016cb4.
extern "C" unsigned zukan_direct_request_at_016e34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    return cro_target_Zukan_words_016de4(retained_0, member_0, retained_3, retained_3);
}

// File 0x016e6c, text +0x016cec.
extern "C" unsigned zukan_direct_request_at_016e6c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000570(retained_0, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x016e80, text +0x016d00.
extern "C" unsigned zukan_direct_request_at_016e80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016eb8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x016e8c, text +0x016d0c.
extern "C" unsigned zukan_direct_request_at_016e8c(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_words_000420(retained_0, 4u, 1u, 2u);
    __nop();
    return result;
}

// File 0x016f44, text +0x016dc4.
extern "C" unsigned zukan_direct_request_at_016f44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_017090(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017004, text +0x016e84.
extern "C" unsigned zukan_direct_request_at_017004(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01705c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0170e4, text +0x016f64.
extern "C" unsigned zukan_direct_request_at_0170e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000a48(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017128, text +0x016fa8.
extern "C" unsigned zukan_direct_request_at_017128(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017178(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017174, text +0x016ff4.
extern "C" unsigned zukan_direct_request_at_017174(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0171a0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017178, text +0x016ff8.
extern "C" unsigned zukan_direct_request_at_017178(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000798(retained_2, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0171d8, text +0x017058.
extern "C" unsigned zukan_direct_request_at_0171d8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025fb0(retained_3, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01720c, text +0x01708c.
extern "C" unsigned zukan_direct_request_at_01720c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017224(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017238, text +0x0170b8.
extern "C" unsigned zukan_direct_request_at_017238(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0171ac(retained_0, retained_2, retained_3, retained_3);
    __nop();
    return result;
}

// File 0x017418, text +0x017298.
extern "C" unsigned zukan_direct_request_at_017418(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 20);
    unsigned result = cro_target_Zukan_words_018118(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0176d4, text +0x017554.
extern "C" unsigned zukan_direct_request_at_0176d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0176e8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017780, text +0x017600.
extern "C" unsigned zukan_direct_request_at_017780(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_012e58(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017830, text +0x0176b0.
extern "C" unsigned zukan_direct_request_at_017830(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0177e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017964, text +0x0177e4.
extern "C" unsigned zukan_direct_request_at_017964(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a50(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0179e0, text +0x017860.
extern "C" unsigned zukan_direct_request_at_0179e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a58(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017a54, text +0x0178d4.
extern "C" unsigned zukan_direct_request_at_017a54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017b34(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017a9c, text +0x01791c.
extern "C" unsigned zukan_direct_request_at_017a9c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017b48, text +0x0179c8.
extern "C" unsigned zukan_direct_request_at_017b48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0171ac(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017c3c, text +0x017abc.
extern "C" unsigned zukan_direct_request_at_017c3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017c74(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017d28, text +0x017ba8.
extern "C" unsigned zukan_direct_request_at_017d28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017de0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017d40, text +0x017bc0.
extern "C" unsigned zukan_direct_request_at_017d40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017d64(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017d60, text +0x017be0.
extern "C" unsigned zukan_direct_request_at_017d60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017d74(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017df0, text +0x017c70.
extern "C" unsigned zukan_direct_request_at_017df0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0125b0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017e28, text +0x017ca8.
extern "C" unsigned zukan_direct_request_at_017e28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_026328(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x017e7c, text +0x017cfc.
extern "C" unsigned zukan_direct_request_at_017e7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017e98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x017eec, text +0x017d6c.
extern "C" unsigned zukan_direct_request_at_017eec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_017f08(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018104, text +0x017f84.
extern "C" unsigned zukan_direct_request_at_018104(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a70(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01816c, text +0x017fec.
extern "C" unsigned zukan_direct_request_at_01816c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018188(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0181f4, text +0x018074.
extern "C" unsigned zukan_direct_request_at_0181f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0181e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01829c, text +0x01811c.
extern "C" unsigned zukan_direct_request_at_01829c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_01215c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0182ac, text +0x01812c.
extern "C" unsigned zukan_direct_request_at_0182ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0182c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0182bc, text +0x01813c.
extern "C" unsigned zukan_direct_request_at_0182bc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_017f8c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01838c, text +0x01820c.
extern "C" unsigned zukan_direct_request_at_01838c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018354(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018404, text +0x018284.
extern "C" unsigned zukan_direct_request_at_018404(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 16);
    unsigned result = cro_target_Zukan_words_000a80(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018478, text +0x0182f8.
extern "C" unsigned zukan_direct_request_at_018478(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000a98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0184ec, text +0x01836c.
extern "C" unsigned zukan_direct_request_at_0184ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000aa8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01850c, text +0x01838c.
extern "C" unsigned zukan_direct_request_at_01850c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0184b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0185f0, text +0x018470.
extern "C" unsigned zukan_direct_request_at_0185f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ab8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01872c, text +0x0185ac.
extern "C" unsigned zukan_direct_request_at_01872c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000ac8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018760, text +0x0185e0.
extern "C" unsigned zukan_direct_request_at_018760(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000ac8(retained_0, 0u, retained_2, retained_3);
}

// File 0x018780, text +0x018600.
extern "C" unsigned zukan_direct_request_at_018780(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b970(static_cast<unsigned>((retained_0 + 20u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01884c, text +0x0186cc.
extern "C" unsigned zukan_direct_request_at_01884c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01885c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018934, text +0x0187b4.
extern "C" unsigned zukan_direct_request_at_018934(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018958(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018968, text +0x0187e8.
extern "C" unsigned zukan_direct_request_at_018968(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_005768(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018a80, text +0x018900.
extern "C" unsigned zukan_direct_request_at_018a80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018de0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018b38, text +0x0189b8.
extern "C" unsigned zukan_direct_request_at_018b38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ae8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018b3c, text +0x0189bc.
extern "C" unsigned zukan_direct_request_at_018b3c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018b80(1u, retained_1, retained_2, retained_3);
}

// File 0x018b84, text +0x018a04.
extern "C" unsigned zukan_direct_request_at_018b84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018d80(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018bfc, text +0x018a7c.
extern "C" unsigned zukan_direct_request_at_018bfc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018bc8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x018c24, text +0x018aa4.
extern "C" unsigned zukan_direct_request_at_018c24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b10(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018d14, text +0x018b94.
extern "C" unsigned zukan_direct_request_at_018d14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b18(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018d34, text +0x018bb4.
extern "C" unsigned zukan_direct_request_at_018d34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00a370(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018e50, text +0x018cd0.
extern "C" unsigned zukan_direct_request_at_018e50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_019a14(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018f40, text +0x018dc0.
extern "C" unsigned zukan_direct_request_at_018f40(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0005a0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x018f4c, text +0x018dcc.
extern "C" unsigned zukan_direct_request_at_018f4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_018e34(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019064, text +0x018ee4.
extern "C" unsigned zukan_direct_request_at_019064(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019384(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0190e8, text +0x018f68.
extern "C" unsigned zukan_direct_request_at_0190e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0248a8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0190f4, text +0x018f74.
extern "C" unsigned zukan_direct_request_at_0190f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007d40(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01910c, text +0x018f8c.
extern "C" unsigned zukan_direct_request_at_01910c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019284(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0191b4, text +0x019034.
extern "C" unsigned zukan_direct_request_at_0191b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_02486c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0191c4, text +0x019044.
extern "C" unsigned zukan_direct_request_at_0191c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007d0c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019218, text +0x019098.
extern "C" unsigned zukan_direct_request_at_019218(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_024910(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019228, text +0x0190a8.
extern "C" unsigned zukan_direct_request_at_019228(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007ef0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019264, text +0x0190e4.
extern "C" unsigned zukan_direct_request_at_019264(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_02481c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019274, text +0x0190f4.
extern "C" unsigned zukan_direct_request_at_019274(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_007b9c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019368, text +0x0191e8.
extern "C" unsigned zukan_direct_request_at_019368(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_008544(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0193d0, text +0x019250.
extern "C" unsigned zukan_direct_request_at_0193d0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0191e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019428, text +0x0192a8.
extern "C" unsigned zukan_direct_request_at_019428(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000270(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01944c, text +0x0192cc.
extern "C" unsigned zukan_direct_request_at_01944c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(152u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0195e0, text +0x019460.
extern "C" unsigned zukan_direct_request_at_0195e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b50(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019684, text +0x019504.
extern "C" unsigned zukan_direct_request_at_019684(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b58(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019740, text +0x0195c0.
extern "C" unsigned zukan_direct_request_at_019740(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b60(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019928, text +0x0197a8.
extern "C" unsigned zukan_direct_request_at_019928(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018f5c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019978, text +0x0197f8.
extern "C" unsigned zukan_direct_request_at_019978(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000548(retained_0, 0u, 3u, retained_3);
}

// File 0x019a48, text +0x0198c8.
extern "C" unsigned zukan_direct_request_at_019a48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019ab0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019b20, text +0x0199a0.
extern "C" unsigned zukan_direct_request_at_019b20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000b90(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019b30, text +0x0199b0.
extern "C" unsigned zukan_direct_request_at_019b30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000b98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019b84, text +0x019a04.
extern "C" unsigned zukan_direct_request_at_019b84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 4u, retained_3);
    __nop();
    return result;
}

// File 0x019c6c, text +0x019aec.
extern "C" unsigned zukan_direct_request_at_019c6c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ba8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019d08, text +0x019b88.
extern "C" unsigned zukan_direct_request_at_019d08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019d6c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019d28, text +0x019ba8.
extern "C" unsigned zukan_direct_request_at_019d28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_019d84(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019da0, text +0x019c20.
extern "C" unsigned zukan_direct_request_at_019da0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000be8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x019e18, text +0x019c98.
extern "C" unsigned zukan_direct_request_at_019e18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0002b8(static_cast<unsigned>((retained_0 - 8u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x019ea4, text +0x019d24.
extern "C" unsigned zukan_direct_request_at_019ea4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0009d0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a0a4, text +0x019f24.
extern "C" unsigned zukan_direct_request_at_01a0a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000bf0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a0e8, text +0x019f68.
extern "C" unsigned zukan_direct_request_at_01a0e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000bf8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a0f8, text +0x019f78.
extern "C" unsigned zukan_direct_request_at_01a0f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a0b4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a318, text +0x01a198.
extern "C" unsigned zukan_direct_request_at_01a318(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a378(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a394, text +0x01a214.
extern "C" unsigned zukan_direct_request_at_01a394(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c28(static_cast<unsigned>((retained_0 + 76u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a3a4, text +0x01a224.
extern "C" unsigned zukan_direct_request_at_01a3a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c30(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a3b4, text +0x01a234.
extern "C" unsigned zukan_direct_request_at_01a3b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c38(static_cast<unsigned>((retained_0 + 76u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a3d8, text +0x01a258.
extern "C" unsigned zukan_direct_request_at_01a3d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000c40(static_cast<unsigned>((retained_0 + 76u)), retained_1, retained_2, retained_3);
}

// File 0x01a494, text +0x01a314.
extern "C" unsigned zukan_direct_request_at_01a494(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000c48(static_cast<unsigned>((retained_0 + 76u)), retained_1, retained_2, retained_3);
}

// File 0x01a64c, text +0x01a4cc.
extern "C" unsigned zukan_direct_request_at_01a64c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 60);
    return cro_target_Zukan_words_000988(member_0, retained_1, retained_2, retained_3);
}

// File 0x01a68c, text +0x01a50c.
extern "C" unsigned zukan_direct_request_at_01a68c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a698(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a6e0, text +0x01a560.
extern "C" unsigned zukan_direct_request_at_01a6e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c60(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a6f8, text +0x01a578.
extern "C" unsigned zukan_direct_request_at_01a6f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c68(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a70c, text +0x01a58c.
extern "C" unsigned zukan_direct_request_at_01a70c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a71c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a79c, text +0x01a61c.
extern "C" unsigned zukan_direct_request_at_01a79c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013758(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a810, text +0x01a690.
extern "C" unsigned zukan_direct_request_at_01a810(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000370(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a828, text +0x01a6a8.
extern "C" unsigned zukan_direct_request_at_01a828(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a848(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a8ac, text +0x01a72c.
extern "C" unsigned zukan_direct_request_at_01a8ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000370(static_cast<unsigned>((retained_0 - 1u)), retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01a8c8, text +0x01a748.
extern "C" unsigned zukan_direct_request_at_01a8c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01a8e0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01a9ac, text +0x01a82c.
extern "C" unsigned zukan_direct_request_at_01a9ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b6d4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01aa30, text +0x01a8b0.
extern "C" unsigned zukan_direct_request_at_01aa30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01aa40(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01aac8, text +0x01a948.
extern "C" unsigned zukan_direct_request_at_01aac8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0255c0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01aaf0, text +0x01a970.
extern "C" unsigned zukan_direct_request_at_01aaf0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025688(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ab18, text +0x01a998.
extern "C" unsigned zukan_direct_request_at_01ab18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01ab68(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ab20, text +0x01a9a0.
extern "C" unsigned zukan_direct_request_at_01ab20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025624(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ab48, text +0x01a9c8.
extern "C" unsigned zukan_direct_request_at_01ab48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0256f8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01abdc, text +0x01aa5c.
extern "C" unsigned zukan_direct_request_at_01abdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01ac20(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ad08, text +0x01ab88.
extern "C" unsigned zukan_direct_request_at_01ad08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c78(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ad18, text +0x01ab98.
extern "C" unsigned zukan_direct_request_at_01ad18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c80(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ade8, text +0x01ac68.
extern "C" unsigned zukan_direct_request_at_01ade8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01ae00(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ae70, text +0x01acf0.
extern "C" unsigned zukan_direct_request_at_01ae70(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 213u, retained_3);
    __nop();
    return result;
}

// File 0x01ae84, text +0x01ad04.
extern "C" unsigned zukan_direct_request_at_01ae84(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 214u, retained_3);
    __nop();
    return result;
}

// File 0x01ae98, text +0x01ad18.
extern "C" unsigned zukan_direct_request_at_01ae98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 211u, retained_3);
    __nop();
    return result;
}

// File 0x01aeac, text +0x01ad2c.
extern "C" unsigned zukan_direct_request_at_01aeac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000568(retained_0, retained_3, 212u, retained_3);
    __nop();
    return result;
}

// File 0x01af48, text +0x01adc8.
extern "C" unsigned zukan_direct_request_at_01af48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01ccf4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01af84, text +0x01ae04.
extern "C" unsigned zukan_direct_request_at_01af84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01afc8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01afc4, text +0x01ae44.
extern "C" unsigned zukan_direct_request_at_01afc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b028(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01afe4, text +0x01ae64.
extern "C" unsigned zukan_direct_request_at_01afe4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b040(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b09c, text +0x01af1c.
extern "C" unsigned zukan_direct_request_at_01b09c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_004e50(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b0f0, text +0x01af70.
extern "C" unsigned zukan_direct_request_at_01b0f0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01b578(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b0fc, text +0x01af7c.
extern "C" unsigned zukan_direct_request_at_01b0fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b11c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b174, text +0x01aff4.
extern "C" unsigned zukan_direct_request_at_01b174(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_025504(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b220, text +0x01b0a0.
extern "C" unsigned zukan_direct_request_at_01b220(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0249b4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b310, text +0x01b190.
extern "C" unsigned zukan_direct_request_at_01b310(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 0u, retained_0);
    __nop();
    return result;
}

// File 0x01b340, text +0x01b1c0.
extern "C" unsigned zukan_direct_request_at_01b340(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 1u, retained_0);
    __nop();
    return result;
}

// File 0x01b370, text +0x01b1f0.
extern "C" unsigned zukan_direct_request_at_01b370(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 2u, retained_0);
    __nop();
    return result;
}

// File 0x01b3a0, text +0x01b220.
extern "C" unsigned zukan_direct_request_at_01b3a0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 3u, retained_0);
    __nop();
    return result;
}

// File 0x01b3d0, text +0x01b250.
extern "C" unsigned zukan_direct_request_at_01b3d0(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_call_01cfe0(reinterpret_cast<void *>(retained_3), 4u, retained_0);
    __nop();
    return result;
}

// File 0x01b4c4, text +0x01b344.
extern "C" unsigned zukan_direct_request_at_01b4c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00ce28(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b4d4, text +0x01b354.
extern "C" unsigned zukan_direct_request_at_01b4d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_00388c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b654, text +0x01b4d4.
extern "C" unsigned zukan_direct_request_at_01b654(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c90(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01b690, text +0x01b510.
extern "C" unsigned zukan_direct_request_at_01b690(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_013668(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b6b8, text +0x01b538.
extern "C" unsigned zukan_direct_request_at_01b6b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b5b0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b828, text +0x01b6a8.
extern "C" unsigned zukan_direct_request_at_01b828(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b840(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b86c, text +0x01b6ec.
extern "C" unsigned zukan_direct_request_at_01b86c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b87c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b8c0, text +0x01b740.
extern "C" unsigned zukan_direct_request_at_01b8c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b910(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b950, text +0x01b7d0.
extern "C" unsigned zukan_direct_request_at_01b950(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01b968(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01b988, text +0x01b808.
extern "C" unsigned zukan_direct_request_at_01b988(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_01b99c(retained_0, retained_1, retained_2, 0u);
}

// File 0x01ba8c, text +0x01b90c.
extern "C" unsigned zukan_direct_request_at_01ba8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01bab4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ba98, text +0x01b918.
extern "C" unsigned zukan_direct_request_at_01ba98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01bac4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01bad4, text +0x01b954.
extern "C" unsigned zukan_direct_request_at_01bad4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01bb10(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01bb28, text +0x01b9a8.
extern "C" unsigned zukan_direct_request_at_01bb28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uint16_t>(reinterpret_cast<const void *>(retained_1), 0);
    unsigned result = cro_target_Zukan_words_000340(retained_0, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01bcac, text +0x01bb2c.
extern "C" unsigned zukan_direct_request_at_01bcac(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000350(31u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01bd30, text +0x01bbb0.
extern "C" unsigned zukan_direct_request_at_01bd30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, retained_1, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01bd48, text +0x01bbc8.
extern "C" unsigned zukan_direct_request_at_01bd48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, retained_1, 2u, retained_3);
    __nop();
    return result;
}

// File 0x01bd60, text +0x01bbe0.
extern "C" unsigned zukan_direct_request_at_01bd60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, retained_1, 3u, retained_3);
    __nop();
    return result;
}

// File 0x01bd78, text +0x01bbf8.
extern "C" unsigned zukan_direct_request_at_01bd78(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, retained_1, 4u, retained_3);
    __nop();
    return result;
}

// File 0x01bd90, text +0x01bc10.
extern "C" unsigned zukan_direct_request_at_01bd90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_000388(member_0, retained_1, 5u, retained_3);
    __nop();
    return result;
}

// File 0x01be80, text +0x01bd00.
extern "C" unsigned zukan_direct_request_at_01be80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01be98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01bee0, text +0x01bd60.
extern "C" unsigned zukan_direct_request_at_01bee0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01bf50(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01bfe8, text +0x01be68.
extern "C" unsigned zukan_direct_request_at_01bfe8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01c030(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01bfec, text +0x01be6c.
extern "C" unsigned zukan_direct_request_at_01bfec(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return cro_target_Zukan_words_01bf50(1u, 0u, retained_2, 0u);
}

// File 0x01bffc, text +0x01be7c.
extern "C" unsigned zukan_direct_request_at_01bffc(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return cro_target_Zukan_words_01bf50(2u, 1u, retained_2, 1u);
}

// File 0x01c00c, text +0x01be8c.
extern "C" unsigned zukan_direct_request_at_01c00c(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    return cro_target_Zukan_words_01bf50(3u, 2u, retained_2, 2u);
}

// File 0x01c058, text +0x01bed8.
extern "C" unsigned zukan_direct_request_at_01c058(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01bf70(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01c150, text +0x01bfd0.
extern "C" unsigned zukan_direct_request_at_01c150(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000268(retained_2, retained_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c24c, text +0x01c0cc.
extern "C" unsigned zukan_direct_request_at_01c24c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01c368(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01c360, text +0x01c1e0.
extern "C" unsigned zukan_direct_request_at_01c360(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000cb8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c65c, text +0x01c4dc.
extern "C" unsigned zukan_direct_request_at_01c65c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000cc8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c67c, text +0x01c4fc.
extern "C" unsigned zukan_direct_request_at_01c67c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_026548(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c698, text +0x01c518.
extern "C" unsigned zukan_direct_request_at_01c698(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01364c(retained_0, 0u, retained_2, retained_3);
}

// File 0x01c6b0, text +0x01c530.
extern "C" unsigned zukan_direct_request_at_01c6b0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01364c(retained_0, 1u, retained_2, retained_3);
}

// File 0x01c83c, text +0x01c6bc.
extern "C" unsigned zukan_direct_request_at_01c83c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_002d74(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c99c, text +0x01c81c.
extern "C" unsigned zukan_direct_request_at_01c99c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01cbf4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01c9ac, text +0x01c82c.
extern "C" unsigned zukan_direct_request_at_01c9ac(uintptr_t retained_0)
{
    unsigned result = cro_target_Zukan_one_0001f8(retained_0);
    __nop();
    return result;
}

// File 0x01cbcc, text +0x01ca4c.
extern "C" unsigned zukan_direct_request_at_01cbcc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003d8(retained_0, retained_1, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01cbd4, text +0x01ca54.
extern "C" unsigned zukan_direct_request_at_01cbd4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01cbe0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01cbdc, text +0x01ca5c.
extern "C" unsigned zukan_direct_request_at_01cbdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000cd8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01cbf0, text +0x01ca70.
extern "C" unsigned zukan_direct_request_at_01cbf0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0003d0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01cc90, text +0x01cb10.
extern "C" unsigned zukan_direct_request_at_01cc90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01cc9c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01cce8, text +0x01cb68.
extern "C" unsigned zukan_direct_request_at_01cce8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001314(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01cda0, text +0x01cc20.
extern "C" unsigned zukan_direct_request_at_01cda0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01cea8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01cdc4, text +0x01cc44.
extern "C" unsigned zukan_direct_request_at_01cdc4(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ce8(retained_2, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01cea8, text +0x01cd28.
extern "C" unsigned zukan_direct_request_at_01cea8(uintptr_t, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ce8(retained_2, 1u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01cebc, text +0x01cd3c.
extern "C" unsigned zukan_direct_request_at_01cebc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01cdd0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01cfbc, text +0x01ce3c.
extern "C" unsigned zukan_direct_request_at_01cfbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_000cf8(retained_0, retained_1, retained_2, 1u);
    __nop();
    return result;
}

// File 0x01cfdc, text +0x01ce5c.
extern "C" unsigned zukan_direct_request_at_01cfdc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000d00(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d098, text +0x01cf18.
extern "C" unsigned zukan_direct_request_at_01d098(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_026698(retained_1, static_cast<unsigned>((retained_0 + 2u)), static_cast<unsigned>((retained_0 + 2u)), retained_3);
    __nop();
    return result;
}

// File 0x01d0b0, text +0x01cf30.
extern "C" unsigned zukan_direct_request_at_01d0b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d0c0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d1c8, text +0x01d048.
extern "C" unsigned zukan_direct_request_at_01d1c8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000228(retained_0, 0u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d1d8, text +0x01d058.
extern "C" unsigned zukan_direct_request_at_01d1d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_001a18(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d208, text +0x01d088.
extern "C" unsigned zukan_direct_request_at_01d208(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_001314(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d244, text +0x01d0c4.
extern "C" unsigned zukan_direct_request_at_01d244(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0012bc(retained_2, static_cast<unsigned>((retained_0 ^ 1u)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d258, text +0x01d0d8.
extern "C" unsigned zukan_direct_request_at_01d258(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000228(retained_0, 1u, retained_2, retained_3);
}

// File 0x01d320, text +0x01d1a0.
extern "C" unsigned zukan_direct_request_at_01d320(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 4);
    unsigned result = cro_target_Zukan_words_000200(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d358, text +0x01d1d8.
extern "C" unsigned zukan_direct_request_at_01d358(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    unsigned result = cro_target_Zukan_words_00188c(member_0, 1u, retained_1, retained_3);
    __nop();
    return result;
}

// File 0x01d3a0, text +0x01d220.
extern "C" unsigned zukan_direct_request_at_01d3a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d400(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d3d8, text +0x01d258.
extern "C" unsigned zukan_direct_request_at_01d3d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d41c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d488, text +0x01d308.
extern "C" unsigned zukan_direct_request_at_01d488(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007e0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d498, text +0x01d318.
extern "C" unsigned zukan_direct_request_at_01d498(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016f38(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d4ac, text +0x01d32c.
extern "C" unsigned zukan_direct_request_at_01d4ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_016f28(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d4ec, text +0x01d36c.
extern "C" unsigned zukan_direct_request_at_01d4ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d49c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d530, text +0x01d3b0.
extern "C" unsigned zukan_direct_request_at_01d530(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016ec8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d550, text +0x01d3d0.
extern "C" unsigned zukan_direct_request_at_01d550(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016b34(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d578, text +0x01d3f8.
extern "C" unsigned zukan_direct_request_at_01d578(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000a40(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d594, text +0x01d414.
extern "C" unsigned zukan_direct_request_at_01d594(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d08(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d5ec, text +0x01d46c.
extern "C" unsigned zukan_direct_request_at_01d5ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d6bc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d734, text +0x01d5b4.
extern "C" unsigned zukan_direct_request_at_01d734(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d6ec(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d768, text +0x01d5e8.
extern "C" unsigned zukan_direct_request_at_01d768(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d7dc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d790, text +0x01d610.
extern "C" unsigned zukan_direct_request_at_01d790(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d448(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d7ec, text +0x01d66c.
extern "C" unsigned zukan_direct_request_at_01d7ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d850(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d800, text +0x01d680.
extern "C" unsigned zukan_direct_request_at_01d800(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01d834(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01d8c8, text +0x01d748.
extern "C" unsigned zukan_direct_request_at_01d8c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 56);
    unsigned result = cro_target_Zukan_words_01694c(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01d970, text +0x01d7f0.
extern "C" unsigned zukan_direct_request_at_01d970(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 36);
    unsigned result = cro_target_Zukan_words_01d0cc(member_0, 10u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01da28, text +0x01d8a8.
extern "C" unsigned zukan_direct_request_at_01da28(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    unsigned result = cro_target_Zukan_words_000458(member_2, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01da58, text +0x01d8d8.
extern "C" unsigned zukan_direct_request_at_01da58(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01dbf0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01da84, text +0x01d904.
extern "C" unsigned zukan_direct_request_at_01da84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d48(retained_0, 1u, static_cast<unsigned>((retained_1 & 255u)), retained_3);
    __nop();
    return result;
}

// File 0x01dba8, text +0x01da28.
extern "C" unsigned zukan_direct_request_at_01dba8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    unsigned result = cro_target_Zukan_words_000d58(member_2, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01dc74, text +0x01daf4.
extern "C" unsigned zukan_direct_request_at_01dc74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01dca0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01dc88, text +0x01db08.
extern "C" unsigned zukan_direct_request_at_01dc88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01dbe8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01dd3c, text +0x01dbbc.
extern "C" unsigned zukan_direct_request_at_01dd3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01dea4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01dd94, text +0x01dc14.
extern "C" unsigned zukan_direct_request_at_01dd94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_016060(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ded0, text +0x01dd50.
extern "C" unsigned zukan_direct_request_at_01ded0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    unsigned result = cro_target_Zukan_words_016060(member_0, 9u, retained_1, retained_3);
    __nop();
    return result;
}

// File 0x01def4, text +0x01dd74.
extern "C" unsigned zukan_direct_request_at_01def4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    return cro_target_Zukan_words_016060(member_0, 10u, retained_1, retained_3);
}

// File 0x01df30, text +0x01ddb0.
extern "C" unsigned zukan_direct_request_at_01df30(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e018(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01df50, text +0x01ddd0.
extern "C" unsigned zukan_direct_request_at_01df50(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003e8(retained_0, 4u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e1e8, text +0x01e068.
extern "C" unsigned zukan_direct_request_at_01e1e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e230(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01e24c, text +0x01e0cc.
extern "C" unsigned zukan_direct_request_at_01e24c(uintptr_t retained_0, uintptr_t retained_1)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 20);
    unsigned result = cro_target_Zukan_words_000198(retained_0, retained_1, member_0, member_0);
    __nop();
    return result;
}

// File 0x01e364, text +0x01e1e4.
extern "C" unsigned zukan_direct_request_at_01e364(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e37c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01e458, text +0x01e2d8.
extern "C" unsigned zukan_direct_request_at_01e458(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e650(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01e4a4, text +0x01e324.
extern "C" unsigned zukan_direct_request_at_01e4a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e654(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01e4e4, text +0x01e364.
extern "C" unsigned zukan_direct_request_at_01e4e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_018a18(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e5e4, text +0x01e464.
extern "C" unsigned zukan_direct_request_at_01e5e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d78(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e628, text +0x01e4a8.
extern "C" unsigned zukan_direct_request_at_01e628(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000d88(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01e634, text +0x01e4b4.
extern "C" unsigned zukan_direct_request_at_01e634(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e4b4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01e710, text +0x01e590.
extern "C" unsigned zukan_direct_request_at_01e710(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e730(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01e7b8, text +0x01e638.
extern "C" unsigned zukan_direct_request_at_01e7b8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01e7d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01eb38, text +0x01e9b8.
extern "C" unsigned zukan_direct_request_at_01eb38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000260(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01eb50, text +0x01e9d0.
extern "C" unsigned zukan_direct_request_at_01eb50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    unsigned result = cro_target_Zukan_words_000da0(member_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01eb64, text +0x01e9e4.
extern "C" unsigned zukan_direct_request_at_01eb64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0007c8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ebc4, text +0x01ea44.
extern "C" unsigned zukan_direct_request_at_01ebc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000db8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ec4c, text +0x01eacc.
extern "C" unsigned zukan_direct_request_at_01ec4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01ec64(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01eea8, text +0x01ed28.
extern "C" unsigned zukan_direct_request_at_01eea8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01ef60(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ef00, text +0x01ed80.
extern "C" unsigned zukan_direct_request_at_01ef00(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_015a7c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ef8c, text +0x01ee0c.
extern "C" unsigned zukan_direct_request_at_01ef8c(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    unsigned result = cro_target_Zukan_words_015a7c(member_0, 5u, retained_1, retained_3);
    __nop();
    return result;
}

// File 0x01efb0, text +0x01ee30.
extern "C" unsigned zukan_direct_request_at_01efb0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    return cro_target_Zukan_words_015a7c(member_0, 6u, retained_1, retained_3);
}

// File 0x01eff0, text +0x01ee70.
extern "C" unsigned zukan_direct_request_at_01eff0(uintptr_t, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_3), 4);
    unsigned result = cro_target_Zukan_words_0158e8(member_0, 0u, retained_1, retained_3);
    __nop();
    return result;
}

// File 0x01f014, text +0x01ee94.
extern "C" unsigned zukan_direct_request_at_01f014(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    return cro_target_Zukan_words_0158e8(member_0, 1u, retained_1, retained_3);
}

// File 0x01f0c0, text +0x01ef40.
extern "C" unsigned zukan_direct_request_at_01f0c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f134, text +0x01efb4.
extern "C" unsigned zukan_direct_request_at_01f134(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(retained_0, 56u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f144, text +0x01efc4.
extern "C" unsigned zukan_direct_request_at_01f144(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000280(retained_0, 58u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f154, text +0x01efd4.
extern "C" unsigned zukan_direct_request_at_01f154(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000288(retained_0, 63u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f2a8, text +0x01f128.
extern "C" unsigned zukan_direct_request_at_01f2a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01f334(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01f3ec, text +0x01f26c.
extern "C" unsigned zukan_direct_request_at_01f3ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01f3f8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01f444, text +0x01f2c4.
extern "C" unsigned zukan_direct_request_at_01f444(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01f450(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01f554, text +0x01f3d4.
extern "C" unsigned zukan_direct_request_at_01f554(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01f90c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01f670, text +0x01f4f0.
extern "C" unsigned zukan_direct_request_at_01f670(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000dd0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01f754, text +0x01f5d4.
extern "C" unsigned zukan_direct_request_at_01f754(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01f920(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01fb2c, text +0x01f9ac.
extern "C" unsigned zukan_direct_request_at_01fb2c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01f030(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01fb38, text +0x01f9b8.
extern "C" unsigned zukan_direct_request_at_01fb38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01f208(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01fb80, text +0x01fa00.
extern "C" unsigned zukan_direct_request_at_01fb80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01fb98(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01fbd8, text +0x01fa58.
extern "C" unsigned zukan_direct_request_at_01fbd8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00639c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01fd60, text +0x01fbe0.
extern "C" unsigned zukan_direct_request_at_01fd60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01fd70(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01fd80, text +0x01fc00.
extern "C" unsigned zukan_direct_request_at_01fd80(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_0157fc(member_0, 0u, 1u, retained_3);
    __nop();
    return result;
}

// File 0x01fd98, text +0x01fc18.
extern "C" unsigned zukan_direct_request_at_01fd98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01fd64(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01fd9c, text +0x01fc1c.
extern "C" unsigned zukan_direct_request_at_01fd9c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    unsigned result = cro_target_Zukan_words_0157fc(member_0, 0u, 0u, retained_3);
    __nop();
    return result;
}

// File 0x01fe8c, text +0x01fd0c.
extern "C" unsigned zukan_direct_request_at_01fe8c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000dd8(retained_1, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x01ffa0, text +0x01fe20.
extern "C" unsigned zukan_direct_request_at_01ffa0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0200a4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x01ffe8, text +0x01fe68.
extern "C" unsigned zukan_direct_request_at_01ffe8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01e0f8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0200b4, text +0x01ff34.
extern "C" unsigned zukan_direct_request_at_0200b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000190(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0200c0, text +0x01ff40.
extern "C" unsigned zukan_direct_request_at_0200c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0188e4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020418, text +0x020298.
extern "C" unsigned zukan_direct_request_at_020418(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0105c4(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020450, text +0x0202d0.
extern "C" unsigned zukan_direct_request_at_020450(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000de0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02045c, text +0x0202dc.
extern "C" unsigned zukan_direct_request_at_02045c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00ff3c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020468, text +0x0202e8.
extern "C" unsigned zukan_direct_request_at_020468(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020480(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0205ec, text +0x02046c.
extern "C" unsigned zukan_direct_request_at_0205ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02063c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0205f4, text +0x020474.
extern "C" unsigned zukan_direct_request_at_0205f4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00d628(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020634, text +0x0204b4.
extern "C" unsigned zukan_direct_request_at_020634(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 160);
    unsigned result = cro_target_Zukan_words_01a658(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020690, text +0x020510.
extern "C" unsigned zukan_direct_request_at_020690(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_01524c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02072c, text +0x0205ac.
extern "C" unsigned zukan_direct_request_at_02072c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_02556c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020818, text +0x020698.
extern "C" unsigned zukan_direct_request_at_020818(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020948(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020890, text +0x020710.
extern "C" unsigned zukan_direct_request_at_020890(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_014f98(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020918, text +0x020798.
extern "C" unsigned zukan_direct_request_at_020918(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020944(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020ba0, text +0x020a20.
extern "C" unsigned zukan_direct_request_at_020ba0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020bc0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020c10, text +0x020a90.
extern "C" void zukan_direct_request_at_020c10(uintptr_t retained_0)
{
    cro_target_Zukan_release_0001f0(reinterpret_cast<void *>(((retained_0 - 3072u) - 76u)));
}

// File 0x020c3c, text +0x020abc.
extern "C" unsigned zukan_direct_request_at_020c3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020c5c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020d18, text +0x020b98.
extern "C" unsigned zukan_direct_request_at_020d18(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020e40(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020d3c, text +0x020bbc.
extern "C" unsigned zukan_direct_request_at_020d3c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020d68(retained_0, 1u, retained_2, retained_3);
}

// File 0x020d68, text +0x020be8.
extern "C" unsigned zukan_direct_request_at_020d68(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_014ce8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020d90, text +0x020c10.
extern "C" unsigned zukan_direct_request_at_020d90(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020d68(retained_0, 3u, retained_2, retained_3);
}

// File 0x020db8, text +0x020c38.
extern "C" unsigned zukan_direct_request_at_020db8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020d68(retained_0, 4u, retained_2, retained_3);
}

// File 0x020e64, text +0x020ce4.
extern "C" unsigned zukan_direct_request_at_020e64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020e74(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020e84, text +0x020d04.
extern "C" unsigned zukan_direct_request_at_020e84(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_014ce8(retained_0, 5u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x020e94, text +0x020d14.
extern "C" unsigned zukan_direct_request_at_020e94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020e68(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020e98, text +0x020d18.
extern "C" unsigned zukan_direct_request_at_020e98(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_014ce8(retained_0, 5u, 130u, retained_3);
    __nop();
    return result;
}

// File 0x020ecc, text +0x020d4c.
extern "C" unsigned zukan_direct_request_at_020ecc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014ce8(retained_0, 6u, retained_2, retained_3);
}

// File 0x020ed4, text +0x020d54.
extern "C" unsigned zukan_direct_request_at_020ed4(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    return cro_target_Zukan_words_014ce8(retained_0, 6u, 130u, retained_3);
}

// File 0x020f14, text +0x020d94.
extern "C" unsigned zukan_direct_request_at_020f14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020f74(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020f4c, text +0x020dcc.
extern "C" unsigned zukan_direct_request_at_020f4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_020f90(retained_0, retained_1, retained_2, retained_3);
}

// File 0x020fac, text +0x020e2c.
extern "C" unsigned zukan_direct_request_at_020fac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_021000(retained_0, retained_1, retained_2, retained_3);
}

// File 0x021128, text +0x020fa8.
extern "C" unsigned zukan_direct_request_at_021128(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(240u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02141c, text +0x02129c.
extern "C" unsigned zukan_direct_request_at_02141c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000768(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021540, text +0x0213c0.
extern "C" unsigned zukan_direct_request_at_021540(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000428(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021634, text +0x0214b4.
extern "C" unsigned zukan_direct_request_at_021634(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_021650(retained_0, retained_1, retained_2, retained_3);
}

// File 0x021a10, text +0x021890.
extern "C" unsigned zukan_direct_request_at_021a10(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022084(retained_0, retained_1, retained_2, retained_3);
}

// File 0x021b5c, text +0x0219dc.
extern "C" unsigned zukan_direct_request_at_021b5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01475c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021bac, text +0x021a2c.
extern "C" unsigned zukan_direct_request_at_021bac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01d0cc(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021cec, text +0x021b6c.
extern "C" unsigned zukan_direct_request_at_021cec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_026508(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021d28, text +0x021ba8.
extern "C" unsigned zukan_direct_request_at_021d28(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4);
    const uintptr_t member_1 = field<const uint8_t>(reinterpret_cast<const void *>(member_0), 4);
    const uintptr_t member_2 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 0);
    unsigned result = cro_target_Zukan_words_000740(member_2, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021d7c, text +0x021bfc.
extern "C" unsigned zukan_direct_request_at_021d7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013f1c(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x021d80, text +0x021c00.
extern "C" unsigned zukan_direct_request_at_021d80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_021d1c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x021df0, text +0x021c70.
extern "C" unsigned zukan_direct_request_at_021df0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01a520(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0220fc, text +0x021f7c.
extern "C" unsigned zukan_direct_request_at_0220fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000df8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022124, text +0x021fa4.
extern "C" unsigned zukan_direct_request_at_022124(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022424(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02214c, text +0x021fcc.
extern "C" unsigned zukan_direct_request_at_02214c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02246c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02215c, text +0x021fdc.
extern "C" unsigned zukan_direct_request_at_02215c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013e60(retained_0, 0u, 9u, retained_3);
    __nop();
    return result;
}

// File 0x0221e0, text +0x022060.
extern "C" unsigned zukan_direct_request_at_0221e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0238e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0221ec, text +0x02206c.
extern "C" unsigned zukan_direct_request_at_0221ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_023ef0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022224, text +0x0220a4.
extern "C" unsigned zukan_direct_request_at_022224(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_023914(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0222c0, text +0x022140.
extern "C" unsigned zukan_direct_request_at_0222c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_023d94(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022318, text +0x022198.
extern "C" unsigned zukan_direct_request_at_022318(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e00(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022338, text +0x0221b8.
extern "C" unsigned zukan_direct_request_at_022338(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e08(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02236c, text +0x0221ec.
extern "C" unsigned zukan_direct_request_at_02236c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e10(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022388, text +0x022208.
extern "C" unsigned zukan_direct_request_at_022388(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0170e8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0223cc, text +0x02224c.
extern "C" unsigned zukan_direct_request_at_0223cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00a2f8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02242c, text +0x0222ac.
extern "C" unsigned zukan_direct_request_at_02242c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022148(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022468, text +0x0222e8.
extern "C" unsigned zukan_direct_request_at_022468(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02237c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0224e0, text +0x022360.
extern "C" unsigned zukan_direct_request_at_0224e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000e20(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022524, text +0x0223a4.
extern "C" unsigned zukan_direct_request_at_022524(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0227bc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022588, text +0x022408.
extern "C" unsigned zukan_direct_request_at_022588(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00a468(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022590, text +0x022410.
extern "C" unsigned zukan_direct_request_at_022590(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_00a340(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022620, text +0x0224a0.
extern "C" unsigned zukan_direct_request_at_022620(uintptr_t retained_0, uintptr_t retained_1)
{
    unsigned result = cro_target_Zukan_words_000258(retained_0, retained_1, 28u, 3u);
    __nop();
    return result;
}

// File 0x0226b0, text +0x022530.
extern "C" unsigned zukan_direct_request_at_0226b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e40(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022b8c, text +0x022a0c.
extern "C" unsigned zukan_direct_request_at_022b8c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013928(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022cf0, text +0x022b70.
extern "C" unsigned zukan_direct_request_at_022cf0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022a2c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022d4c, text +0x022bcc.
extern "C" unsigned zukan_direct_request_at_022d4c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0228c4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022e58, text +0x022cd8.
extern "C" unsigned zukan_direct_request_at_022e58(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0003f8(retained_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), retained_2, retained_3);
    __nop();
    return result;
}

// File 0x022e70, text +0x022cf0.
extern "C" unsigned zukan_direct_request_at_022e70(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 4096u, 0u);
    __nop();
    return result;
}

// File 0x022e94, text +0x022d14.
extern "C" unsigned zukan_direct_request_at_022e94(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 1792u, 0u);
    __nop();
    return result;
}

// File 0x022ebc, text +0x022d3c.
extern "C" unsigned zukan_direct_request_at_022ebc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), retained_2, 0u);
    __nop();
    return result;
}

// File 0x022f3c, text +0x022dbc.
extern "C" unsigned zukan_direct_request_at_022f3c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022f58(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022f54, text +0x022dd4.
extern "C" unsigned zukan_direct_request_at_022f54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022e64(retained_0, retained_1, retained_2, retained_3);
}

// File 0x022f64, text +0x022de4.
extern "C" unsigned zukan_direct_request_at_022f64(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 65280u, 0u);
    __nop();
    return result;
}

// File 0x022f88, text +0x022e08.
extern "C" unsigned zukan_direct_request_at_022f88(uintptr_t retained_0)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 8);
    unsigned result = cro_target_Zukan_words_0003f8(member_0, static_cast<unsigned>(static_cast<uintptr_t>(-2)), 3840u, 0u);
    __nop();
    return result;
}

// File 0x023030, text +0x022eb0.
extern "C" unsigned zukan_direct_request_at_023030(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_022fe8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023170, text +0x022ff0.
extern "C" unsigned zukan_direct_request_at_023170(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_022104(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02320c, text +0x02308c.
extern "C" unsigned zukan_direct_request_at_02320c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e68(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02322c, text +0x0230ac.
extern "C" unsigned zukan_direct_request_at_02322c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e68(5u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023254, text +0x0230d4.
extern "C" unsigned zukan_direct_request_at_023254(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(36u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0232c4, text +0x023144.
extern "C" unsigned zukan_direct_request_at_0232c4(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001a0(148u, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023304, text +0x023184.
extern "C" unsigned zukan_direct_request_at_023304(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0224e8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02338c, text +0x02320c.
extern "C" unsigned zukan_direct_request_at_02338c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023280(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0234cc, text +0x02334c.
extern "C" unsigned zukan_direct_request_at_0234cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0234a0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02354c, text +0x0233cc.
extern "C" unsigned zukan_direct_request_at_02354c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e80(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02356c, text +0x0233ec.
extern "C" unsigned zukan_direct_request_at_02356c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000e88(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023588, text +0x023408.
extern "C" unsigned zukan_direct_request_at_023588(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02350c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0236e0, text +0x023560.
extern "C" unsigned zukan_direct_request_at_0236e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023690(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023850, text +0x0236d0.
extern "C" unsigned zukan_direct_request_at_023850(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001d0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0238ac, text +0x02372c.
extern "C" unsigned zukan_direct_request_at_0238ac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000eb0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023974, text +0x0237f4.
extern "C" unsigned zukan_direct_request_at_023974(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000eb8(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02399c, text +0x02381c.
extern "C" unsigned zukan_direct_request_at_02399c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02394c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023a60, text +0x0238e0.
extern "C" unsigned zukan_direct_request_at_023a60(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000ed0(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023a88, text +0x023908.
extern "C" unsigned zukan_direct_request_at_023a88(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000cc0(retained_0, 3u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023a98, text +0x023918.
extern "C" unsigned zukan_direct_request_at_023a98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023ab0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023b20, text +0x0239a0.
extern "C" unsigned zukan_direct_request_at_023b20(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    unsigned result = cro_target_Zukan_words_0001a0(32u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023c44, text +0x023ac4.
extern "C" unsigned zukan_direct_request_at_023c44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023c04(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023c88, text +0x023b08.
extern "C" unsigned zukan_direct_request_at_023c88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023ca0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023cc4, text +0x023b44.
extern "C" unsigned zukan_direct_request_at_023cc4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023cdc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023d54, text +0x023bd4.
extern "C" unsigned zukan_direct_request_at_023d54(uintptr_t, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 8);
    unsigned result = cro_target_Zukan_words_0001a0(20u, member_0, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x023dd8, text +0x023c58.
extern "C" unsigned zukan_direct_request_at_023dd8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023df8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023e14, text +0x023c94.
extern "C" unsigned zukan_direct_request_at_023e14(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_023e20(retained_0, retained_1, retained_2, retained_3);
}

// File 0x023ee8, text +0x023d68.
extern "C" unsigned zukan_direct_request_at_023ee8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000ee0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024310, text +0x024190.
extern "C" unsigned zukan_direct_request_at_024310(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024400(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024324, text +0x0241a4.
extern "C" unsigned zukan_direct_request_at_024324(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0241b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024364, text +0x0241e4.
extern "C" unsigned zukan_direct_request_at_024364(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0241f4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024388, text +0x024208.
extern "C" unsigned zukan_direct_request_at_024388(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024230(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0243fc, text +0x02427c.
extern "C" unsigned zukan_direct_request_at_0243fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0242bc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0247a0, text +0x024620.
extern "C" unsigned zukan_direct_request_at_0247a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02449c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0247cc, text +0x02464c.
extern "C" unsigned zukan_direct_request_at_0247cc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0244d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0247e0, text +0x024660.
extern "C" unsigned zukan_direct_request_at_0247e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024584(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024840, text +0x0246c0.
extern "C" unsigned zukan_direct_request_at_024840(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024850(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024890, text +0x024710.
extern "C" unsigned zukan_direct_request_at_024890(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0248a0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0248f8, text +0x024778.
extern "C" unsigned zukan_direct_request_at_0248f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024908(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024934, text +0x0247b4.
extern "C" unsigned zukan_direct_request_at_024934(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024944(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024998, text +0x024818.
extern "C" unsigned zukan_direct_request_at_024998(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0249a8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024b20, text +0x0249a0.
extern "C" unsigned zukan_direct_request_at_024b20(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024b40(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024bbc, text +0x024a3c.
extern "C" unsigned zukan_direct_request_at_024bbc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_0001b0(retained_0, 65536u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024cd0, text +0x024b50.
extern "C" unsigned zukan_direct_request_at_024cd0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_01bc94(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024f28, text +0x024da8.
extern "C" unsigned zukan_direct_request_at_024f28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_013464(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x024f38, text +0x024db8.
extern "C" unsigned zukan_direct_request_at_024f38(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_025380(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024f54, text +0x024dd4.
extern "C" unsigned zukan_direct_request_at_024f54(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_024e34(retained_0, retained_1, retained_2, retained_3);
}

// File 0x024f7c, text +0x024dfc.
extern "C" unsigned zukan_direct_request_at_024f7c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000f00(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0257c0, text +0x025640.
extern "C" unsigned zukan_direct_request_at_0257c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000c98(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x0258d4, text +0x025754.
extern "C" unsigned zukan_direct_request_at_0258d4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_025970(retained_0, retained_1, retained_2, retained_3);
}

// File 0x025a08, text +0x025888.
extern "C" unsigned zukan_direct_request_at_025a08(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    return cro_target_Zukan_words_025ad0(retained_0, retained_1, retained_2, 2u);
}

// File 0x025a34, text +0x0258b4.
extern "C" unsigned zukan_direct_request_at_025a34(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02595c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x025b04, text +0x025984.
extern "C" unsigned zukan_direct_request_at_025b04(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_025b60(retained_0, retained_1, retained_2, retained_3);
}

// File 0x025b90, text +0x025a10.
extern "C" unsigned zukan_direct_request_at_025b90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_025bcc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x025c98, text +0x025b18.
extern "C" unsigned zukan_direct_request_at_025c98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    unsigned result = cro_target_Zukan_words_025ce0(retained_0, retained_1, retained_2, 9u);
    __nop();
    return result;
}

// File 0x025cb8, text +0x025b38.
extern "C" unsigned zukan_direct_request_at_025cb8(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 12);
    unsigned result = cro_target_Zukan_words_000290(member_0, 348u, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x026060, text +0x025ee0.
extern "C" unsigned zukan_direct_request_at_026060(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0260b0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02610c, text +0x025f8c.
extern "C" unsigned zukan_direct_request_at_02610c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026154(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0261e0, text +0x026060.
extern "C" unsigned zukan_direct_request_at_0261e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0261fc(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02623c, text +0x0260bc.
extern "C" unsigned zukan_direct_request_at_02623c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026254(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0262c8, text +0x026148.
extern "C" unsigned zukan_direct_request_at_0262c8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0262e4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x026394, text +0x026214.
extern "C" unsigned zukan_direct_request_at_026394(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_0263b0(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0263f8, text +0x026278.
extern "C" unsigned zukan_direct_request_at_0263f8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026414(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0264a4, text +0x026324.
extern "C" unsigned zukan_direct_request_at_0264a4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026454(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0264b4, text +0x026334.
extern "C" unsigned zukan_direct_request_at_0264b4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026474(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0264e0, text +0x026360.
extern "C" unsigned zukan_direct_request_at_0264e0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026490(retained_0, retained_1, retained_2, retained_3);
}

// File 0x0265c4, text +0x026444.
extern "C" unsigned zukan_direct_request_at_0265c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000f08(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02663c, text +0x0264bc.
extern "C" unsigned zukan_direct_request_at_02663c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 508);
    unsigned result = cro_target_Zukan_words_000f08(member_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x026d64, text +0x026be4.
extern "C" unsigned zukan_direct_request_at_026d64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_026dd8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x027024, text +0x026ea4.
extern "C" unsigned zukan_direct_request_at_027024(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000f10(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x027088, text +0x026f08.
extern "C" unsigned zukan_direct_request_at_027088(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000f18(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02709c, text +0x026f1c.
extern "C" unsigned zukan_direct_request_at_02709c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    unsigned result = cro_target_Zukan_words_000f20(retained_0, retained_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x027210, text +0x027090.
extern "C" unsigned zukan_direct_request_at_027210(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_000f18(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02bfac, text +0x02be2c.
extern "C" unsigned zukan_direct_request_at_02bfac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02c050(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02dc74, text +0x02daf4.
extern "C" unsigned zukan_direct_request_at_02dc74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 0);
    return cro_target_Zukan_words_02dc8c(retained_0, retained_1, member_0, retained_3);
}

// File 0x02f158, text +0x02efd8.
extern "C" unsigned zukan_direct_request_at_02f158(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f1b8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f190, text +0x02f010.
extern "C" unsigned zukan_direct_request_at_02f190(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f1d4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f268, text +0x02f0e8.
extern "C" unsigned zukan_direct_request_at_02f268(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(500u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02f2c4, text +0x02f144.
extern "C" unsigned zukan_direct_request_at_02f2c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f324(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f2fc, text +0x02f17c.
extern "C" unsigned zukan_direct_request_at_02f2fc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f340(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f3d4, text +0x02f254.
extern "C" unsigned zukan_direct_request_at_02f3d4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(416u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02f430, text +0x02f2b0.
extern "C" unsigned zukan_direct_request_at_02f430(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f490(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f468, text +0x02f2e8.
extern "C" unsigned zukan_direct_request_at_02f468(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f4ac(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f5a0, text +0x02f420.
extern "C" unsigned zukan_direct_request_at_02f5a0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f600(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f5d8, text +0x02f458.
extern "C" unsigned zukan_direct_request_at_02f5d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f61c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f6b0, text +0x02f530.
extern "C" unsigned zukan_direct_request_at_02f6b0(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(876u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02f70c, text +0x02f58c.
extern "C" unsigned zukan_direct_request_at_02f70c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f76c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f744, text +0x02f5c4.
extern "C" unsigned zukan_direct_request_at_02f744(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f788(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f81c, text +0x02f69c.
extern "C" unsigned zukan_direct_request_at_02f81c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(408u, member_1, retained_2, retained_3);
    __nop();
    return result;
}

// File 0x02f878, text +0x02f6f8.
extern "C" unsigned zukan_direct_request_at_02f878(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f8d8(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f8b0, text +0x02f730.
extern "C" unsigned zukan_direct_request_at_02f8b0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02f8f4(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02f9ec, text +0x02f86c.
extern "C" unsigned zukan_direct_request_at_02f9ec(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02fa4c(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02fa24, text +0x02f8a4.
extern "C" unsigned zukan_direct_request_at_02fa24(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2, uintptr_t retained_3)
{
    return cro_target_Zukan_words_02fa68(retained_0, retained_1, retained_2, retained_3);
}

// File 0x02fafc, text +0x02f97c.
extern "C" unsigned zukan_direct_request_at_02fafc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2, uintptr_t retained_3)
{
    const uintptr_t member_0 = field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 28);
    const uintptr_t member_1 = field<const uintptr_t>(reinterpret_cast<const void *>(member_0), 8);
    unsigned result = cro_target_Zukan_words_0001a0(256u, member_1, retained_2, retained_3);
    __nop();
    return result;
}
#endif

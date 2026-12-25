#ifdef NON_MATCHING
// Member and indexed record reads retain the surrounding routine's live
// values. Only compiler-matched field accesses are placed. Unknown word
// fields retain their original unsigned pointer-sized representation.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct MemberPair { uintptr_t first,second; };
struct MemberTriple { uintptr_t first,second,third; };
struct MemberQuad { uintptr_t first,second,third,fourth; };
}
__global_reg(1) uintptr_t context_4;

// File 0x002c90, text +0x002b10.
extern "C" uintptr_t field_ro_read_members_at_002c90()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    return member_0;
}

// File 0x003a14, text +0x003894.
extern "C" uintptr_t field_ro_read_members_at_003a14()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    return member_0;
}

// File 0x003a24, text +0x0038a4.
extern "C" uintptr_t field_ro_read_members_at_003a24()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    return member_0;
}

// File 0x003c74, text +0x003af4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_003c74(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x003c7c, text +0x003afc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_003c7c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x003c84, text +0x003b04.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_003c84(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x004618, text +0x004498.
extern "C" uintptr_t field_ro_read_members_at_004618()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),44));
    return member_0;
}

// File 0x004684, text +0x004504.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_004684(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x004828, text +0x0046a8.
extern "C" uintptr_t field_ro_read_members_at_004828()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),120));
    return member_0;
}

// File 0x00543c, text +0x0052bc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00543c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),516));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x005450, text +0x0052d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_005450(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),516));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00553c, text +0x0053bc.
extern "C" uintptr_t field_ro_read_members_at_00553c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),524));
    return member_0;
}

// File 0x005888, text +0x005708.
extern "C" uintptr_t field_ro_read_members_at_005888()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    return member_0;
}

// File 0x005890, text +0x005710.
extern "C" uintptr_t field_ro_read_members_at_005890()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    return member_0;
}

// File 0x005898, text +0x005718.
extern "C" uintptr_t field_ro_read_members_at_005898()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    return member_0;
}

// File 0x0058a0, text +0x005720.
extern "C" uintptr_t field_ro_read_members_at_0058a0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    return member_0;
}

// File 0x0058a8, text +0x005728.
extern "C" uintptr_t field_ro_read_members_at_0058a8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    return member_0;
}

// File 0x0058b0, text +0x005730.
extern "C" uintptr_t field_ro_read_members_at_0058b0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    return member_0;
}

// File 0x0058b8, text +0x005738.
extern "C" uintptr_t field_ro_read_members_at_0058b8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    return member_0;
}

// File 0x0058c0, text +0x005740.
extern "C" uintptr_t field_ro_read_members_at_0058c0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    return member_0;
}

// File 0x0058c8, text +0x005748.
extern "C" uintptr_t field_ro_read_members_at_0058c8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    return member_0;
}

// File 0x0058d0, text +0x005750.
extern "C" uintptr_t field_ro_read_members_at_0058d0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    return member_0;
}

// File 0x0058d8, text +0x005758.
extern "C" uintptr_t field_ro_read_members_at_0058d8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    return member_0;
}

// File 0x0058e0, text +0x005760.
extern "C" uintptr_t field_ro_read_members_at_0058e0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    return member_0;
}

// File 0x0058e8, text +0x005768.
extern "C" uintptr_t field_ro_read_members_at_0058e8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    return member_0;
}

// File 0x005954, text +0x0057d4.
extern "C" uintptr_t field_ro_read_members_at_005954()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),512));
    return member_0;
}

// File 0x00598c, text +0x00580c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00598c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),512));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0059b8, text +0x005838.
extern "C" uintptr_t field_ro_read_members_at_0059b8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),508));
    return member_0;
}

// File 0x005a3c, text +0x0058bc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_005a3c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),532));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x005a48, text +0x0058c8.
extern "C" uintptr_t field_ro_read_members_at_005a48()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),568));
    return member_0;
}

// File 0x005a5c, text +0x0058dc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_005a5c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),572));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x005aa4, text +0x005924.
extern "C" uintptr_t field_ro_read_members_at_005aa4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),516));
    return member_0;
}

// File 0x005ce8, text +0x005b68.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_005ce8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),4));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x005d04, text +0x005b84.
extern "C" uintptr_t field_ro_read_members_at_005d04()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),4));
    return member_0;
}

// File 0x0063c8, text +0x006248.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0063c8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0064f8, text +0x006378.
extern "C" uintptr_t field_ro_read_members_at_0064f8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    return member_0;
}

// File 0x00656c, text +0x0063ec.
extern "C" uintptr_t field_ro_read_members_at_00656c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),268));
    return member_0;
}

// File 0x0065a0, text +0x006420.
extern "C" uintptr_t field_ro_read_members_at_0065a0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    return member_0;
}

// File 0x0065e8, text +0x006468.
extern "C" uintptr_t field_ro_read_members_at_0065e8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),236));
    return member_0;
}

// File 0x006850, text +0x0066d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_006850(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0068b8, text +0x006738.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0068b8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x006928, text +0x0067a8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_006928(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x006a44, text +0x0068c4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_006a44(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x006bc8, text +0x006a48.
extern "C" uintptr_t field_ro_read_members_at_006bc8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),85));
    return member_0;
}

// File 0x006bf0, text +0x006a70.
extern "C" uintptr_t field_ro_read_members_at_006bf0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),61));
    return member_0;
}

// File 0x006c00, text +0x006a80.
extern "C" uintptr_t field_ro_read_members_at_006c00()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),84));
    return member_0;
}

// File 0x007a24, text +0x0078a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_007a24(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x007cf8, text +0x007b78.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_007cf8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x007d98, text +0x007c18.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_007d98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x007e44, text +0x007cc4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_007e44(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (retained_1 << 2))),0));
    MemberQuad result={retained_0, retained_1, member_0, member_1};
    return result;
}

// File 0x007e70, text +0x007cf0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_007e70(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (retained_0 << 2))),0));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x007e80, text +0x007d00.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_007e80(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0083f4, text +0x008274.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0083f4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x008838, text +0x0086b8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008838()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),32));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x0089ec, text +0x00886c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0089ec(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x008a64, text +0x0088e4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008a64(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),12));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x008a80, text +0x008900.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008a80()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x008ab0, text +0x008930.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_008ab0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x008db4, text +0x008c34.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008db4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x008ec4, text +0x008d44.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008ec4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x008ee4, text +0x008d64.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008ee4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x008ef8, text +0x008d78.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_008ef8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x009038, text +0x008eb8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009038(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00908c, text +0x008f0c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00908c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x009254, text +0x0090d4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_009254(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x00928c, text +0x00910c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00928c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0092a4, text +0x009124.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0092a4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x009378, text +0x0091f8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009378(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0093e8, text +0x009268.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0093e8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0097cc, text +0x00964c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0097cc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00986c, text +0x0096ec.
extern "C" uintptr_t field_ro_read_members_at_00986c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    return member_0;
}

// File 0x009904, text +0x009784.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009904(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),120));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x009924, text +0x0097a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009924(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x009938, text +0x0097b8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009938(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x009b9c, text +0x009a1c.
extern "C" uintptr_t field_ro_read_members_at_009b9c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    return member_0;
}

// File 0x009cec, text +0x009b6c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009cec(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x009d14, text +0x009b94.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_009d14(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00a308, text +0x00a188.
extern "C" void field_ro_read_members_at_00a308(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),12);
}

// File 0x00a4e8, text +0x00a368.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00a4e8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00a62c, text +0x00a4ac.
extern "C" uintptr_t field_ro_read_members_at_00a62c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),8);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),184));
    return member_1;
}

// File 0x00a6e4, text +0x00a564.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00a6e4(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2),148));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),36));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),204);
    MemberPair result={retained_0, member_1};
    return result;
}

// File 0x00a808, text +0x00a688.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00a808(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),28));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x00aa40, text +0x00a8c0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00aa40(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2),148);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),12));
    MemberTriple result={retained_0, member_1, member_2};
    return result;
}

// File 0x00aabc, text +0x00a93c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00aabc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_base_0=(retained_1 + 44u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),8);
    MemberPair result={member_0, member_base_0};
    return result;
}

// File 0x00abe4, text +0x00aa64.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00abe4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),68));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),8));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),4);
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148));
    MemberQuad result={member_3, retained_1, member_0, member_1};
    return result;
}

// File 0x00b20c, text +0x00b08c.
extern "C" uintptr_t field_ro_read_members_at_00b20c(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),4));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2),204);
    return member_0;
}

// File 0x00b5b0, text +0x00b430.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00b5b0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),152));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(member_0),10));
    MemberTriple result={member_1, member_0, member_2};
    return result;
}

// File 0x00c07c, text +0x00befc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00c07c(uintptr_t retained_0)
{
    uintptr_t member_base_0=(retained_0 + 44u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),8);
    MemberPair result={member_base_0, member_0};
    return result;
}

// File 0x00c404, text +0x00c284.
extern "C" uintptr_t field_ro_read_members_at_00c404()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),72));
    return member_0;
}

// File 0x00cbe8, text +0x00ca68.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00cbe8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00cc70, text +0x00caf0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00cc70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x00ce18, text +0x00cc98.
extern "C" void field_ro_read_members_at_00ce18(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),148);
}

// File 0x00d474, text +0x00d2f4.
extern "C" void field_ro_read_members_at_00d474(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),8);
}

// File 0x00d48c, text +0x00d30c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00d48c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),72));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x00d688, text +0x00d508.
extern "C" uintptr_t field_ro_read_members_at_00d688()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    return member_0;
}

// File 0x00d7f4, text +0x00d674.
extern "C" void field_ro_read_members_at_00d7f4()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4);
}

// File 0x00dfa8, text +0x00de28.
extern "C" uintptr_t field_ro_read_members_at_00dfa8(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),52);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    return member_1;
}

// File 0x00e0a8, text +0x00df28.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_00e0a8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x00e0d8, text +0x00df58.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00e0d8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x00e0e0, text +0x00df60.
extern "C" void field_ro_read_members_at_00e0e0(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),592);
}

// File 0x00e68c, text +0x00e50c.
extern "C" uintptr_t field_ro_read_members_at_00e68c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),68));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148);
    return member_0;
}

// File 0x00e6ac, text +0x00e52c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00e6ac()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),32);
    context_4=(context_4 + 8u);
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    MemberPair result={member_2, member_3};
    return result;
}

// File 0x00e850, text +0x00e6d0.
extern "C" uintptr_t field_ro_read_members_at_00e850()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148);
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),4));
    return member_3;
}

// File 0x00f4d8, text +0x00f358.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00f4d8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x00f4e4, text +0x00f364.
extern "C" void field_ro_read_members_at_00f4e4(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),204);
}

// File 0x00f964, text +0x00f7e4.
extern "C" void field_ro_read_members_at_00f964(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),52);
}

// File 0x00fa24, text +0x00f8a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_00fa24(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),68));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),4));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148);
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x00fe3c, text +0x00fcbc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_00fe3c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x010138, text +0x00ffb8.
extern "C" uintptr_t field_ro_read_members_at_010138(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),216);
    return member_0;
}

// File 0x01030c, text +0x01018c.
extern "C" void field_ro_read_members_at_01030c(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4);
}

// File 0x010384, text +0x010204.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_010384(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),384));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0105f4, text +0x010474.
extern "C" void field_ro_read_members_at_0105f4(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),28);
}

// File 0x0107f8, text +0x010678.
extern "C" void field_ro_read_members_at_0107f8()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44);
}

// File 0x010c6c, text +0x010aec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_010c6c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),248));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01103c, text +0x010ebc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01103c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),14));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x011060, text +0x010ee0.
extern "C" uintptr_t field_ro_read_members_at_011060()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),32));
    return member_0;
}

// File 0x011374, text +0x0111f4.
extern "C" uintptr_t field_ro_read_members_at_011374(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),276));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16);
    return member_0;
}

// File 0x01250c, text +0x01238c.
extern "C" uintptr_t field_ro_read_members_at_01250c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148);
    return member_0;
}

// File 0x0125bc, text +0x01243c.
extern "C" uintptr_t field_ro_read_members_at_0125bc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    return member_0;
}

// File 0x0126a4, text +0x012524.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0126a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0126b0, text +0x012530.
extern "C" void field_ro_read_members_at_0126b0(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_2),192);
}

// File 0x012804, text +0x012684.
extern "C" void field_ro_read_members_at_012804(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
}

// File 0x01288c, text +0x01270c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01288c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0138b8, text +0x013738.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0138b8()
{
    context_4=(context_4 + 4u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x013c54, text +0x013ad4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_013c54(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),184));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),76));
    MemberTriple result={member_2, retained_1, member_1};
    return result;
}

// File 0x0140e4, text +0x013f64.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0140e4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0=(retained_0 + 44u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),8);
    MemberTriple result={member_base_0, retained_1, member_0};
    return result;
}

// File 0x014318, text +0x014198.
extern "C" void field_ro_read_members_at_014318(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),204);
}

// File 0x01443c, text +0x0142bc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01443c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x014d6c, text +0x014bec.
extern "C" uintptr_t field_ro_read_members_at_014d6c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),204));
    return member_0;
}

// File 0x014dcc, text +0x014c4c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_014dcc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),184));
    MemberTriple result={member_1, retained_1, member_0};
    return result;
}

// File 0x01503c, text +0x014ebc.
extern "C" uintptr_t field_ro_read_members_at_01503c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),24));
    return member_0;
}

// File 0x015148, text +0x014fc8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_015148(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x015258, text +0x0150d8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_015258(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0=(retained_1 + 4u);
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0);
    MemberPair result={retained_0, member_base_0};
    return result;
}

// File 0x0155f4, text +0x015474.
extern "C" uintptr_t field_ro_read_members_at_0155f4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),204);
    return member_0;
}

// File 0x0156a4, text +0x015524.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0156a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),68));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),36));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),204);
    MemberPair result={member_3, member_1};
    return result;
}

// File 0x015a18, text +0x015898.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_015a18(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),32));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x015c50, text +0x015ad0.
extern "C" uintptr_t field_ro_read_members_at_015c50(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),64));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0);
    return member_0;
}

// File 0x016210, text +0x016090.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_016210(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4=(context_4 + 36u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x016734, text +0x0165b4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_016734(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + context_4)),0));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0168ac, text +0x01672c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0168ac(uintptr_t retained_0)
{
    context_4=(context_4 + 4u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x016c70, text +0x016af0.
extern "C" uintptr_t field_ro_read_members_at_016c70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),106));
    return member_0;
}

// File 0x016e20, text +0x016ca0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016e20()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x016e60, text +0x016ce0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016e60(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x016f58, text +0x016dd8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016f58(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),76));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x016f60, text +0x016de0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016f60()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),100));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x016f70, text +0x016df0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016f70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x016fbc, text +0x016e3c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016fbc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x016fd8, text +0x016e58.
extern "C" uintptr_t field_ro_read_members_at_016fd8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),76));
    return member_0;
}

// File 0x016ff8, text +0x016e78.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_016ff8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),77));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x017008, text +0x016e88.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017008()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x017014, text +0x016e94.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017014()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),76));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x017058, text +0x016ed8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017058()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x017504, text +0x017384.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017504()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x0177b4, text +0x017634.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0177b4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0177bc, text +0x01763c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0177bc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1112));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0177e4, text +0x017664.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0177e4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),28));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x017838, text +0x0176b8.
extern "C" uintptr_t field_ro_read_members_at_017838()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1112));
    return member_0;
}

// File 0x01784c, text +0x0176cc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01784c(uintptr_t retained_0)
{
    uintptr_t member_base_0=(retained_0 + 88u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberTriple result={member_2, member_1, member_0};
    return result;
}

// File 0x017874, text +0x0176f4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017874(uintptr_t retained_0)
{
    context_4=(context_4 + 36u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x017918, text +0x017798.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017918(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1112));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x017924, text +0x0177a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017924(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1116));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x017998, text +0x017818.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_017998(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1116));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),88));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0179c4, text +0x017844.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0179c4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x018420, text +0x0182a0.
extern "C" uintptr_t field_ro_read_members_at_018420(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),236));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4);
    return member_0;
}

// File 0x018430, text +0x0182b0.
extern "C" uintptr_t field_ro_read_members_at_018430()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),8));
    return member_0;
}

// File 0x018524, text +0x0183a4.
extern "C" uintptr_t field_ro_read_members_at_018524()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),140));
    return member_0;
}

// File 0x018638, text +0x0184b8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_018638(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),317));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x018730, text +0x0185b0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_018730(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),297));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x01906c, text +0x018eec.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01906c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),292));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0190b0, text +0x018f30.
extern "C" uintptr_t field_ro_read_members_at_0190b0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),184));
    return member_0;
}

// File 0x0191e8, text +0x019068.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0191e8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),268));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),0));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),16));
    MemberTriple result={member_1, retained_1, member_3};
    return result;
}

// File 0x0192ac, text +0x01912c.
extern "C" uintptr_t field_ro_read_members_at_0192ac()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),236));
    return member_0;
}

// File 0x019320, text +0x0191a0.
extern "C" void field_ro_read_members_at_019320(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0);
}

// File 0x0193a4, text +0x019224.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0193a4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),184));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0194fc, text +0x01937c.
extern "C" void field_ro_read_members_at_0194fc()
{
    context_4=field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),184);
}

// File 0x0197e0, text +0x019660.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0197e0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),318));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x019830, text +0x0196b0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_019830(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),184));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),168));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x019a74, text +0x0198f4.
extern "C" uintptr_t field_ro_read_members_at_019a74()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),168));
    return member_0;
}

// File 0x019aa0, text +0x019920.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_019aa0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0),2));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),280));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x019bc0, text +0x019a40.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_019bc0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),160));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),156));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x019c38, text +0x019ab8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_019c38()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),260));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),188));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x019c48, text +0x019ac8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_019c48(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),192));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x019c84, text +0x019b04.
extern "C" uintptr_t field_ro_read_members_at_019c84()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),260));
    return member_0;
}

// File 0x019c8c, text +0x019b0c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_019c8c(uintptr_t retained_0)
{
    context_4=(context_4 + 260u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01a888, text +0x01a708.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01a888(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),184));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),168));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x01b1ac, text +0x01b02c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b1ac(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),164));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01b1dc, text +0x01b05c.
extern "C" void field_ro_read_members_at_01b1dc()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),160);
}

// File 0x01b314, text +0x01b194.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b314(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),180));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01b334, text +0x01b1b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b334(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),196));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01b340, text +0x01b1c0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b340(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),200));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01b348, text +0x01b1c8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b348(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),204));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01b350, text +0x01b1d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01b350(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),208));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01b360, text +0x01b1e0.
extern "C" uintptr_t field_ro_read_members_at_01b360()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    return member_0;
}

// File 0x01b368, text +0x01b1e8.
extern "C" uintptr_t field_ro_read_members_at_01b368()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),220));
    return member_0;
}

// File 0x01b370, text +0x01b1f0.
extern "C" uintptr_t field_ro_read_members_at_01b370()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),224));
    return member_0;
}

// File 0x01b428, text +0x01b2a8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_01b428(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),184));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x01bc64, text +0x01bae4.
extern "C" uintptr_t field_ro_read_members_at_01bc64(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + (context_4 << 2))),0));
    return member_0;
}

// File 0x01bc90, text +0x01bb10.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01bc90(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_0 + (context_4 << 2))),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x01c298, text +0x01c118.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01c298(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),12));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),0));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),16));
    MemberQuad result={retained_0, member_2, member_1, member_3};
    return result;
}

// File 0x01c2fc, text +0x01c17c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01c2fc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),100));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01c350, text +0x01c1d0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_01c350(uintptr_t retained_0, uintptr_t retained_1, uintptr_t, uintptr_t retained_3)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3),8));
    MemberQuad result={retained_0, retained_1, member_0, member_1};
    return result;
}

// File 0x01c498, text +0x01c318.
extern "C" uintptr_t field_ro_read_members_at_01c498()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),104));
    return member_0;
}

// File 0x01c6cc, text +0x01c54c.
extern "C" uintptr_t field_ro_read_members_at_01c6cc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    return member_0;
}

// File 0x01c808, text +0x01c688.
extern "C" uintptr_t field_ro_read_members_at_01c808()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),100));
    return member_0;
}

// File 0x01d5c0, text +0x01d440.
extern "C" uintptr_t field_ro_read_members_at_01d5c0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),20));
    return member_0;
}

// File 0x01d61c, text +0x01d49c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01d61c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x01d808, text +0x01d688.
extern "C" void field_ro_read_members_at_01d808()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16);
}

// File 0x01dae0, text +0x01d960.
extern "C" uintptr_t field_ro_read_members_at_01dae0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),904));
    return member_0;
}

// File 0x01dc7c, text +0x01dafc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01dc7c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),228));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x01de18, text +0x01dc98.
extern "C" uintptr_t field_ro_read_members_at_01de18()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),232));
    return member_0;
}

// File 0x01de38, text +0x01dcb8.
extern "C" uintptr_t field_ro_read_members_at_01de38()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),228));
    return member_0;
}

// File 0x01de84, text +0x01dd04.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01de84(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),232));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x01e1d4, text +0x01e054.
extern "C" uintptr_t field_ro_read_members_at_01e1d4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    return member_0;
}

// File 0x01e200, text +0x01e080.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_01e200()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),140));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),144));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x01e368, text +0x01e1e8.
extern "C" uintptr_t field_ro_read_members_at_01e368(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),140));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (context_4 << 2))),0));
    return member_1;
}

// File 0x01e398, text +0x01e218.
extern "C" uintptr_t field_ro_read_members_at_01e398(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + (context_4 << 2))),0));
    return member_0;
}

// File 0x01efcc, text +0x01ee4c.
extern "C" uintptr_t field_ro_read_members_at_01efcc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),860));
    return member_0;
}

// File 0x01f540, text +0x01f3c0.
extern "C" uintptr_t field_ro_read_members_at_01f540()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    return member_0;
}

// File 0x020108, text +0x01ff88.
extern "C" void field_ro_read_members_at_020108(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_4=field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_3 + context_4)),0);
}

// File 0x0201d8, text +0x020058.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0201d8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4);
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x020594, text +0x020414.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_020594(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x021f10, text +0x021d90.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_021f10(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x021fa0, text +0x021e20.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_021fa0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x02205c, text +0x021edc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02205c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x0220a0, text +0x021f20.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0220a0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x02225c, text +0x0220dc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02225c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),24));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),84));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x022278, text +0x0220f8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_022278(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x022898, text +0x022718.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_022898(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0229f0, text +0x022870.
extern "C" void field_ro_read_members_at_0229f0()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12);
}

// File 0x022c50, text +0x022ad0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_022c50(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),40));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),220);
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),20));
    MemberTriple result={member_4, member_1, member_0};
    return result;
}

// File 0x022c74, text +0x022af4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_022c74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x023588, text +0x023408.
extern "C" uintptr_t field_ro_read_members_at_023588(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),20);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1184));
    return member_1;
}

// File 0x023600, text +0x023480.
extern "C" uintptr_t field_ro_read_members_at_023600()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),248));
    return member_0;
}

// File 0x02369c, text +0x02351c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02369c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),876));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0245f0, text +0x024470.
extern "C" uintptr_t field_ro_read_members_at_0245f0(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),44);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),192));
    return member_1;
}

// File 0x024604, text +0x024484.
extern "C" uintptr_t field_ro_read_members_at_024604()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),192));
    return member_0;
}

// File 0x02488c, text +0x02470c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02488c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),44));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x024b48, text +0x0249c8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_024b48(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x024d14, text +0x024b94.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_024d14(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),204));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),12);
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),848));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),76));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(member_3),44));
    MemberPair result={member_3, member_4};
    return result;
}

// File 0x025274, text +0x0250f4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_025274()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x025834, text +0x0256b4.
extern "C" uintptr_t field_ro_read_members_at_025834()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    return member_0;
}

// File 0x025884, text +0x025704.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_025884(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),148));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),136));
    MemberTriple result={member_1, retained_1, member_0};
    return result;
}

// File 0x0258d0, text +0x025750.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0258d0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),144));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x025930, text +0x0257b0.
extern "C" uintptr_t field_ro_read_members_at_025930()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),500));
    return member_0;
}

// File 0x02594c, text +0x0257cc.
extern "C" uintptr_t field_ro_read_members_at_02594c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),136));
    return member_0;
}

// File 0x025cf4, text +0x025b74.
extern "C" void field_ro_read_members_at_025cf4()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32);
}

// File 0x026538, text +0x0263b8.
extern "C" uintptr_t field_ro_read_members_at_026538()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),104));
    return member_0;
}

// File 0x026868, text +0x0266e8.
extern "C" uintptr_t field_ro_read_members_at_026868()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),180));
    return member_0;
}

// File 0x026870, text +0x0266f0.
extern "C" uintptr_t field_ro_read_members_at_026870()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),176));
    return member_0;
}

// File 0x026978, text +0x0267f8.
extern "C" uintptr_t field_ro_read_members_at_026978()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    return member_0;
}

// File 0x026cf4, text +0x026b74.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_026cf4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x026d74, text +0x026bf4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_026d74(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),536));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x026e40, text +0x026cc0.
extern "C" uintptr_t field_ro_read_members_at_026e40()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),536));
    return member_0;
}

// File 0x027294, text +0x027114.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_027294(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),928));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x02730c, text +0x02718c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02730c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x027384, text +0x027204.
extern "C" uintptr_t field_ro_read_members_at_027384()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),928));
    return member_0;
}

// File 0x027604, text +0x027484.
extern "C" uintptr_t field_ro_read_members_at_027604()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),540));
    return member_0;
}

// File 0x0276d0, text +0x027550.
extern "C" uintptr_t field_ro_read_members_at_0276d0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1060));
    return member_0;
}

// File 0x027c38, text +0x027ab8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_027c38(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0),0));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x02844c, text +0x0282cc.
extern "C" uintptr_t field_ro_read_members_at_02844c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),604));
    return member_0;
}

// File 0x028518, text +0x028398.
extern "C" void field_ro_read_members_at_028518(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),312);
}

// File 0x028524, text +0x0283a4.
extern "C" uintptr_t field_ro_read_members_at_028524()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),16));
    return member_0;
}

// File 0x02a42c, text +0x02a2ac.
extern "C" uintptr_t field_ro_read_members_at_02a42c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1184));
    return member_0;
}

// File 0x02a990, text +0x02a810.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02a990(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1184));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x02b948, text +0x02b7c8.
extern "C" uintptr_t field_ro_read_members_at_02b948()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    return member_0;
}

// File 0x02b9d4, text +0x02b854.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02b9d4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),104));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x02bcd4, text +0x02bb54.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02bcd4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    MemberTriple result={member_1, retained_1, member_0};
    return result;
}

// File 0x02c27c, text +0x02c0fc.
extern "C" uintptr_t field_ro_read_members_at_02c27c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),28));
    return member_0;
}

// File 0x02d24c, text +0x02d0cc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02d24c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),520));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x02d2a4, text +0x02d124.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02d2a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),528));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x02d2ac, text +0x02d12c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02d2ac(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),532));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x02d350, text +0x02d1d0.
extern "C" uintptr_t field_ro_read_members_at_02d350()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),520));
    return member_0;
}

// File 0x02d7fc, text +0x02d67c.
extern "C" uintptr_t field_ro_read_members_at_02d7fc(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),16);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),16));
    return member_1;
}

// File 0x02dc6c, text +0x02daec.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_02dc6c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),28));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x02dc94, text +0x02db14.
extern "C" uintptr_t field_ro_read_members_at_02dc94()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),105));
    return member_0;
}

// File 0x02dcb4, text +0x02db34.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02dcb4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),104));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),105));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x02dda4, text +0x02dc24.
extern "C" uintptr_t field_ro_read_members_at_02dda4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),208));
    return member_0;
}

// File 0x02dfc0, text +0x02de40.
extern "C" uintptr_t field_ro_read_members_at_02dfc0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),212));
    return member_0;
}

// File 0x02e708, text +0x02e588.
extern "C" uintptr_t field_ro_read_members_at_02e708()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),3300));
    return member_0;
}

// File 0x02e72c, text +0x02e5ac.
extern "C" uintptr_t field_ro_read_members_at_02e72c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),3312));
    return member_0;
}

// File 0x02e74c, text +0x02e5cc.
extern "C" uintptr_t field_ro_read_members_at_02e74c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),3308));
    return member_0;
}

// File 0x02e768, text +0x02e5e8.
extern "C" uintptr_t field_ro_read_members_at_02e768()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),3320));
    return member_0;
}

// File 0x02eb54, text +0x02e9d4.
extern "C" void field_ro_read_members_at_02eb54()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8);
}

// File 0x02f070, text +0x02eef0.
extern "C" void field_ro_read_members_at_02f070(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),0);
}

// File 0x02f080, text +0x02ef00.
extern "C" void field_ro_read_members_at_02f080(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),4);
}

// File 0x02f088, text +0x02ef08.
extern "C" void field_ro_read_members_at_02f088(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),8);
}

// File 0x02f370, text +0x02f1f0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02f370(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),42));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x02f514, text +0x02f394.
extern "C" uintptr_t field_ro_read_members_at_02f514()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),160));
    return member_0;
}

// File 0x02f694, text +0x02f514.
extern "C" uintptr_t field_ro_read_members_at_02f694()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),172));
    return member_0;
}

// File 0x02f778, text +0x02f5f8.
extern "C" uintptr_t field_ro_read_members_at_02f778()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),164));
    return member_0;
}

// File 0x02fa64, text +0x02f8e4.
extern "C" uintptr_t field_ro_read_members_at_02fa64()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),107));
    return member_0;
}

// File 0x02fac4, text +0x02f944.
extern "C" uintptr_t field_ro_read_members_at_02fac4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),107));
    return member_0;
}

// File 0x02fb74, text +0x02f9f4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02fb74()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),100));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x02fbdc, text +0x02fa5c.
extern "C" uintptr_t field_ro_read_members_at_02fbdc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),188));
    return member_0;
}

// File 0x02ff90, text +0x02fe10.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_02ff90(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),104));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x030000, text +0x02fe80.
extern "C" uintptr_t field_ro_read_members_at_030000()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),104));
    return member_0;
}

// File 0x030090, text +0x02ff10.
extern "C" uintptr_t field_ro_read_members_at_030090()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),105));
    return member_0;
}

// File 0x0300dc, text +0x02ff5c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0300dc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x030218, text +0x030098.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_030218()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),28));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x03024c, text +0x0300cc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03024c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0303ac, text +0x03022c.
extern "C" uintptr_t field_ro_read_members_at_0303ac()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),240));
    return member_0;
}

// File 0x0303f4, text +0x030274.
extern "C" uintptr_t field_ro_read_members_at_0303f4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    return member_0;
}

// File 0x030500, text +0x030380.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_030500(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),240));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x031030, text +0x030eb0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_031030(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),28));
    MemberQuad result={member_0, retained_1, member_1, member_2};
    return result;
}

// File 0x031280, text +0x031100.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_031280()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),28));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x0313bc, text +0x03123c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0313bc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),38));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0313f0, text +0x031270.
extern "C" void field_ro_read_members_at_0313f0(uintptr_t retained_0)
{
    context_4=field<const volatile uint8_t>(reinterpret_cast<const void *>((context_4 + retained_0)),0);
}

// File 0x031608, text +0x031488.
extern "C" uintptr_t field_ro_read_members_at_031608()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),116));
    return member_0;
}

// File 0x0317e0, text +0x031660.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0317e0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),176));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),128));
    MemberQuad result={member_0, retained_1, retained_2, member_1};
    return result;
}

// File 0x031814, text +0x031694.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_031814(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),128));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),176));
    MemberQuad result={member_1, retained_1, retained_2, member_0};
    return result;
}

// File 0x03195c, text +0x0317dc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03195c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x031b98, text +0x031a18.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_031b98()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x031d00, text +0x031b80.
extern "C" void field_ro_read_members_at_031d00()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),236);
}

// File 0x031e38, text +0x031cb8.
extern "C" uintptr_t field_ro_read_members_at_031e38()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),108));
    return member_0;
}

// File 0x031eb4, text +0x031d34.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_031eb4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03214c, text +0x031fcc.
extern "C" uintptr_t field_ro_read_members_at_03214c(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),8);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    return member_1;
}

// File 0x032190, text +0x032010.
extern "C" uintptr_t field_ro_read_members_at_032190()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),109));
    return member_0;
}

// File 0x032edc, text +0x032d5c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_032edc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03340c, text +0x03328c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03340c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0335a0, text +0x033420.
extern "C" uintptr_t field_ro_read_members_at_0335a0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),68));
    return member_0;
}

// File 0x0335a8, text +0x033428.
extern "C" uintptr_t field_ro_read_members_at_0335a8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),88));
    return member_0;
}

// File 0x0335b0, text +0x033430.
extern "C" uintptr_t field_ro_read_members_at_0335b0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),90));
    return member_0;
}

// File 0x0335c0, text +0x033440.
extern "C" uintptr_t field_ro_read_members_at_0335c0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),80));
    return member_0;
}

// File 0x0335c8, text +0x033448.
extern "C" uintptr_t field_ro_read_members_at_0335c8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),82));
    return member_0;
}

// File 0x033724, text +0x0335a4.
extern "C" uintptr_t field_ro_read_members_at_033724()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),128));
    return member_0;
}

// File 0x03372c, text +0x0335ac.
extern "C" uintptr_t field_ro_read_members_at_03372c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),130));
    return member_0;
}

// File 0x03373c, text +0x0335bc.
extern "C" uintptr_t field_ro_read_members_at_03373c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),120));
    return member_0;
}

// File 0x033744, text +0x0335c4.
extern "C" uintptr_t field_ro_read_members_at_033744()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),122));
    return member_0;
}

// File 0x03374c, text +0x0335cc.
extern "C" uintptr_t field_ro_read_members_at_03374c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),124));
    return member_0;
}

// File 0x033934, text +0x0337b4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_033934()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),48));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x033964, text +0x0337e4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_033964()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x033a60, text +0x0338e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_033a60()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),116));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x033c80, text +0x033b00.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_033c80(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03421c, text +0x03409c.
extern "C" uintptr_t field_ro_read_members_at_03421c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),12));
    return member_0;
}

// File 0x034c64, text +0x034ae4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_034c64(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x034c74, text +0x034af4.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_034c74(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x034c84, text +0x034b04.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_034c84(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x034cbc, text +0x034b3c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_034cbc(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x035714, text +0x035594.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_035714(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),20));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x035bd0, text +0x035a50.
extern "C" uintptr_t field_ro_read_members_at_035bd0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),32));
    return member_0;
}

// File 0x0360f4, text +0x035f74.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0360f4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),4));
    MemberTriple result={member_2, retained_1, member_0};
    return result;
}

// File 0x0363a4, text +0x036224.
extern "C" void field_ro_read_members_at_0363a4(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),24);
}

// File 0x036b24, text +0x0369a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_036b24(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),48));
    MemberTriple result={member_0, retained_1, member_2};
    return result;
}

// File 0x036ee8, text +0x036d68.
extern "C" void field_ro_read_members_at_036ee8(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),40);
}

// File 0x037208, text +0x037088.
extern "C" void field_ro_read_members_at_037208(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),24);
}

// File 0x0372b0, text +0x037130.
extern "C" uintptr_t field_ro_read_members_at_0372b0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),68));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((retained_1 + (member_0 << 2))),0));
    return member_1;
}

// File 0x037590, text +0x037410.
extern "C" void field_ro_read_members_at_037590(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),28);
}

// File 0x037a40, text +0x0378c0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_037a40(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x037dd4, text +0x037c54.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_037dd4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x038784, text +0x038604.
extern "C" uintptr_t field_ro_read_members_at_038784()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),60));
    return member_0;
}

// File 0x0387fc, text +0x03867c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0387fc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),18));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x038808, text +0x038688.
extern "C" uintptr_t field_ro_read_members_at_038808()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),18));
    return member_0;
}

// File 0x038814, text +0x038694.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_038814(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),20));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03881c, text +0x03869c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03881c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),22));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x038850, text +0x0386d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_038850()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),12));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x038880, text +0x038700.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_038880(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),16));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0389d0, text +0x038850.
extern "C" uintptr_t field_ro_read_members_at_0389d0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),33));
    return member_0;
}

// File 0x03901c, text +0x038e9c.
extern "C" uintptr_t field_ro_read_members_at_03901c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),336));
    return member_0;
}

// File 0x03920c, text +0x03908c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03920c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),116));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x039214, text +0x039094.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_039214(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),120));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03921c, text +0x03909c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03921c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),124));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x039224, text +0x0390a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_039224(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),164));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03922c, text +0x0390ac.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03922c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),168));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x039338, text +0x0391b8.
extern "C" uintptr_t field_ro_read_members_at_039338()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),332));
    return member_0;
}

// File 0x0395a4, text +0x039424.
extern "C" uintptr_t field_ro_read_members_at_0395a4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),72));
    return member_0;
}

// File 0x0395dc, text +0x03945c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0395dc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),116));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x039820, text +0x0396a0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_039820(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),152));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x039844, text +0x0396c4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_039844(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),152));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03987c, text +0x0396fc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03987c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),156));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a298, text +0x03a118.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a298()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),60));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x03a334, text +0x03a1b4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a334(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),104));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a33c, text +0x03a1bc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a33c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a344, text +0x03a1c4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a344(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a3a4, text +0x03a224.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a3a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),72));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a3b4, text +0x03a234.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a3b4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a3c0, text +0x03a240.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a3c0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03a880, text +0x03a700.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03a880(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),688));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),716));
    MemberQuad result={retained_0, member_0, member_1, member_2};
    return result;
}

// File 0x03a8fc, text +0x03a77c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a8fc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),728));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),716));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x03a97c, text +0x03a7fc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03a97c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),688));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),720));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    MemberQuad result={retained_0, member_0, member_2, member_1};
    return result;
}

// File 0x03a99c, text +0x03a81c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03a99c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),728));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),720));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x03aa48, text +0x03a8c8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03aa48(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),688));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),724));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    MemberQuad result={retained_0, member_0, member_2, member_1};
    return result;
}

// File 0x03aac0, text +0x03a940.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03aac0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),728));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),724));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x03b2e0, text +0x03b160.
extern "C" uintptr_t field_ro_read_members_at_03b2e0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),272));
    return member_0;
}

// File 0x03b690, text +0x03b510.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03b690(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),256));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),268));
    MemberQuad result={retained_0, member_0, member_1, member_2};
    return result;
}

// File 0x03b708, text +0x03b588.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03b708()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),272));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),268));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x03b7ec, text +0x03b66c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03b7ec()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x03b804, text +0x03b684.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03b804(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),260));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03b838, text +0x03b6b8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03b838(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),264));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03b850, text +0x03b6d0.
extern "C" uintptr_t field_ro_read_members_at_03b850()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),264));
    return member_0;
}

// File 0x03b86c, text +0x03b6ec.
extern "C" uintptr_t field_ro_read_members_at_03b86c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),256));
    return member_0;
}

// File 0x03ba5c, text +0x03b8dc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03ba5c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x03bcd8, text +0x03bb58.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03bcd8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),128));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03c2a0, text +0x03c120.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03c2a0()
{
    context_4=(context_4 + 52u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x03c4e4, text +0x03c364.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03c4e4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x03c50c, text +0x03c38c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03c50c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x03c55c, text +0x03c3dc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03c55c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),48));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x03d1e8, text +0x03d068.
extern "C" uintptr_t field_ro_read_members_at_03d1e8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),312));
    return member_0;
}

// File 0x03d1f4, text +0x03d074.
extern "C" uintptr_t field_ro_read_members_at_03d1f4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),308));
    return member_0;
}

// File 0x03d208, text +0x03d088.
extern "C" uintptr_t field_ro_read_members_at_03d208()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),304));
    return member_0;
}

// File 0x03d234, text +0x03d0b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03d234(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),12));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x03d858, text +0x03d6d8.
extern "C" uintptr_t field_ro_read_members_at_03d858()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),384));
    return member_0;
}

// File 0x03de68, text +0x03dce8.
extern "C" uintptr_t field_ro_read_members_at_03de68()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),380));
    return member_0;
}

// File 0x03ed9c, text +0x03ec1c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03ed9c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),476));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),0));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),16));
    MemberTriple result={member_1, retained_1, member_3};
    return result;
}

// File 0x03edc0, text +0x03ec40.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03edc0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),476));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),0));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),16));
    MemberQuad result={retained_0, member_2, member_1, member_3};
    return result;
}

// File 0x03eee4, text +0x03ed64.
extern "C" uintptr_t field_ro_read_members_at_03eee4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),476));
    return member_0;
}

// File 0x03ef70, text +0x03edf0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03ef70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),484));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),540));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x03efe8, text +0x03ee68.
extern "C" uintptr_t field_ro_read_members_at_03efe8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),492));
    return member_0;
}

// File 0x03f040, text +0x03eec0.
extern "C" uintptr_t field_ro_read_members_at_03f040()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),480));
    return member_0;
}

// File 0x03f048, text +0x03eec8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_03f048(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),520));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x03facc, text +0x03f94c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_03facc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x03fb00, text +0x03f980.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_03fb00()
{
    context_4=(context_4 + 32u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x040028, text +0x03fea8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_040028(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x040cec, text +0x040b6c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_040cec()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x040d08, text +0x040b88.
extern "C" uintptr_t field_ro_read_members_at_040d08()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),74));
    return member_0;
}

// File 0x040d34, text +0x040bb4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_040d34()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x040d4c, text +0x040bcc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_040d4c(uintptr_t retained_0)
{
    context_4=(context_4 + 32u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x041020, text +0x040ea0.
extern "C" uintptr_t field_ro_read_members_at_041020()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),73));
    return member_0;
}

// File 0x041334, text +0x0411b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_041334()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x041350, text +0x0411d0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_041350()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x041b40, text +0x0419c0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_041b40()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x041b70, text +0x0419f0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_041b70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x041b9c, text +0x041a1c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_041b9c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x0420ac, text +0x041f2c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0420ac()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),248));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x0420c4, text +0x041f44.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0420c4(uintptr_t retained_0)
{
    context_4=(context_4 + 244u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0425a0, text +0x042420.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0425a0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    MemberQuad result={member_0, retained_1, retained_2, member_1};
    return result;
}

// File 0x042710, text +0x042590.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_042710(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x042c94, text +0x042b14.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_042c94(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),264));
    MemberQuad result={retained_0, member_0, member_1, member_2};
    return result;
}

// File 0x042d0c, text +0x042b8c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_042d0c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),268));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),264));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x042d88, text +0x042c08.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_042d88(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),256));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0432f0, text +0x043170.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0432f0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),28));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x0434a0, text +0x043320.
extern "C" uintptr_t field_ro_read_members_at_0434a0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),36));
    return member_0;
}

// File 0x0439ac, text +0x04382c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0439ac()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),72));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0439c4, text +0x043844.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0439c4(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4=(context_4 + 72u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x043bb0, text +0x043a30.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_043bb0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x043bc0, text +0x043a40.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_043bc0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),60));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x0443ec, text +0x04426c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0443ec(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x045588, text +0x045408.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_045588()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),240));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),248));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x045688, text +0x045508.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_045688(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),232));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),0));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),16));
    MemberTriple result={member_1, retained_1, member_3};
    return result;
}

// File 0x0456c8, text +0x045548.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0456c8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),232));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x0456e0, text +0x045560.
extern "C" uintptr_t field_ro_read_members_at_0456e0()
{
    context_4=(context_4 + 236u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    return member_0;
}

// File 0x046080, text +0x045f00.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_046080()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x0460bc, text +0x045f3c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0460bc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),60));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x04632c, text +0x0461ac.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_04632c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),240));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),16));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),0));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),16));
    MemberTriple result={member_2, member_1, member_4};
    return result;
}

// File 0x046344, text +0x0461c4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_046344(uintptr_t retained_0)
{
    context_4=(context_4 + 240u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x046b84, text +0x046a04.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_046b84(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),308));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x046c04, text +0x046a84.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_046c04(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),312));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x047500, text +0x047380.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_047500()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_base_1=(member_0 + 28u);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_1),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_1),12));
    MemberTriple result={member_base_1, member_2, member_1};
    return result;
}

// File 0x047514, text +0x047394.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_047514()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),32));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_2),16));
    uintptr_t member_4=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_3),0));
    uintptr_t member_5=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_4),16));
    MemberTriple result={member_3, member_1, member_5};
    return result;
}

// File 0x047530, text +0x0473b0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_047530()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),36));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x04cbec, text +0x04ca6c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_04cbec(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1184));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x04cf08, text +0x04cd88.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04cf08(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x04d32c, text +0x04d1ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04d32c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),248);
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x04d630, text +0x04d4b0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04d630(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x04eedc, text +0x04ed5c.
extern "C" uintptr_t field_ro_read_members_at_04eedc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),87));
    return member_0;
}

// File 0x04eef4, text +0x04ed74.
extern "C" uintptr_t field_ro_read_members_at_04eef4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),86));
    return member_0;
}

// File 0x04f6b8, text +0x04f538.
extern "C" uintptr_t field_ro_read_members_at_04f6b8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),2));
    return member_0;
}

// File 0x04f6d8, text +0x04f558.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_04f6d8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),1));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x04f708, text +0x04f588.
extern "C" uintptr_t field_ro_read_members_at_04f708()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),1));
    return member_0;
}

// File 0x04fc88, text +0x04fb08.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_04fc88(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),228));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x051668, text +0x0514e8.
extern "C" void field_ro_read_members_at_051668()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24);
}

// File 0x0517d8, text +0x051658.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0517d8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),12));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x051af8, text +0x051978.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_051af8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberQuad result={retained_0, member_0, member_1, member_2};
    return result;
}

// File 0x051bbc, text +0x051a3c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_051bbc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    MemberQuad result={retained_0, member_1, retained_2, member_0};
    return result;
}

// File 0x051ea8, text +0x051d28.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_051ea8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x051f60, text +0x051de0.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_051f60()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),180));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),176));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x052c2c, text +0x052aac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_052c2c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),176));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x053a58, text +0x0538d8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_053a58(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),36));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x053a78, text +0x0538f8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_053a78(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),37));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x054180, text +0x054000.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_054180(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),2));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x054190, text +0x054010.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_054190(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),6));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0541a4, text +0x054024.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0541a4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),10));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x0544fc, text +0x05437c.
extern "C" uintptr_t field_ro_read_members_at_0544fc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),13));
    return member_0;
}

// File 0x0546d4, text +0x054554.
extern "C" uintptr_t field_ro_read_members_at_0546d4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),36));
    return member_0;
}

// File 0x054b50, text +0x0549d0.
extern "C" void field_ro_read_members_at_054b50(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),16);
}

// File 0x055840, text +0x0556c0.
extern "C" void field_ro_read_members_at_055840(uintptr_t retained_0)
{
    context_4=field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0),4);
}

// File 0x055ae4, text +0x055964.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_055ae4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),8));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4);
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x055fb4, text +0x055e34.
extern "C" void field_ro_read_members_at_055fb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_4=field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_3),4);
}

// File 0x055fc0, text +0x055e40.
extern "C" void field_ro_read_members_at_055fc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3),12);
}

// File 0x055fcc, text +0x055e4c.
extern "C" void field_ro_read_members_at_055fcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_3),16);
}

// File 0x05630c, text +0x05618c.
extern "C" uintptr_t field_ro_read_members_at_05630c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),45));
    return member_0;
}

// File 0x0564bc, text +0x05633c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0564bc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x056620, text +0x0564a0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_056620(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x056640, text +0x0564c0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_056640()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),44));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),45));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x056738, text +0x0565b8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_056738(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),36));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x056eec, text +0x056d6c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_056eec(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),12));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x059ed8, text +0x059d58.
extern "C" uintptr_t field_ro_read_members_at_059ed8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),728));
    return member_0;
}

// File 0x05a120, text +0x059fa0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05a120(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),132);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),8));
    MemberPair result={retained_0, member_1};
    return result;
}

// File 0x05b4d0, text +0x05b350.
extern "C" uintptr_t field_ro_read_members_at_05b4d0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),144));
    return member_0;
}

// File 0x05bb80, text +0x05ba00.
extern "C" uintptr_t field_ro_read_members_at_05bb80()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),48));
    return member_0;
}

// File 0x05c330, text +0x05c1b0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05c330()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),524));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),540));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x05cf1c, text +0x05cd9c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05cf1c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),240));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),236));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x05d000, text +0x05ce80.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05d000(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),236));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberTriple result={member_1, member_0, member_2};
    return result;
}

// File 0x05d024, text +0x05cea4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05d024(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),236));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberTriple result={member_1, member_2, member_0};
    return result;
}

// File 0x05d044, text +0x05cec4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05d044()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),236));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x05dd80, text +0x05dc00.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05dd80(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),12));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x05e2e8, text +0x05e168.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_05e2e8(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    MemberQuad result={member_1, retained_1, retained_2, member_0};
    return result;
}

// File 0x05e78c, text +0x05e60c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05e78c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    uintptr_t member_base_1=(member_0 + 8u);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_1),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_1),12));
    MemberTriple result={member_base_1, member_2, member_1};
    return result;
}

// File 0x05ec40, text +0x05eac0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05ec40()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),108));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x05ed60, text +0x05ebe0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_05ed60()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x05f824, text +0x05f6a4.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_05f824()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),28));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x0613d4, text +0x061254.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0613d4(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x061824, text +0x0616a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_061824(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),52));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0618d4, text +0x061754.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0618d4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),212));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x061b28, text +0x0619a8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_061b28(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06289c, text +0x06271c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06289c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x062e7c, text +0x062cfc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_062e7c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06372c, text +0x0635ac.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06372c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    MemberQuad result={retained_0, retained_1, member_0, member_1};
    return result;
}

// File 0x063950, text +0x0637d0.
extern "C" uintptr_t field_ro_read_members_at_063950()
{
    context_4=(context_4 + 4u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    return member_0;
}

// File 0x063f5c, text +0x063ddc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_063f5c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0=(retained_1 + 204u);
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0);
    MemberPair result={retained_0, member_base_0};
    return result;
}

// File 0x064048, text +0x063ec8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_064048(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x0640ec, text +0x063f6c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0640ec(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),144));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),44));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x064294, text +0x064114.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_064294(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),204));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),152));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),52));
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(member_1),10));
    MemberTriple result={member_1, member_2, member_3};
    return result;
}

// File 0x064860, text +0x0646e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_064860()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x064cf8, text +0x064b78.
extern "C" uintptr_t field_ro_read_members_at_064cf8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),204));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),12);
    uintptr_t member_3=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1184));
    return member_3;
}

// File 0x064d74, text +0x064bf4.
extern "C" uintptr_t field_ro_read_members_at_064d74()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),780));
    return member_0;
}

// File 0x065e6c, text +0x065cec.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_065e6c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),228));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x065eb0, text +0x065d30.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_065eb0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),260));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x06620c, text +0x06608c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_06620c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    MemberQuad result={retained_0, member_0, retained_2, member_1};
    return result;
}

// File 0x066234, text +0x0660b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_066234()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0664e8, text +0x066368.
extern "C" void field_ro_read_members_at_0664e8(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),104);
}

// File 0x06659c, text +0x06641c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06659c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),16));
    MemberTriple result={member_0, retained_1, member_2};
    return result;
}

// File 0x066bbc, text +0x066a3c.
extern "C" uintptr_t field_ro_read_members_at_066bbc(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4);
    return member_0;
}

// File 0x067494, text +0x067314.
extern "C" void field_ro_read_members_at_067494(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),16);
}

// File 0x0674d8, text +0x067358.
extern "C" void field_ro_read_members_at_0674d8(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),12);
}

// File 0x067b0c, text +0x06798c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_067b0c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),168));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x068b3c, text +0x0689bc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_068b3c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_base_0=(retained_0 + 4u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),12);
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),72));
    MemberTriple result={member_base_0, member_2, member_0};
    return result;
}

// File 0x06a4d4, text +0x06a354.
extern "C" uintptr_t field_ro_read_members_at_06a4d4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),824));
    return member_0;
}

// File 0x06a4e8, text +0x06a368.
extern "C" uintptr_t field_ro_read_members_at_06a4e8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),828));
    return member_0;
}

// File 0x06a4fc, text +0x06a37c.
extern "C" uintptr_t field_ro_read_members_at_06a4fc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),832));
    return member_0;
}

// File 0x06a510, text +0x06a390.
extern "C" uintptr_t field_ro_read_members_at_06a510()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),848));
    return member_0;
}

// File 0x06a524, text +0x06a3a4.
extern "C" uintptr_t field_ro_read_members_at_06a524()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),852));
    return member_0;
}

// File 0x06a538, text +0x06a3b8.
extern "C" uintptr_t field_ro_read_members_at_06a538()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),856));
    return member_0;
}

// File 0x06a560, text +0x06a3e0.
extern "C" uintptr_t field_ro_read_members_at_06a560()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),864));
    return member_0;
}

// File 0x06a5a8, text +0x06a428.
extern "C" uintptr_t field_ro_read_members_at_06a5a8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),868));
    return member_0;
}

// File 0x06a5b8, text +0x06a438.
extern "C" uintptr_t field_ro_read_members_at_06a5b8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),872));
    return member_0;
}

// File 0x06a5c8, text +0x06a448.
extern "C" uintptr_t field_ro_read_members_at_06a5c8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),836));
    return member_0;
}

// File 0x06a5e4, text +0x06a464.
extern "C" uintptr_t field_ro_read_members_at_06a5e4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),876));
    return member_0;
}

// File 0x06a5f8, text +0x06a478.
extern "C" uintptr_t field_ro_read_members_at_06a5f8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),880));
    return member_0;
}

// File 0x06a628, text +0x06a4a8.
extern "C" uintptr_t field_ro_read_members_at_06a628()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),884));
    return member_0;
}

// File 0x06a638, text +0x06a4b8.
extern "C" uintptr_t field_ro_read_members_at_06a638()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),888));
    return member_0;
}

// File 0x06a648, text +0x06a4c8.
extern "C" uintptr_t field_ro_read_members_at_06a648()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),840));
    return member_0;
}

// File 0x06a658, text +0x06a4d8.
extern "C" uintptr_t field_ro_read_members_at_06a658()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),844));
    return member_0;
}

// File 0x06a66c, text +0x06a4ec.
extern "C" uintptr_t field_ro_read_members_at_06a66c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),892));
    return member_0;
}

// File 0x06a750, text +0x06a5d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06a750(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),872));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x06ab64, text +0x06a9e4.
extern "C" uintptr_t field_ro_read_members_at_06ab64()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1180));
    return member_0;
}

// File 0x06abac, text +0x06aa2c.
extern "C" void field_ro_read_members_at_06abac(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36);
}

// File 0x06bad4, text +0x06b954.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06bad4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),356));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06badc, text +0x06b95c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06badc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),360));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06bae8, text +0x06b968.
extern "C" uintptr_t field_ro_read_members_at_06bae8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),364));
    return member_0;
}

// File 0x06bbbc, text +0x06ba3c.
extern "C" uintptr_t field_ro_read_members_at_06bbbc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),356));
    return member_0;
}

// File 0x06bbc8, text +0x06ba48.
extern "C" uintptr_t field_ro_read_members_at_06bbc8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),360));
    return member_0;
}

// File 0x06bbd8, text +0x06ba58.
extern "C" uintptr_t field_ro_read_members_at_06bbd8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),368));
    return member_0;
}

// File 0x06bd48, text +0x06bbc8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06bd48(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1188));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06bd50, text +0x06bbd0.
extern "C" uintptr_t field_ro_read_members_at_06bd50(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>((retained_0 + context_4)),0));
    return member_0;
}

// File 0x06bf48, text +0x06bdc8.
extern "C" uintptr_t field_ro_read_members_at_06bf48()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),372));
    return member_0;
}

// File 0x06bf50, text +0x06bdd0.
extern "C" uintptr_t field_ro_read_members_at_06bf50()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),376));
    return member_0;
}

// File 0x06ca40, text +0x06c8c0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06ca40(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),364));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06dff0, text +0x06de70.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06dff0()
{
    context_4=(context_4 + 8u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x06e070, text +0x06def0.
extern "C" uintptr_t field_ro_read_members_at_06e070()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),0));
    return member_0;
}

// File 0x06e0b0, text +0x06df30.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06e0b0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),20));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x06e6d8, text +0x06e558.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e6d8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e6fc, text +0x06e57c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e6fc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),136));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e720, text +0x06e5a0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e720(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),140));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e734, text +0x06e5b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e734(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),104));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e744, text +0x06e5c4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e744(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),144));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e74c, text +0x06e5cc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e74c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),124));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e768, text +0x06e5e8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e768(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),148));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06e77c, text +0x06e5fc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_06e77c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),156));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x06eb68, text +0x06e9e8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_06eb68(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x071808, text +0x071688.
extern "C" void field_ro_read_members_at_071808(uintptr_t retained_0)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),780);
}

// File 0x072e70, text +0x072cf0.
extern "C" uintptr_t field_ro_read_members_at_072e70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),47));
    return member_0;
}

// File 0x072ea4, text +0x072d24.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_072ea4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),47));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x072fc0, text +0x072e40.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_072fc0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),20));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x07311c, text +0x072f9c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07311c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x073168, text +0x072fe8.
extern "C" uintptr_t field_ro_read_members_at_073168()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),9));
    return member_0;
}

// File 0x0742b0, text +0x074130.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0742b0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (retained_0 << 2))),0));
    MemberPair result={retained_0, member_1};
    return result;
}

// File 0x0742c0, text +0x074140.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0742c0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x0742f8, text +0x074178.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0742f8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),72));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x074460, text +0x0742e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_074460(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),4));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0745a8, text +0x074428.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0745a8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((member_0 + (retained_1 << 2))),0));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0750e0, text +0x074f60.
extern "C" void field_ro_read_members_at_0750e0()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84);
}

// File 0x0751e4, text +0x075064.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0751e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07523c, text +0x0750bc.
extern "C" uintptr_t field_ro_read_members_at_07523c()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),84);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    return member_1;
}

// File 0x07674c, text +0x0765cc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07674c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),12));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),8));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x076fe0, text +0x076e60.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_076fe0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),48));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),47));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x07703c, text +0x076ebc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07703c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),32));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0770b4, text +0x076f34.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0770b4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),46));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0770c4, text +0x076f44.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0770c4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),45));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x079044, text +0x078ec4.
extern "C" uintptr_t field_ro_read_members_at_079044()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),128));
    return member_0;
}

// File 0x07912c, text +0x078fac.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07912c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0),0));
    MemberTriple result={retained_0, member_0, member_1};
    return result;
}

// File 0x07913c, text +0x078fbc.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07913c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),120));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(retained_0),2));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(member_0),0));
    MemberQuad result={retained_0, retained_1, member_2, member_1};
    return result;
}

// File 0x0792bc, text +0x07913c.
extern "C" uintptr_t field_ro_read_members_at_0792bc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),288));
    return member_0;
}

// File 0x079360, text +0x0791e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_079360(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),126));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x0793b0, text +0x079230.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_0793b0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),126));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    MemberQuad result={retained_0, member_2, member_1, member_0};
    return result;
}

// File 0x079418, text +0x079298.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_079418()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),126));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x079450, text +0x0792d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_079450()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0794b4, text +0x079334.
extern "C" uintptr_t field_ro_read_members_at_0794b4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),126));
    return member_0;
}

// File 0x079560, text +0x0793e0.
extern "C" uintptr_t field_ro_read_members_at_079560()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),196));
    return member_0;
}

// File 0x07970c, text +0x07958c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07970c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),44));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    MemberQuad result={member_1, member_0, retained_2, member_2};
    return result;
}

// File 0x07992c, text +0x0797ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07992c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),368));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x079984, text +0x079804.
extern "C" uintptr_t field_ro_read_members_at_079984()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),292));
    return member_0;
}

// File 0x079cfc, text +0x079b7c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_079cfc(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),232));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x079db4, text +0x079c34.
extern "C" uintptr_t field_ro_read_members_at_079db4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),184));
    return member_0;
}

// File 0x079df0, text +0x079c70.
extern "C" uintptr_t field_ro_read_members_at_079df0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),148));
    return member_0;
}

// File 0x07ad70, text +0x07abf0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07ad70()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x07adbc, text +0x07ac3c.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07adbc(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x07aecc, text +0x07ad4c.
extern "C" uintptr_t field_ro_read_members_at_07aecc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),156));
    return member_0;
}

// File 0x07af90, text +0x07ae10.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07af90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07b020, text +0x07aea0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b020()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x07b094, text +0x07af14.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b094()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x07b0f0, text +0x07af70.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b0f0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),108));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x07b130, text +0x07afb0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b130(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x07b204, text +0x07b084.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07b204(uintptr_t retained_0)
{
    context_4=(context_4 + 96u);
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    MemberQuad result={retained_0, member_2, member_1, member_0};
    return result;
}

// File 0x07b500, text +0x07b380.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b500(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1712));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b510, text +0x07b390.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b510(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),1716));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b51c, text +0x07b39c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b51c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1720));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b524, text +0x07b3a4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b524(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1724));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b52c, text +0x07b3ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b52c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1728));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b550, text +0x07b3d0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b550(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1752));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b560, text +0x07b3e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b560(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1756));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b568, text +0x07b3e8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b568(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1760));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b580, text +0x07b400.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b580(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1780));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b588, text +0x07b408.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b588(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1784));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b590, text +0x07b410.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07b590(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1788));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x07b9c0, text +0x07b840.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07b9c0(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07ba78, text +0x07b8f8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07ba78(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),216));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),204));
    MemberTriple result={member_0, member_2, member_1};
    return result;
}

// File 0x07bbfc, text +0x07ba7c.
extern "C" uintptr_t field_ro_read_members_at_07bbfc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),296));
    return member_0;
}

// File 0x07bf74, text +0x07bdf4.
extern "C" uintptr_t field_ro_read_members_at_07bf74()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),200));
    return member_0;
}

// File 0x07bff0, text +0x07be70.
extern "C" uintptr_t field_ro_read_members_at_07bff0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),152));
    return member_0;
}

// File 0x07c03c, text +0x07bebc.
extern "C" uintptr_t field_ro_read_members_at_07c03c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),44));
    return member_0;
}

// File 0x07c0d0, text +0x07bf50.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07c0d0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),84));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x07c188, text +0x07c008.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07c188()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),10));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x07c6b8, text +0x07c538.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07c6b8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),152));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),148));
    MemberQuad result={retained_0, member_0, member_1, member_2};
    return result;
}

// File 0x07c7e8, text +0x07c668.
extern "C" uintptr_t field_ro_read_members_at_07c7e8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),8));
    return member_0;
}

// File 0x07c87c, text +0x07c6fc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07c87c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),252));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x07ce68, text +0x07cce8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_07ce68(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),192));
    MemberTriple result={retained_0, retained_1, member_0};
    return result;
}

// File 0x07ce84, text +0x07cd04.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07ce84()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),148));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),264));
    MemberPair result={member_0, member_2};
    return result;
}

// File 0x07cf2c, text +0x07cdac.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07cf2c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    MemberQuad result={retained_0, member_2, member_1, member_0};
    return result;
}

// File 0x07d474, text +0x07d2f4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_07d474(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),144));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x07d508, text +0x07d388.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07d508(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),144));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07d51c, text +0x07d39c.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07d51c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),516));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),140));
    MemberQuad result={member_0, retained_1, retained_2, member_1};
    return result;
}

// File 0x07d5fc, text +0x07d47c.
extern "C" uintptr_t field_ro_read_members_at_07d5fc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),124));
    return member_0;
}

// File 0x07db50, text +0x07d9d0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_07db50(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),140));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x07ec18, text +0x07ea98.
extern "C" uintptr_t field_ro_read_members_at_07ec18()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1892));
    return member_0;
}

// File 0x07ec34, text +0x07eab4.
extern "C" uintptr_t field_ro_read_members_at_07ec34()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1896));
    return member_0;
}

// File 0x080314, text +0x080194.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_080314()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    MemberPair result={member_1, member_0};
    return result;
}

// File 0x080334, text +0x0801b4.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_080334()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x0804e0, text +0x080360.
extern "C" uintptr_t field_ro_read_members_at_0804e0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),2));
    return member_0;
}

// File 0x0804f0, text +0x080370.
extern "C" uintptr_t field_ro_read_members_at_0804f0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(context_4),0));
    return member_0;
}

// File 0x08054c, text +0x0803cc.
extern "C" uintptr_t field_ro_read_members_at_08054c(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),0);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    return member_1;
}

// File 0x0805a8, text +0x080428.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_0805a8(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1184));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x082170, text +0x081ff0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_082170(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(context_4),82));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),108));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((context_4 + (member_0 << 2))),0));
    MemberQuad result={retained_0, member_2, member_1, member_0};
    return result;
}

// File 0x082184, text +0x082004.
extern "C" uintptr_t field_ro_read_members_at_082184()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(context_4),82));
    return member_0;
}

// File 0x0821c4, text +0x082044.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_0821c4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(context_4),82));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x08231c, text +0x08219c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08231c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int16_t>(reinterpret_cast<const void *>(context_4),82));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x082338, text +0x0821b8.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_082338(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((context_4 + (retained_1 << 2))),0));
    MemberQuad result={retained_0, member_1, retained_2, member_0};
    return result;
}

// File 0x08234c, text +0x0821cc.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08234c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((context_4 + (retained_1 << 2))),0));
    MemberTriple result={retained_0, member_1, member_0};
    return result;
}

// File 0x082468, text +0x0822e8.
extern "C" uintptr_t field_ro_read_members_at_082468(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>((context_4 + (retained_0 << 2))),0));
    return member_0;
}

// File 0x083a9c, text +0x08391c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_083a9c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile int8_t>(reinterpret_cast<const void *>(context_4),40));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x083bfc, text +0x083a7c.
extern "C" uintptr_t field_ro_read_members_at_083bfc()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),40));
    return member_0;
}

// File 0x084040, text +0x083ec0.
extern "C" __value_in_regs MemberQuad field_ro_read_members_at_084040(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    MemberQuad result={retained_0, retained_1, retained_2, member_0};
    return result;
}

// File 0x084924, text +0x0847a4.
extern "C" uintptr_t field_ro_read_members_at_084924(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_1 + context_4)),0));
    return member_0;
}

// File 0x084b30, text +0x0849b0.
extern "C" uintptr_t field_ro_read_members_at_084b30(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>((retained_0 + context_4)),0));
    return member_0;
}

// File 0x086dc0, text +0x086c40.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_086dc0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),69));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x086dd0, text +0x086c50.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_086dd0(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),68));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),70));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x087c9c, text +0x087b1c.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_087c9c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),2));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x087cd0, text +0x087b50.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_087cd0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),36));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),4));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x088b98, text +0x088a18.
extern "C" uintptr_t field_ro_read_members_at_088b98()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),18));
    return member_0;
}

// File 0x088ba4, text +0x088a24.
extern "C" uintptr_t field_ro_read_members_at_088ba4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint16_t>(reinterpret_cast<const void *>(context_4),16));
    return member_0;
}

// File 0x08a658, text +0x08a4d8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08a658(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),0));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),1184);
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x08b0f4, text +0x08af74.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08b0f4(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x08b1d0, text +0x08b050.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08b1d0(uintptr_t retained_0)
{
    uintptr_t member_base_0=(retained_0 + 248u);
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),0);
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_base_0),4));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x08b560, text +0x08b3e0.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08b560(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),1));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x08b65c, text +0x08b4dc.
extern "C" void field_ro_read_members_at_08b65c()
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0);
}

// File 0x08b6b0, text +0x08b530.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08b6b0(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1888));
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x08b6d0, text +0x08b550.
extern "C" uintptr_t field_ro_read_members_at_08b6d0()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1888));
    return member_0;
}

// File 0x08b784, text +0x08b604.
extern "C" uintptr_t field_ro_read_members_at_08b784()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1884));
    return member_0;
}

// File 0x08bc64, text +0x08bae4.
extern "C" void field_ro_read_members_at_08bc64(uintptr_t, uintptr_t retained_1)
{
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_1),248);
}

// File 0x08c42c, text +0x08c2ac.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08c42c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),0));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_1),116));
    MemberTriple result={member_0, member_1, member_2};
    return result;
}

// File 0x08c608, text +0x08c488.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08c608()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),56));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    uintptr_t member_2=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(member_0),220));
    MemberPair result={member_2, member_1};
    return result;
}

// File 0x08c92c, text +0x08c7ac.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08c92c(uintptr_t retained_0)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),252));
    context_4=field<const volatile uintptr_t>(reinterpret_cast<const void *>(retained_0),248);
    MemberPair result={retained_0, member_0};
    return result;
}

// File 0x08cbe8, text +0x08ca68.
extern "C" uintptr_t field_ro_read_members_at_08cbe8()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1868));
    return member_0;
}

// File 0x08cd8c, text +0x08cc0c.
extern "C" uintptr_t field_ro_read_members_at_08cd8c()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),81));
    return member_0;
}

// File 0x08d028, text +0x08cea8.
extern "C" __value_in_regs MemberTriple field_ro_read_members_at_08d028(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),89));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1),0));
    MemberTriple result={member_0, retained_1, member_1};
    return result;
}

// File 0x08d03c, text +0x08cebc.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08d03c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(context_4),89));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_1),0));
    MemberPair result={member_0, member_1};
    return result;
}

// File 0x08d22c, text +0x08d0ac.
extern "C" void field_ro_read_members_at_08d22c(uintptr_t retained_0)
{
    context_4=field<const volatile uint8_t>(reinterpret_cast<const void *>(retained_0),86);
}

// File 0x08d780, text +0x08d600.
extern "C" uintptr_t field_ro_read_members_at_08d780()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1872));
    return member_0;
}

// File 0x08d7c4, text +0x08d644.
extern "C" uintptr_t field_ro_read_members_at_08d7c4()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1876));
    return member_0;
}

// File 0x08da78, text +0x08d8f8.
extern "C" uintptr_t field_ro_read_members_at_08da78()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),1880));
    return member_0;
}

// File 0x08e678, text +0x08e4f8.
extern "C" __value_in_regs MemberPair field_ro_read_members_at_08e678()
{
    uintptr_t member_0=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    uintptr_t member_1=static_cast<uintptr_t>(field<const volatile uintptr_t>(reinterpret_cast<const void *>(context_4),24));
    MemberPair result={member_1, member_0};
    return result;
}
#endif

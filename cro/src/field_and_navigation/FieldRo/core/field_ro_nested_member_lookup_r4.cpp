#ifdef NON_MATCHING
// Identical member operations share a compiler section. The branch-site
// manifest records each verified original file placement.
// The nested member lookups retain the original owner and intermediate
// member when the surrounding routine keeps those values live.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct MemberLookupPair { uintptr_t first,second; };
struct MemberLookupTriple { uintptr_t first,second,third; };
struct MemberLookupQuad { uintptr_t first,second,third,fourth; };
}
__global_reg(1) const void *member_owner;

// File 0x002cb4, text +0x002b34.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_002cb4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,24);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x005554, text +0x0053d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_005554()
{
    void *parent=field<void *>(member_owner,516);
    uintptr_t member=field<uintptr_t>(parent,332);
    MemberLookupPair result={static_cast<uintptr_t>(member),reinterpret_cast<uintptr_t>(parent)};
    return result;
}

// File 0x005948, text +0x0057c8.
extern "C" uintptr_t field_ro_follow_member_at_005948()
{
    void *parent=field<void *>(member_owner,512);
    int8_t member=field<int8_t>(parent,36);
    return member;
}

// File 0x005fcc, text +0x005e4c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_005fcc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00689c, text +0x00671c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00689c()
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x008acc, text +0x00894c.
extern "C" uintptr_t field_ro_follow_member_at_008acc()
{
    void *parent=field<void *>(member_owner,4);
    uint8_t member=field<uint8_t>(parent,85);
    return member;
}

// File 0x00b860, text +0x00b6e0.
extern "C" uintptr_t field_ro_follow_member_at_00b860()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,48);
    return member;
}

// File 0x00c1dc, text +0x00c05c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00c1dc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00e70c, text +0x00e58c.
extern "C" uintptr_t field_ro_follow_member_at_00e70c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x00e8b4, text +0x00e734.
extern "C" uintptr_t field_ro_follow_member_at_00e8b4()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x00ede4, text +0x00ec64.
extern "C" uintptr_t field_ro_follow_member_at_00ede4()
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,36);
    return member;
}

// File 0x00f754, text +0x00f5d4.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_00f754(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x00fa54, text +0x00f8d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_00fa54()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,264);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x011194, text +0x011014.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_011194()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,40);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0158f4, text +0x015774.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0158f4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x016f44, text +0x016dc4.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_016f44(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,88);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupTriple result={retained_0,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0177a4, text +0x017624.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0177a4(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,84);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupTriple result={retained_0,retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x017878, text +0x0176f8.
extern "C" uintptr_t field_ro_follow_member_at_017878()
{
    void *parent=field<void *>(member_owner,48);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x01922c, text +0x0190ac.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01922c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,56);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x019c58, text +0x019ad8.
extern "C" uintptr_t field_ro_follow_member_at_019c58()
{
    void *parent=field<void *>(member_owner,168);
    uint8_t member=field<uint8_t>(parent,51);
    return member;
}

// File 0x01b294, text +0x01b114.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01b294()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01c6f4, text +0x01c574.
extern "C" uintptr_t field_ro_follow_member_at_01c6f4()
{
    void *parent=field<void *>(member_owner,48);
    uintptr_t member=field<uintptr_t>(parent,12);
    return member;
}

// File 0x01e5e4, text +0x01e464.
extern "C" uintptr_t field_ro_follow_member_at_01e5e4()
{
    void *parent=field<void *>(member_owner,24);
    parent=field<void *>(parent,244);
    uintptr_t member=field<uintptr_t>(parent,516);
    return member;
}

// File 0x01ecf8, text +0x01eb78.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_01ecf8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,28);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x01ed14, text +0x01eb94.
extern "C" uintptr_t field_ro_follow_member_at_01ed14()
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,44);
    return member;
}

// File 0x021ec4, text +0x021d44.
extern "C" uintptr_t field_ro_follow_member_at_021ec4()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,192);
    return member;
}

// File 0x021f84, text +0x021e04.
extern "C" uintptr_t field_ro_follow_member_at_021f84()
{
    void *parent=field<void *>(member_owner,4);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,88);
    return member;
}

// File 0x02214c, text +0x021fcc.
extern "C" uintptr_t field_ro_follow_member_at_02214c()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,380);
    return member;
}

// File 0x022170, text +0x021ff0.
extern "C" uintptr_t field_ro_follow_member_at_022170()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,128);
    return member;
}

// File 0x022180, text +0x022000.
extern "C" uintptr_t field_ro_follow_member_at_022180()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x0221ac, text +0x02202c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0221ac(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x022870, text +0x0226f0.
extern "C" uintptr_t field_ro_follow_member_at_022870()
{
    void *parent=field<void *>(member_owner,20);
    uintptr_t member=field<uintptr_t>(parent,1108);
    return member;
}

// File 0x022884, text +0x022704.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_022884()
{
    void *parent=field<void *>(member_owner,20);
    uintptr_t member=field<uintptr_t>(parent,1108);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0228a8, text +0x022728.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0228a8(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,128);
    MemberLookupTriple result={retained_0,retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0228fc, text +0x02277c.
extern "C" uintptr_t field_ro_follow_member_at_0228fc()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,180);
    return member;
}

// File 0x0235d8, text +0x023458.
extern "C" uintptr_t field_ro_follow_member_at_0235d8()
{
    void *parent=field<void *>(member_owner,1184);
    uintptr_t member=field<uintptr_t>(parent,108);
    return member;
}

// File 0x023840, text +0x0236c0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_023840()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,264);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x024d5c, text +0x024bdc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_024d5c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0253c0, text +0x025240.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0253c0(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,56);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x028560, text +0x0283e0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_028560()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,12);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x028cc0, text +0x028b40.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_028cc0()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02d420, text +0x02d2a0.
extern "C" uintptr_t field_ro_follow_member_at_02d420()
{
    void *parent=field<void *>(member_owner,44);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x02d42c, text +0x02d2ac.
extern "C" uintptr_t field_ro_follow_member_at_02d42c()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x02d7d8, text +0x02d658.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02d7d8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,68);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02d868, text +0x02d6e8.
extern "C" uintptr_t field_ro_follow_member_at_02d868()
{
    void *parent=field<void *>(member_owner,32);
    parent=field<void *>(parent,168);
    uint8_t member=field<uint8_t>(parent,5);
    return member;
}

// File 0x02de20, text +0x02dca0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02de20()
{
    void *parent=field<void *>(member_owner,208);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02fad8, text +0x02f958.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02fad8()
{
    void *parent=field<void *>(member_owner,96);
    uintptr_t member=field<uintptr_t>(parent,224);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x02faec, text +0x02f96c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_02faec()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0310f4, text +0x030f74.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0310f4(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,8);
    MemberLookupTriple result={retained_0,retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03110c, text +0x030f8c.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_03110c(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={retained_0,retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03203c, text +0x031ebc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03203c()
{
    void *parent=field<void *>(member_owner,80);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x032254, text +0x0320d4.
extern "C" uintptr_t field_ro_follow_member_at_032254()
{
    void *parent=field<void *>(member_owner,104);
    parent=field<void *>(parent,8);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x0326d0, text +0x032550.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0326d0(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,1184);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x032738, text +0x0325b8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_032738()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,224);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0328c8, text +0x032748.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0328c8()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,1184);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x032904, text +0x032784.
extern "C" uintptr_t field_ro_follow_member_at_032904()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,224);
    return member;
}

// File 0x032e54, text +0x032cd4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_032e54()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x032ec4, text +0x032d44.
extern "C" uintptr_t field_ro_follow_member_at_032ec4()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x032ff8, text +0x032e78.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_032ff8(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0330ac, text +0x032f2c.
extern "C" uintptr_t field_ro_follow_member_at_0330ac()
{
    void *parent=field<void *>(member_owner,96);
    uintptr_t member=field<uintptr_t>(parent,224);
    return member;
}

// File 0x037764, text +0x0375e4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_037764()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03a53c, text +0x03a3bc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03a53c()
{
    void *parent=field<void *>(member_owner,20);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03a554, text +0x03a3d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03a554(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,20);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x03b810, text +0x03b690.
extern "C" uintptr_t field_ro_follow_member_at_03b810()
{
    void *parent=field<void *>(member_owner,272);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x03fff8, text +0x03fe78.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_03fff8()
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,120);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x041288, text +0x041108.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_041288()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,4);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x042dc8, text +0x042c48.
extern "C" uintptr_t field_ro_follow_member_at_042dc8()
{
    void *parent=field<void *>(member_owner,268);
    uintptr_t member=field<uintptr_t>(parent,0);
    return member;
}

// File 0x043454, text +0x0432d4.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_043454()
{
    void *parent=field<void *>(member_owner,24);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0435f4, text +0x043474.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0435f4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,60);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x043958, text +0x0437d8.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_043958()
{
    void *parent=field<void *>(member_owner,88);
    uint8_t member=field<uint8_t>(parent,68);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0443e0, text +0x044260.
extern "C" uintptr_t field_ro_follow_member_at_0443e0()
{
    void *parent=field<void *>(member_owner,28);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x047950, text +0x0477d0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_047950()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x053ad0, text +0x053950.
extern "C" uintptr_t field_ro_follow_member_at_053ad0()
{
    void *parent=field<void *>(member_owner,20);
    uint8_t member=field<uint8_t>(parent,7);
    return member;
}

// File 0x0544a4, text +0x054324.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0544a4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,20);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x054c18, text +0x054a98.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_054c18()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,32);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0552e0, text +0x055160.
extern "C" uintptr_t field_ro_follow_member_at_0552e0()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,20);
    return member;
}

// File 0x055308, text +0x055188.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_055308()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x056204, text +0x056084.
extern "C" uintptr_t field_ro_follow_member_at_056204()
{
    void *parent=field<void *>(member_owner,8);
    uintptr_t member=field<uintptr_t>(parent,108);
    return member;
}

// File 0x05c35c, text +0x05c1dc.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_05c35c(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05e028, text +0x05dea8.
extern "C" uintptr_t field_ro_follow_member_at_05e028()
{
    void *parent=field<void *>(member_owner,12);
    uintptr_t member=field<uintptr_t>(parent,836);
    return member;
}

// File 0x05e4f0, text +0x05e370.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05e4f0()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,1184);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05e53c, text +0x05e3bc.
extern "C" uintptr_t field_ro_follow_member_at_05e53c()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x05e5e8, text +0x05e468.
extern "C" uintptr_t field_ro_follow_member_at_05e5e8()
{
    void *parent=field<void *>(member_owner,88);
    parent=field<void *>(parent,8);
    uintptr_t member=field<uintptr_t>(parent,1184);
    return member;
}

// File 0x05e718, text +0x05e598.
extern "C" uintptr_t field_ro_follow_member_at_05e718()
{
    void *parent=field<void *>(member_owner,4);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x05e83c, text +0x05e6bc.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05e83c()
{
    void *parent=field<void *>(member_owner,92);
    uint8_t member=field<uint8_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05e990, text +0x05e810.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05e990()
{
    void *parent=field<void *>(member_owner,96);
    uint8_t member=field<uint8_t>(parent,5);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05f9bc, text +0x05f83c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_05f9bc()
{
    void *parent=field<void *>(member_owner,4);
    uintptr_t member=field<uintptr_t>(parent,16);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x05fbec, text +0x05fa6c.
extern "C" uintptr_t field_ro_follow_member_at_05fbec()
{
    void *parent=field<void *>(member_owner,32);
    uintptr_t member=field<uintptr_t>(parent,256);
    return member;
}

// File 0x0618b4, text +0x061734.
extern "C" uintptr_t field_ro_follow_member_at_0618b4()
{
    void *parent=field<void *>(member_owner,220);
    uintptr_t member=field<uintptr_t>(parent,228);
    return member;
}

// File 0x061dec, text +0x061c6c.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_061dec()
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,44);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x061e2c, text +0x061cac.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_061e2c(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,48);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x062078, text +0x061ef8.
extern "C" uintptr_t field_ro_follow_member_at_062078()
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,48);
    return member;
}

// File 0x0620b0, text +0x061f30.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0620b0(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,204);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x0635c0, text +0x063440.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0635c0(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,16);
    parent=field<void *>(parent,876);
    uintptr_t member=field<uintptr_t>(parent,76);
    MemberLookupPair result={retained_0,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x064dd0, text +0x064c50.
extern "C" uintptr_t field_ro_follow_member_at_064dd0()
{
    void *parent=field<void *>(member_owner,876);
    uintptr_t member=field<uintptr_t>(parent,76);
    return member;
}

// File 0x06570c, text +0x06558c.
extern "C" uintptr_t field_ro_follow_member_at_06570c()
{
    void *parent=field<void *>(member_owner,16);
    uintptr_t member=field<uintptr_t>(parent,232);
    return member;
}

// File 0x071640, text +0x0714c0.
extern "C" uintptr_t field_ro_follow_member_at_071640()
{
    void *parent=field<void *>(member_owner,36);
    uintptr_t member=field<uintptr_t>(parent,216);
    return member;
}

// File 0x0750c4, text +0x074f44.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_0750c4(uintptr_t retained_0)
{
    void *parent=field<void *>(member_owner,84);
    uintptr_t member=field<uintptr_t>(parent,0);
    MemberLookupTriple result={retained_0,reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x075b00, text +0x075980.
extern "C" uintptr_t field_ro_follow_member_at_075b00()
{
    void *parent=field<void *>(member_owner,56);
    uintptr_t member=field<uintptr_t>(parent,16);
    return member;
}

// File 0x0790f8, text +0x078f78.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_0790f8()
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,264);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07915c, text +0x078fdc.
extern "C" __value_in_regs MemberLookupTriple field_ro_follow_member_at_07915c(uintptr_t retained_0,uintptr_t retained_1)
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,264);
    MemberLookupTriple result={reinterpret_cast<uintptr_t>(parent),retained_1,static_cast<uintptr_t>(member)};
    return result;
}

// File 0x079298, text +0x079118.
extern "C" uintptr_t field_ro_follow_member_at_079298()
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,88);
    return member;
}

// File 0x079700, text +0x079580.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_079700()
{
    void *parent=field<void *>(member_owner,136);
    uintptr_t member=field<uintptr_t>(parent,108);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x079da0, text +0x079c20.
extern "C" uintptr_t field_ro_follow_member_at_079da0()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,52);
    return member;
}

// File 0x07ab8c, text +0x07aa0c.
extern "C" uintptr_t field_ro_follow_member_at_07ab8c()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,124);
    return member;
}

// File 0x07aebc, text +0x07ad3c.
extern "C" uintptr_t field_ro_follow_member_at_07aebc()
{
    void *parent=field<void *>(member_owner,120);
    uint16_t member=field<uint16_t>(parent,0);
    return member;
}

// File 0x07aed4, text +0x07ad54.
extern "C" uintptr_t field_ro_follow_member_at_07aed4()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,84);
    return member;
}

// File 0x07aee0, text +0x07ad60.
extern "C" uintptr_t field_ro_follow_member_at_07aee0()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,88);
    return member;
}

// File 0x07aeec, text +0x07ad6c.
extern "C" uintptr_t field_ro_follow_member_at_07aeec()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,108);
    return member;
}

// File 0x07aef8, text +0x07ad78.
extern "C" uintptr_t field_ro_follow_member_at_07aef8()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,116);
    return member;
}

// File 0x07af04, text +0x07ad84.
extern "C" uintptr_t field_ro_follow_member_at_07af04()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,112);
    return member;
}

// File 0x07b18c, text +0x07b00c.
extern "C" uintptr_t field_ro_follow_member_at_07b18c()
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,4);
    return member;
}

// File 0x07ba18, text +0x07b898.
extern "C" uintptr_t field_ro_follow_member_at_07ba18()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,136);
    return member;
}

// File 0x07c270, text +0x07c0f0.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07c270()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,36);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07c4a4, text +0x07c324.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_07c4a4()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,52);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x07c538, text +0x07c3b8.
extern "C" uintptr_t field_ro_follow_member_at_07c538()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,64);
    return member;
}

// File 0x07c544, text +0x07c3c4.
extern "C" uintptr_t field_ro_follow_member_at_07c544()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,100);
    return member;
}

// File 0x07c550, text +0x07c3d0.
extern "C" uintptr_t field_ro_follow_member_at_07c550()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,68);
    return member;
}

// File 0x07c55c, text +0x07c3dc.
extern "C" uintptr_t field_ro_follow_member_at_07c55c()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,72);
    return member;
}

// File 0x07c568, text +0x07c3e8.
extern "C" uintptr_t field_ro_follow_member_at_07c568()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,76);
    return member;
}

// File 0x07c574, text +0x07c3f4.
extern "C" uintptr_t field_ro_follow_member_at_07c574()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,80);
    return member;
}

// File 0x07c58c, text +0x07c40c.
extern "C" uintptr_t field_ro_follow_member_at_07c58c()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,92);
    return member;
}

// File 0x07c598, text +0x07c418.
extern "C" uintptr_t field_ro_follow_member_at_07c598()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,96);
    return member;
}

// File 0x07c5a4, text +0x07c424.
extern "C" uintptr_t field_ro_follow_member_at_07c5a4()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,104);
    return member;
}

// File 0x07c5b0, text +0x07c430.
extern "C" uintptr_t field_ro_follow_member_at_07c5b0()
{
    void *parent=field<void *>(member_owner,112);
    uintptr_t member=field<uintptr_t>(parent,120);
    return member;
}

// File 0x07cd34, text +0x07cbb4.
extern "C" uintptr_t field_ro_follow_member_at_07cd34()
{
    void *parent=field<void *>(member_owner,184);
    uintptr_t member=field<uintptr_t>(parent,80);
    return member;
}

// File 0x07d5d4, text +0x07d454.
extern "C" uintptr_t field_ro_follow_member_at_07d5d4()
{
    void *parent=field<void *>(member_owner,108);
    parent=field<void *>(parent,36);
    uintptr_t member=field<uintptr_t>(parent,84);
    return member;
}

// File 0x07d5e4, text +0x07d464.
extern "C" uintptr_t field_ro_follow_member_at_07d5e4()
{
    void *parent=field<void *>(member_owner,108);
    uintptr_t member=field<uintptr_t>(parent,36);
    return member;
}

// File 0x07dd94, text +0x07dc14.
extern "C" uintptr_t field_ro_follow_member_at_07dd94()
{
    void *parent=field<void *>(member_owner,140);
    uint8_t member=field<uint8_t>(parent,12);
    return member;
}

// File 0x081be4, text +0x081a64.
extern "C" uintptr_t field_ro_follow_member_at_081be4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,248);
    return member;
}

// File 0x082ba4, text +0x082a24.
extern "C" uintptr_t field_ro_follow_member_at_082ba4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,928);
    return member;
}

// File 0x082bbc, text +0x082a3c.
extern "C" uintptr_t field_ro_follow_member_at_082bbc()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,824);
    return member;
}

// File 0x089988, text +0x089808.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_089988()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,860);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}

// File 0x089a7c, text +0x0898fc.
extern "C" uintptr_t field_ro_follow_member_at_089a7c()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,860);
    return member;
}

// File 0x089ba0, text +0x089a20.
extern "C" uintptr_t field_ro_follow_member_at_089ba0()
{
    void *parent=field<void *>(member_owner,0);
    parent=field<void *>(parent,860);
    uintptr_t member=field<uintptr_t>(parent,76);
    return member;
}

// File 0x08b0a4, text +0x08af24.
extern "C" uintptr_t field_ro_follow_member_at_08b0a4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,480);
    return member;
}

// File 0x08b0b8, text +0x08af38.
extern "C" uintptr_t field_ro_follow_member_at_08b0b8()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,1168);
    return member;
}

// File 0x08c8a4, text +0x08c724.
extern "C" __value_in_regs MemberLookupPair field_ro_follow_member_at_08c8a4()
{
    void *parent=field<void *>(member_owner,0);
    uintptr_t member=field<uintptr_t>(parent,84);
    MemberLookupPair result={reinterpret_cast<uintptr_t>(parent),static_cast<uintptr_t>(member)};
    return result;
}
#endif

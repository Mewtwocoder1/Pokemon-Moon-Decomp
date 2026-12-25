#ifdef NON_MATCHING
// Member accesses, address calculations and scalar results retain the
// surrounding routine's live inputs. The return records describe the
// values consumed by the following instructions.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
struct ScalarPair { uintptr_t first, second; };
struct ScalarTriple { uintptr_t first, second, third; };
struct ScalarQuad { uintptr_t first, second, third, fourth; };
}
__global_reg(1) uintptr_t context_4;

// File 0x002c64, text +0x002ae4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_002c64(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 4u;
    uintptr_t value_1 = retained_1;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x003030, text +0x002eb0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_003030(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 4u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0030e0, text +0x002f60.
extern "C" uintptr_t field_ro_compute_members_at_0030e0()
{
    return context_4 + 4u;
}

// File 0x003244, text +0x0030c4.
extern "C" uintptr_t field_ro_compute_members_at_003244()
{
    return context_4 + 48u;
}

// File 0x0033c8, text +0x003248.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0033c8(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 48u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x003600, text +0x003480.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_003600(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 32u;
    uintptr_t value_1 = context_4 + 48u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0041e4, text +0x004064.
extern "C" uintptr_t field_ro_compute_members_at_0041e4()
{
    return context_4 + 16u;
}

// File 0x004204, text +0x004084.
extern "C" uintptr_t field_ro_compute_members_at_004204()
{
    return context_4 + 28u;
}

// File 0x004310, text +0x004190.
extern "C" void field_ro_compute_members_at_004310()
{
    context_4 = context_4 + 28u;
}

// File 0x004834, text +0x0046b4.
extern "C" uintptr_t field_ro_compute_members_at_004834()
{
    uintptr_t value_0 = context_4 + 48u;
    context_4 = context_4 + 48u;
    return value_0;
}

// File 0x005444, text +0x0052c4.
extern "C" uintptr_t field_ro_compute_members_at_005444()
{
    return context_4 + 12u;
}

// File 0x0056b8, text +0x005538.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0056b8()
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = value_0;
    uintptr_t value_3 = context_4 + 12u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0056e8, text +0x005568.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0056e8()
{
    uintptr_t value_0 = 2u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_4 + 12u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x0056f8, text +0x005578.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0056f8()
{
    uintptr_t value_0 = 2u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = context_4 + 12u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x005728, text +0x0055a8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_005728()
{
    uintptr_t value_0 = 4u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_4 + 12u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x006554, text +0x0063d4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006554(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 212u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x006cac, text +0x006b2c.
extern "C" uintptr_t field_ro_compute_members_at_006cac()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 56);
}

// File 0x006dfc, text +0x006c7c.
extern "C" void field_ro_compute_members_at_006dfc()
{
    context_4 = context_4 + 1u;
}

// File 0x006f30, text +0x006db0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_006f30(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 56u;
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x007bec, text +0x007a6c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_007bec(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 48u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x008118, text +0x007f98.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008118(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 30u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x008364, text +0x0081e4.
extern "C" uintptr_t field_ro_compute_members_at_008364(uintptr_t retained_0)
{
    context_4 = retained_0;
    return retained_0 + 4u;
}

// File 0x0083e0, text +0x008260.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0083e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 12u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x008b38, text +0x0089b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008b38(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 28u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x008e84, text +0x008d04.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_008e84(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 52u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00911c, text +0x008f9c.
extern "C" uintptr_t field_ro_compute_members_at_00911c()
{
    context_4 = context_4 + 44u;
    return 3u;
}

// File 0x009208, text +0x009088.
extern "C" void field_ro_compute_members_at_009208(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72) = retained_0;
}

// File 0x009294, text +0x009114.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_009294(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 3u;
    uintptr_t value_1 = context_4 + 20u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x0098c4, text +0x009744.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0098c4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 104u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x009b94, text +0x009a14.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_009b94(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 76u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a0c4, text +0x009f44.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00a0c4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 20u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x00a2d0, text +0x00a150.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00a2d0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 12u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x00a550, text +0x00a3d0.
extern "C" uintptr_t field_ro_compute_members_at_00a550(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0 & 255u;
    return retained_1 + 4u;
}

// File 0x00a594, text +0x00a414.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00a594(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_2 & 255u;
    uintptr_t value_1 = context_4;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x00a810, text +0x00a690.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_00a810(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 4u;
    uintptr_t value_1 = context_4 + 12u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x00ac60, text +0x00aae0.
extern "C" void field_ro_compute_members_at_00ac60(uintptr_t retained_0)
{
    context_4 = retained_0 + 8u;
}

// File 0x00aec8, text +0x00ad48.
extern "C" uintptr_t field_ro_compute_members_at_00aec8()
{
    return context_4 & 255u;
}

// File 0x00b6d8, text +0x00b558.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00b6d8(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0 + 8u;
    uintptr_t value_1 = retained_1 + 16u;
    uintptr_t value_2 = retained_1 + 8u;
    ScalarPair result = {value_1, value_2};
    return result;
}

// File 0x00bff8, text +0x00be78.
extern "C" void field_ro_compute_members_at_00bff8()
{
    context_4 = context_4 + 12u;
}

// File 0x00c580, text +0x00c400.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_00c580(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_1 + 12u;
    uintptr_t value_1 = retained_1 + 4u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x00c5d0, text +0x00c450.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_00c5d0(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = context_4 + 1u;
    uintptr_t value_1 = static_cast<uintptr_t>(static_cast<int32_t>(retained_0) >> 2u);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x00d8c0, text +0x00d740.
extern "C" void field_ro_compute_members_at_00d8c0(uintptr_t, uintptr_t retained_1)
{
    context_4 = retained_1 & 255u;
}

// File 0x012590, text +0x012410.
extern "C" void field_ro_compute_members_at_012590(uintptr_t retained_0)
{
    context_4 = retained_0 + 508u;
}

// File 0x012620, text +0x0124a0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_012620()
{
    uintptr_t value_0 = context_4 + 48u;
    uintptr_t value_1 = context_4 + 64u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x0138ec, text +0x01376c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0138ec(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 52);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_1), 32);
    context_4 = value_2 + 8u;
    ScalarPair result = {value_2, value_0};
    return result;
}

// File 0x014704, text +0x014584.
extern "C" uintptr_t field_ro_compute_members_at_014704()
{
    return context_4 + 452u;
}

// File 0x014714, text +0x014594.
extern "C" uintptr_t field_ro_compute_members_at_014714()
{
    return context_4 + 424u;
}

// File 0x014ad8, text +0x014958.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_014ad8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 4u;
    context_4 = context_4 + 16u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x015ecc, text +0x015d4c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_015ecc(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0;
    uintptr_t value_1 = retained_1 + 4u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x016710, text +0x016590.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_016710(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_1), 4);
    uintptr_t value_2 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_2), 32);
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 0);
    ScalarQuad result = {value_1, value_2, retained_2, value_0};
    return result;
}

// File 0x016ab8, text +0x016938.
extern "C" void field_ro_compute_members_at_016ab8()
{
    context_4 = context_4 + 48u;
}

// File 0x016ff0, text +0x016e70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_016ff0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 64u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0171f4, text +0x017074.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0171f4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 88u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0172b0, text +0x017130.
extern "C" void field_ro_compute_members_at_0172b0(uintptr_t retained_0)
{
    context_4 = retained_0 - 12u;
}

// File 0x017774, text +0x0175f4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_017774(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_4 + 48u;
    uintptr_t value_2 = retained_1;
    ScalarQuad result = {value_1, retained_1, value_2, value_0};
    return result;
}

// File 0x017a08, text +0x017888.
extern "C" void field_ro_compute_members_at_017a08(uintptr_t retained_0)
{
    context_4 = retained_0 + 12u;
}

// File 0x017e54, text +0x017cd4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_017e54(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 & 255u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x018654, text +0x0184d4.
extern "C" uintptr_t field_ro_compute_members_at_018654()
{
    return context_4 + 316u;
}

// File 0x01874c, text +0x0185cc.
extern "C" uintptr_t field_ro_compute_members_at_01874c()
{
    return context_4 + 296u;
}

// File 0x019058, text +0x018ed8.
extern "C" uintptr_t field_ro_compute_members_at_019058()
{
    return context_4 + 256u;
}

// File 0x0192b0, text +0x019130.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0192b0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 236u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01b29c, text +0x01b11c.
extern "C" uintptr_t field_ro_compute_members_at_01b29c()
{
    return context_4 + 8u;
}

// File 0x01b480, text +0x01b300.
extern "C" void field_ro_compute_members_at_01b480(uintptr_t retained_0)
{
    context_4 = retained_0 + 236u;
}

// File 0x01c304, text +0x01c184.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01c304(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 48);
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 12);
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x01c6ec, text +0x01c56c.
extern "C" uintptr_t field_ro_compute_members_at_01c6ec()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 32);
}

// File 0x01c768, text +0x01c5e8.
extern "C" uintptr_t field_ro_compute_members_at_01c768()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 100);
}

// File 0x01dc24, text +0x01daa4.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01dc24(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 148u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01dc38, text +0x01dab8.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01dc38(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 80u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x01df7c, text +0x01ddfc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_01df7c(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0 + 108u;
    uintptr_t value_1 = retained_0 + 80u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x01ebf4, text +0x01ea74.
extern "C" void field_ro_compute_members_at_01ebf4()
{
    context_4 = context_4 - 20u;
}

// File 0x01ec50, text +0x01ead0.
extern "C" void field_ro_compute_members_at_01ec50(uintptr_t retained_0)
{
    context_4 = retained_0 + 116u;
}

// File 0x01f098, text +0x01ef18.
extern "C" uintptr_t field_ro_compute_members_at_01f098()
{
    return context_4 + 66u;
}

// File 0x01f5c8, text +0x01f448.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01f5c8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 100u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x01ffac, text +0x01fe2c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_01ffac(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 4u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x023ce4, text +0x023b64.
extern "C" uintptr_t field_ro_compute_members_at_023ce4()
{
    return context_4 + 20u;
}

// File 0x023cfc, text +0x023b7c.
extern "C" void field_ro_compute_members_at_023cfc()
{
    context_4 = context_4 + 32u;
}

// File 0x025618, text +0x025498.
extern "C" void field_ro_compute_members_at_025618(uintptr_t retained_0)
{
    context_4 = retained_0 + 288u;
}

// File 0x0256ec, text +0x02556c.
extern "C" uintptr_t field_ro_compute_members_at_0256ec()
{
    return context_4 + 212u;
}

// File 0x025984, text +0x025804.
extern "C" uintptr_t field_ro_compute_members_at_025984()
{
    uintptr_t value_0 = context_4 + 2048u;
    return value_0 + 888u;
}

// File 0x025dd4, text +0x025c54.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_025dd4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 108u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x025dec, text +0x025c6c.
extern "C" uintptr_t field_ro_compute_members_at_025dec()
{
    return context_4 + 120u;
}

// File 0x026cec, text +0x026b6c.
extern "C" uintptr_t field_ro_compute_members_at_026cec()
{
    return context_4 + 168u;
}

// File 0x0280e8, text +0x027f68.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0280e8(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 66u;
    uintptr_t value_1 = 0u;
    ScalarQuad result = {value_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x02aabc, text +0x02a93c.
extern "C" void field_ro_compute_members_at_02aabc(uintptr_t retained_0)
{
    context_4 = retained_0 + 4096u;
}

// File 0x02aac4, text +0x02a944.
extern "C" void field_ro_compute_members_at_02aac4()
{
    context_4 = context_4 + 1424u;
}

// File 0x02af8c, text +0x02ae0c.
extern "C" uintptr_t field_ro_compute_members_at_02af8c()
{
    uintptr_t value_0 = context_4;
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_4), 80) = context_4;
    return value_0;
}

// File 0x02afa8, text +0x02ae28.
extern "C" uintptr_t field_ro_compute_members_at_02afa8()
{
    return context_4 + 96u;
}

// File 0x02b004, text +0x02ae84.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02b004(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 112u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02b01c, text +0x02ae9c.
extern "C" uintptr_t field_ro_compute_members_at_02b01c()
{
    return context_4 + 124u;
}

// File 0x02ba28, text +0x02b8a8.
extern "C" uintptr_t field_ro_compute_members_at_02ba28()
{
    return context_4 + 52u;
}

// File 0x02ba7c, text +0x02b8fc.
extern "C" uintptr_t field_ro_compute_members_at_02ba7c()
{
    return context_4 + 72u;
}

// File 0x02bae8, text +0x02b968.
extern "C" uintptr_t field_ro_compute_members_at_02bae8()
{
    return context_4 + 68u;
}

// File 0x02bc68, text +0x02bae8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02bc68(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 84u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02bcd0, text +0x02bb50.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02bcd0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 68u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02bd0c, text +0x02bb8c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02bd0c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 72u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02d0cc, text +0x02cf4c.
extern "C" void field_ro_compute_members_at_02d0cc(uintptr_t retained_0)
{
    context_4 = retained_0 - 500u;
}

// File 0x02d390, text +0x02d210.
extern "C" uintptr_t field_ro_compute_members_at_02d390()
{
    return context_4 - 16u;
}

// File 0x02d594, text +0x02d414.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02d594(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 8u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02dfb0, text +0x02de30.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02dfb0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 100u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x02e0fc, text +0x02df7c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02e0fc(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 204u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x02e364, text +0x02e1e4.
extern "C" uintptr_t field_ro_compute_members_at_02e364()
{
    return context_4 + 40u;
}

// File 0x02ebf0, text +0x02ea70.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_02ebf0()
{
    uintptr_t value_0 = context_4 + 116u;
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x02f688, text +0x02f508.
extern "C" uintptr_t field_ro_compute_members_at_02f688()
{
    return context_4 + 116u;
}

// File 0x02f720, text +0x02f5a0.
extern "C" uintptr_t field_ro_compute_members_at_02f720()
{
    return context_4 + 108u;
}

// File 0x02f88c, text +0x02f70c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_02f88c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 108u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x02f8a8, text +0x02f728.
extern "C" uintptr_t field_ro_compute_members_at_02f8a8()
{
    return context_4 + 140u;
}

// File 0x03112c, text +0x030fac.
extern "C" uintptr_t field_ro_compute_members_at_03112c()
{
    return context_4 + 136u;
}

// File 0x031150, text +0x030fd0.
extern "C" uintptr_t field_ro_compute_members_at_031150()
{
    return context_4 + 184u;
}

// File 0x0317d0, text +0x031650.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0317d0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 200u;
    uintptr_t value_1 = context_4 + 188u;
    uintptr_t value_2 = retained_0 & 255u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x031804, text +0x031684.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_031804(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 212u;
    uintptr_t value_1 = context_4 + 200u;
    uintptr_t value_2 = retained_0 & 255u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x03196c, text +0x0317ec.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03196c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 116u;
    uintptr_t value_1 = 1u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x031988, text +0x031808.
extern "C" uintptr_t field_ro_compute_members_at_031988()
{
    return context_4 + 148u;
}

// File 0x031e94, text +0x031d14.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_031e94(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = context_4 + 76u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x031fec, text +0x031e6c.
extern "C" uintptr_t field_ro_compute_members_at_031fec()
{
    return context_4 + 24u;
}

// File 0x032074, text +0x031ef4.
extern "C" uintptr_t field_ro_compute_members_at_032074()
{
    return context_4 + 76u;
}

// File 0x034550, text +0x0343d0.
extern "C" uintptr_t field_ro_compute_members_at_034550()
{
    return context_4 + 156u;
}

// File 0x0357e0, text +0x035660.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0357e0(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 36u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x037e28, text +0x037ca8.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_037e28(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 20u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x0384f8, text +0x038378.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0384f8()
{
    uintptr_t value_0 = context_4 + 104u;
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x0394c4, text +0x039344.
extern "C" void field_ro_compute_members_at_0394c4()
{
    context_4 = context_4 + 288u;
}

// File 0x039570, text +0x0393f0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_039570(uintptr_t retained_0)
{
    context_4 = retained_0;
    uintptr_t value_1 = retained_0 + 116u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x03959c, text +0x03941c.
extern "C" uintptr_t field_ro_compute_members_at_03959c()
{
    return context_4 + 208u;
}

// File 0x0395e0, text +0x039460.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0395e0(uintptr_t, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_4 + 256u;
    ScalarQuad result = {value_1, retained_1, retained_2, value_0};
    return result;
}

// File 0x0396b8, text +0x039538.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0396b8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 116u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0397c0, text +0x039640.
extern "C" uintptr_t field_ro_compute_members_at_0397c0()
{
    return context_4 + 152u;
}

// File 0x039d1c, text +0x039b9c.
extern "C" uintptr_t field_ro_compute_members_at_039d1c()
{
    return context_4 + 176u;
}

// File 0x039dcc, text +0x039c4c.
extern "C" uintptr_t field_ro_compute_members_at_039dcc()
{
    return context_4 + 288u;
}

// File 0x039e70, text +0x039cf0.
extern "C" uintptr_t field_ro_compute_members_at_039e70(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 116u;
    context_4 = value_0 - 116u;
    return value_0;
}

// File 0x03a27c, text +0x03a0fc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03a27c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 72u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x03a35c, text +0x03a1dc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03a35c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 72u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03a8e8, text +0x03a768.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03a8e8()
{
    uintptr_t value_0 = 31u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = context_4 + 40u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x03aa54, text +0x03a8d4.
extern "C" uintptr_t field_ro_compute_members_at_03aa54()
{
    return context_4 + 472u;
}

// File 0x03aa9c, text +0x03a91c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03aa9c()
{
    uintptr_t value_0 = 31u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_4 + 472u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x03aaac, text +0x03a92c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03aaac()
{
    uintptr_t value_0 = 31u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = context_4 + 472u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x03af80, text +0x03ae00.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03af80(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 432u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x03af90, text +0x03ae10.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03af90(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 452u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x03afa4, text +0x03ae24.
extern "C" uintptr_t field_ro_compute_members_at_03afa4()
{
    return context_4 + 416u;
}

// File 0x03afac, text +0x03ae2c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03afac(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 496u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x03afb4, text +0x03ae34.
extern "C" uintptr_t field_ro_compute_members_at_03afb4()
{
    return context_4 + 464u;
}

// File 0x03afbc, text +0x03ae3c.
extern "C" uintptr_t field_ro_compute_members_at_03afbc()
{
    return context_4 + 448u;
}

// File 0x03c650, text +0x03c4d0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03c650(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 52u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x03cb8c, text +0x03ca0c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03cb8c(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 32u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x03cc8c, text +0x03cb0c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03cc8c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 32u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03d120, text +0x03cfa0.
extern "C" uintptr_t field_ro_compute_members_at_03d120()
{
    return context_4 + 88u;
}

// File 0x03e424, text +0x03e2a4.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03e424(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_4 + 28u;
    ScalarQuad result = {retained_0, value_0, value_2, value_1};
    return result;
}

// File 0x03e57c, text +0x03e3fc.
extern "C" uintptr_t field_ro_compute_members_at_03e57c()
{
    return context_4 + 36u;
}

// File 0x03e7ec, text +0x03e66c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03e7ec(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 36u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03eca0, text +0x03eb20.
extern "C" uintptr_t field_ro_compute_members_at_03eca0()
{
    return context_4 + 524u;
}

// File 0x03f03c, text +0x03eebc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03f03c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 504u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x03f05c, text +0x03eedc.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03f05c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 512u;
    uintptr_t value_1 = 0u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x03f0f8, text +0x03ef78.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03f0f8()
{
    uintptr_t value_0 = 31u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_4 + 16u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x03f29c, text +0x03f11c.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_03f29c(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 512u;
    uintptr_t value_1 = 1u;
    ScalarQuad result = {retained_0, value_0, retained_2, value_1};
    return result;
}

// File 0x03f2dc, text +0x03f15c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_03f2dc()
{
    uintptr_t value_0 = 31u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = context_4 + 232u;
    ScalarTriple result = {value_2, value_1, value_0};
    return result;
}

// File 0x03f358, text +0x03f1d8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_03f358()
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_4 + 16u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x040034, text +0x03feb4.
extern "C" void field_ro_compute_members_at_040034()
{
    context_4 = context_4 + 68u;
}

// File 0x040d2c, text +0x040bac.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_040d2c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 60u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0416b4, text +0x041534.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0416b4(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 96u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0416f8, text +0x041578.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0416f8(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 92u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x041704, text +0x041584.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_041704(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 80u;
    uintptr_t value_1 = retained_2;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x042cf8, text +0x042b78.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_042cf8()
{
    uintptr_t value_0 = 31u;
    uintptr_t value_1 = 0u;
    uintptr_t value_2 = 1u;
    uintptr_t value_3 = context_4 + 36u;
    ScalarQuad result = {value_3, value_2, value_1, value_0};
    return result;
}

// File 0x0439e0, text +0x043860.
extern "C" uintptr_t field_ro_compute_members_at_0439e0(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0;
    return retained_1 + 4u;
}

// File 0x044538, text +0x0443b8.
extern "C" uintptr_t field_ro_compute_members_at_044538()
{
    return context_4 + 32u;
}

// File 0x047014, text +0x046e94.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_047014(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 28u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0489a0, text +0x048820.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0489a0()
{
    uintptr_t value_0 = context_4 + 44u;
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04bfc8, text +0x04be48.
extern "C" void field_ro_compute_members_at_04bfc8()
{
    context_4 = context_4 + 40u;
}

// File 0x04cbdc, text +0x04ca5c.
extern "C" void field_ro_compute_members_at_04cbdc(uintptr_t retained_0)
{
    context_4 = field<const volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 12);
}

// File 0x04f990, text +0x04f810.
extern "C" void field_ro_compute_members_at_04f990()
{
    context_4 = context_4 + 4u;
}

// File 0x04fb38, text +0x04f9b8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04fb38()
{
    uintptr_t value_0 = context_4 + 4u;
    uintptr_t value_1 = 4u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x04fb64, text +0x04f9e4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_04fb64()
{
    uintptr_t value_0 = context_4 + 4u;
    uintptr_t value_1 = 2u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x050578, text +0x0503f8.
extern "C" void field_ro_compute_members_at_050578()
{
    context_4 = context_4 + 20u;
}

// File 0x051754, text +0x0515d4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_051754(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 24u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x0519c8, text +0x051848.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0519c8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 20u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x051dfc, text +0x051c7c.
extern "C" uintptr_t field_ro_compute_members_at_051dfc()
{
    uintptr_t value_0 = 0u;
    context_4 = context_4 + 1u;
    return value_0;
}

// File 0x0543e8, text +0x054268.
extern "C" uintptr_t field_ro_compute_members_at_0543e8(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 80u;
    context_4 = context_4 + 1u;
    return value_0;
}

// File 0x05556c, text +0x0553ec.
extern "C" uintptr_t field_ro_compute_members_at_05556c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 48);
}

// File 0x05560c, text +0x05548c.
extern "C" uintptr_t field_ro_compute_members_at_05560c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 40);
}

// File 0x055cd0, text +0x055b50.
extern "C" uintptr_t field_ro_compute_members_at_055cd0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 96);
}

// File 0x055d58, text +0x055bd8.
extern "C" uintptr_t field_ro_compute_members_at_055d58()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
}

// File 0x0563b8, text +0x056238.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_0563b8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 16u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x056404, text +0x056284.
extern "C" uintptr_t field_ro_compute_members_at_056404()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 72);
}

// File 0x056548, text +0x0563c8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_056548(uintptr_t retained_0)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 92);
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05655c, text +0x0563dc.
extern "C" uintptr_t field_ro_compute_members_at_05655c()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 120);
}

// File 0x056eb4, text +0x056d34.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_056eb4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 64u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x057820, text +0x0576a0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_057820(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 268u;
    uintptr_t value_1 = retained_0 + 72u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x058214, text +0x058094.
extern "C" uintptr_t field_ro_compute_members_at_058214()
{
    return static_cast<uintptr_t>(static_cast<int32_t>(context_4) >> 3u);
}

// File 0x0583ac, text +0x05822c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_0583ac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 16u;
    uintptr_t value_1 = 31u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x05844c, text +0x0582cc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05844c(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 16u;
    uintptr_t value_1 = 0u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x058594, text +0x058414.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_058594(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_4 + 28u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x05938c, text +0x05920c.
extern "C" uintptr_t field_ro_compute_members_at_05938c()
{
    return context_4 + 388u;
}

// File 0x05a2d4, text +0x05a154.
extern "C" uintptr_t field_ro_compute_members_at_05a2d4()
{
    return context_4 + 144u;
}

// File 0x05a334, text +0x05a1b4.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05a334(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 120u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05a688, text +0x05a508.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05a688(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 4u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x05a814, text +0x05a694.
extern "C" void field_ro_compute_members_at_05a814(uintptr_t retained_0)
{
    context_4 = retained_0 + 72u;
}

// File 0x05b1f4, text +0x05b074.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05b1f4(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 104u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x05b468, text +0x05b2e8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05b468()
{
    uintptr_t value_0 = context_4 + 76u;
    uintptr_t value_1 = context_4;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x05b488, text +0x05b308.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05b488(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 40u;
    uintptr_t value_1 = 0u;
    ScalarQuad result = {retained_0, value_1, retained_2, value_0};
    return result;
}

// File 0x05b594, text +0x05b414.
extern "C" uintptr_t field_ro_compute_members_at_05b594()
{
    return context_4 + 104u;
}

// File 0x05bba0, text +0x05ba20.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_05bba0(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 40u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x05d184, text +0x05d004.
extern "C" void field_ro_compute_members_at_05d184()
{
    context_4 = context_4 + 64u;
}

// File 0x05e7bc, text +0x05e63c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_05e7bc(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 92u;
    uintptr_t value_1 = retained_0;
    ScalarTriple result = {retained_0, value_1, value_0};
    return result;
}

// File 0x05f398, text +0x05f218.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_05f398(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_4 + 48u;
    ScalarQuad result = {retained_0, retained_1, value_1, value_0};
    return result;
}

// File 0x05fbc0, text +0x05fa40.
extern "C" uintptr_t field_ro_compute_members_at_05fbc0()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 8);
}

// File 0x062728, text +0x0625a8.
extern "C" void field_ro_compute_members_at_062728(uintptr_t retained_0)
{
    context_4 = retained_0 + 44u;
}

// File 0x063d94, text +0x063c14.
extern "C" void field_ro_compute_members_at_063d94(uintptr_t retained_0)
{
    context_4 = retained_0 + 76u;
}

// File 0x064370, text +0x0641f0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_064370(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 & 255u;
    uintptr_t value_1 = context_4 + 48u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x0645b4, text +0x064434.
extern "C" void field_ro_compute_members_at_0645b4(uintptr_t retained_0)
{
    context_4 = retained_0 - 36u;
}

// File 0x06492c, text +0x0647ac.
extern "C" void field_ro_compute_members_at_06492c()
{
    context_4 = context_4 + 16u;
}

// File 0x066214, text +0x066094.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_066214(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 24u;
    uintptr_t value_1 = context_4;
    ScalarTriple result = {value_1, retained_1, value_0};
    return result;
}

// File 0x066570, text +0x0663f0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_066570(uintptr_t retained_0, uintptr_t retained_1)
{
    uintptr_t value_0 = retained_0 + 120u;
    context_4 = retained_0 + 100u;
    ScalarTriple result = {retained_0, retained_1, value_0};
    return result;
}

// File 0x0675b0, text +0x067430.
extern "C" void field_ro_compute_members_at_0675b0(uintptr_t, uintptr_t retained_1)
{
    context_4 = retained_1 + 4u;
}

// File 0x0675d8, text +0x067458.
extern "C" void field_ro_compute_members_at_0675d8(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    context_4 = retained_2 + 4u;
}

// File 0x067e80, text +0x067d00.
extern "C" void field_ro_compute_members_at_067e80()
{
    context_4 = context_4 - 63u;
}

// File 0x06abc8, text +0x06aa48.
extern "C" uintptr_t field_ro_compute_members_at_06abc8(uintptr_t retained_0)
{
    context_4 = 0u;
    uintptr_t value_1 = retained_0 + 15360u;
    return value_1 + 780u;
}

// File 0x06e450, text +0x06e2d0.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06e450(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 224u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x06e93c, text +0x06e7bc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06e93c()
{
    uintptr_t value_0 = context_4 + 28u;
    uintptr_t value_1 = 3u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x06ed90, text +0x06ec10.
extern "C" uintptr_t field_ro_compute_members_at_06ed90()
{
    return field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 0);
}

// File 0x06fc28, text +0x06faa8.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_06fc28(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4;
    uintptr_t value_1 = retained_0 + 4096u;
    ScalarPair result = {value_1, value_0};
    return result;
}

// File 0x070230, text +0x0700b0.
extern "C" uintptr_t field_ro_compute_members_at_070230()
{
    return context_4 + 216u;
}

// File 0x070c98, text +0x070b18.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_070c98(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4 = 0u;
    uintptr_t value_1 = retained_2 + 32u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_1};
    return result;
}

// File 0x071cb0, text +0x071b30.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_071cb0(uintptr_t retained_0)
{
    context_4 = retained_0;
    uintptr_t value_1 = context_4 + 4u;
    ScalarPair result = {retained_0, value_1};
    return result;
}

// File 0x0723e4, text +0x072264.
extern "C" __value_in_regs ScalarQuad field_ro_compute_members_at_0723e4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    uintptr_t value_0 = context_4 + 32u;
    ScalarQuad result = {retained_0, retained_1, retained_2, value_0};
    return result;
}

// File 0x07247c, text +0x0722fc.
extern "C" uintptr_t field_ro_compute_members_at_07247c()
{
    return context_4 + 128u;
}

// File 0x0724a4, text +0x072324.
extern "C" void field_ro_compute_members_at_0724a4()
{
    context_4 = context_4 + 192u;
}

// File 0x0727b8, text +0x072638.
extern "C" uintptr_t field_ro_compute_members_at_0727b8()
{
    context_4 = context_4 + 1u;
    return 5u;
}

// File 0x074474, text +0x0742f4.
extern "C" void field_ro_compute_members_at_074474()
{
    context_4 = context_4 + 84u;
}

// File 0x077014, text +0x076e94.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_077014(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_4), 4);
    uintptr_t value_1 = retained_1 & 255u;
    ScalarPair result = {value_0, value_1};
    return result;
}

// File 0x079558, text +0x0793d8.
extern "C" uintptr_t field_ro_compute_members_at_079558()
{
    return context_4 + 272u;
}

// File 0x07967c, text +0x0794fc.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07967c(uintptr_t retained_0)
{
    uintptr_t value_0 = 0u;
    uintptr_t value_1 = context_4 + 340u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x07a14c, text +0x079fcc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07a14c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 56u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07b1ac, text +0x07b02c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07b1ac(uintptr_t, uintptr_t retained_1)
{
    uintptr_t value_0 = context_4 + 300u;
    uintptr_t value_1 = context_4 + 332u;
    ScalarTriple result = {value_0, retained_1, value_1};
    return result;
}

// File 0x07b1c8, text +0x07b048.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07b1c8(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 300u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07b1ec, text +0x07b06c.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_07b1ec(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 332u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x07dcf4, text +0x07db74.
extern "C" void field_ro_compute_members_at_07dcf4(uintptr_t retained_0)
{
    context_4 = retained_0 + 16u;
}

// File 0x07dfb4, text +0x07de34.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_07dfb4(uintptr_t retained_0)
{
    uintptr_t value_0 = 1u;
    uintptr_t value_1 = context_4 + 340u;
    ScalarTriple result = {retained_0, value_0, value_1};
    return result;
}

// File 0x07e7a0, text +0x07e620.
extern "C" void field_ro_compute_members_at_07e7a0(uintptr_t retained_0)
{
    context_4 = retained_0 - 20u;
}

// File 0x07fd18, text +0x07fb98.
extern "C" uintptr_t field_ro_compute_members_at_07fd18()
{
    return context_4 + 44u;
}

// File 0x082070, text +0x081ef0.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_082070()
{
    uintptr_t value_0 = context_4 + 16u;
    uintptr_t value_1 = context_4 + 12u;
    context_4 = context_4 + 4u;
    uintptr_t value_3 = 1u;
    ScalarTriple result = {value_1, value_3, value_0};
    return result;
}

// File 0x0848bc, text +0x08473c.
extern "C" uintptr_t field_ro_compute_members_at_0848bc(uintptr_t retained_0)
{
    uintptr_t value_0 = retained_0 + 2u;
    context_4 = value_0 & 255u;
    return value_0;
}

// File 0x0859e8, text +0x085868.
extern "C" void field_ro_compute_members_at_0859e8(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    context_4 = retained_3 + retained_0;
}

// File 0x086640, text +0x0864c0.
extern "C" uintptr_t field_ro_compute_members_at_086640()
{
    return context_4 + 64u;
}

// File 0x086b78, text +0x0869f8.
extern "C" void field_ro_compute_members_at_086b78()
{
    context_4 = context_4 + 24u;
}

// File 0x0875d4, text +0x087454.
extern "C" uintptr_t field_ro_compute_members_at_0875d4()
{
    return context_4 + 164u;
}

// File 0x08774c, text +0x0875cc.
extern "C" __value_in_regs ScalarPair field_ro_compute_members_at_08774c(uintptr_t retained_0)
{
    uintptr_t value_0 = context_4 + 404u;
    ScalarPair result = {retained_0, value_0};
    return result;
}

// File 0x087ea4, text +0x087d24.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_087ea4(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    context_4 = retained_2;
    uintptr_t value_1 = retained_1 + 16u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}

// File 0x08e778, text +0x08e5f8.
extern "C" void field_ro_compute_members_at_08e778(uintptr_t retained_0)
{
    context_4 = retained_0 - 204u;
}

// File 0x08e7f0, text +0x08e670.
extern "C" uintptr_t field_ro_compute_members_at_08e7f0()
{
    return context_4 + 224u;
}

// File 0x08eb44, text +0x08e9c4.
extern "C" void field_ro_compute_members_at_08eb44(uintptr_t retained_0)
{
    context_4 = retained_0 + 228u;
}

// File 0x08ec68, text +0x08eae8.
extern "C" void field_ro_compute_members_at_08ec68(uintptr_t retained_0)
{
    context_4 = retained_0 - 8u;
}

// File 0x08ecdc, text +0x08eb5c.
extern "C" __value_in_regs ScalarTriple field_ro_compute_members_at_08ecdc(uintptr_t retained_0, uintptr_t retained_1)
{
    context_4 = retained_0 - 8u;
    uintptr_t value_1 = retained_1 + 20u;
    ScalarTriple result = {retained_0, retained_1, value_1};
    return result;
}
#endif

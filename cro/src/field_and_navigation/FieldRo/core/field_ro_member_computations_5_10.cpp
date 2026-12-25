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
__global_reg(2) uintptr_t context_5;
__global_reg(7) uintptr_t context_10;

// File 0x005500, text +0x005380.
extern "C" uintptr_t field_ro_compute_members_at_005500(uintptr_t retained_0)
{
    context_5 = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    return value_1 - 1u;
}

// File 0x018b18, text +0x018998.
extern "C" void field_ro_compute_members_at_018b18()
{
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 232) = static_cast<uint8_t>(context_10);
}

// File 0x01cecc, text +0x01cd4c.
extern "C" void field_ro_compute_members_at_01cecc()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 24) = context_10;
}

// File 0x01e360, text +0x01e1e0.
extern "C" uintptr_t field_ro_compute_members_at_01e360()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
    context_5 = value_0 + 128u;
    return value_0;
}

// File 0x01e81c, text +0x01e69c.
extern "C" uintptr_t field_ro_compute_members_at_01e81c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(retained_0), 4) = retained_0;
    uintptr_t value_1 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 116);
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 68);
    return value_1;
}

// File 0x02672c, text +0x0265ac.
extern "C" void field_ro_compute_members_at_02672c()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 1124) = context_10;
}

// File 0x045518, text +0x045398.
extern "C" void field_ro_compute_members_at_045518()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0) = context_5;
}

// File 0x04ef54, text +0x04edd4.
extern "C" uintptr_t field_ro_compute_members_at_04ef54()
{
    uintptr_t value_0 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_5), 0);
    context_10 = field<const volatile uintptr_t>(reinterpret_cast<void *>(value_0), 248);
    return value_0;
}

// File 0x067800, text +0x067680.
extern "C" void field_ro_compute_members_at_067800()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 44) = context_10;
}

// File 0x067844, text +0x0676c4.
extern "C" void field_ro_compute_members_at_067844()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 32) = context_10;
}

// File 0x067880, text +0x067700.
extern "C" void field_ro_compute_members_at_067880()
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 140) = context_10;
}

// File 0x07680c, text +0x07668c.
extern "C" void field_ro_compute_members_at_07680c(uintptr_t retained_0)
{
    field<volatile uintptr_t>(reinterpret_cast<void *>(context_5), 40) = retained_0;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 47) = static_cast<uint8_t>(context_10);
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 48) = static_cast<uint8_t>(context_10);
}

// File 0x07b918, text +0x07b798.
extern "C" uintptr_t field_ro_compute_members_at_07b918()
{
    uintptr_t value_0 = context_5 + 4u;
    field<volatile uint8_t>(reinterpret_cast<void *>(context_5), 12) = static_cast<uint8_t>(context_10);
    return value_0;
}

// File 0x08cf4c, text +0x08cdcc.
extern "C" void field_ro_compute_members_at_08cf4c()
{
    context_5 = field<const volatile uintptr_t>(reinterpret_cast<void *>(context_10), 0);
}
#endif

#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t context_4;

// File 0x002c90, text +0x002b10.
extern "C" uintptr_t field_ro_lookup_method_at_002c90()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, 116u);
    __nop();
    return result;
}

// File 0x007a74, text +0x0078f4.
extern "C" uintptr_t field_ro_lookup_method_at_007a74()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, 68u);
    __nop();
    return result;
}

// File 0x007d48, text +0x007bc8.
extern "C" uintptr_t field_ro_lookup_method_at_007d48()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, 288u);
    __nop();
    return result;
}

// File 0x01955c, text +0x0193dc.
extern "C" void field_ro_lookup_method_at_01955c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    method(receiver, 0u, retained_0, 31u);
    __nop();
}

// File 0x01c250, text +0x01c0d0.
extern "C" void field_ro_lookup_method_at_01c250()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, 96u);
    __nop();
}

// File 0x01c270, text +0x01c0f0.
extern "C" uintptr_t field_ro_lookup_method_at_01c270()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, 360u);
    __nop();
    return result;
}

// File 0x01c2c0, text +0x01c140.
extern "C" void field_ro_lookup_method_at_01c2c0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, 16u);
    __nop();
}

// File 0x01c348, text +0x01c1c8.
extern "C" void field_ro_lookup_method_at_01c348(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44), field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36));
    __nop();
}

// File 0x0224b8, text +0x022338.
extern "C" uintptr_t field_ro_lookup_method_at_0224b8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    uintptr_t result = method(receiver, context_4);
    __nop();
    return result;
}

// File 0x027718, text +0x027598.
extern "C" void field_ro_lookup_method_at_027718()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1060));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[3];
    method(receiver);
    __nop();
}

// File 0x028494, text +0x028314.
extern "C" void field_ro_lookup_method_at_028494()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 604));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[3];
    method(receiver);
    __nop();
}

// File 0x028fe0, text +0x028e60.
extern "C" void field_ro_lookup_method_at_028fe0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 540));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[3];
    method(receiver);
    __nop();
}

// File 0x02dc6c, text +0x02daec.
extern "C" void field_ro_lookup_method_at_02dc6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[16]));
    __nop();
}

// File 0x02fcbc, text +0x02fb3c.
extern "C" void field_ro_lookup_method_at_02fcbc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 188));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, 0u);
    __nop();
}

// File 0x02ff0c, text +0x02fd8c.
extern "C" void field_ro_lookup_method_at_02ff0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[24]));
    __nop();
}

// File 0x0300dc, text +0x02ff5c.
extern "C" void field_ro_lookup_method_at_0300dc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96)), 252), 0u, 31u);
    __nop();
}

// File 0x03255c, text +0x0323dc.
extern "C" void field_ro_lookup_method_at_03255c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 96));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[32]));
    __nop();
}

// File 0x032a00, text +0x032880.
extern "C" void field_ro_lookup_method_at_032a00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<20> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 108));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[16]));
    __nop();
}

// File 0x032edc, text +0x032d5c.
extern "C" void field_ro_lookup_method_at_032edc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 108)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 108)), 252), 0u, 31u);
    __nop();
}

// File 0x033934, text +0x0337b4.
extern "C" void field_ro_lookup_method_at_033934(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<36> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 244));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[32]));
    __nop();
}

// File 0x036b24, text +0x0369a4.
extern "C" void field_ro_lookup_method_at_036b24(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 56));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, retained_1);
    __nop();
}

// File 0x03a8fc, text +0x03a77c.
extern "C" void field_ro_lookup_method_at_03a8fc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 728)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 716));
    __nop();
}

// File 0x03a99c, text +0x03a81c.
extern "C" void field_ro_lookup_method_at_03a99c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 728)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 720));
    __nop();
}

// File 0x03aac0, text +0x03a940.
extern "C" void field_ro_lookup_method_at_03aac0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 728)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 724));
    __nop();
}

// File 0x03b708, text +0x03b588.
extern "C" void field_ro_lookup_method_at_03b708()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 272)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 268));
    __nop();
}

// File 0x03c280, text +0x03c100.
extern "C" void field_ro_lookup_method_at_03c280()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 52));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[15];
    method(receiver, 1u);
    __nop();
}

// File 0x03c50c, text +0x03c38c.
extern "C" void field_ro_lookup_method_at_03c50c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36));
    __nop();
}

// File 0x03d634, text +0x03d4b4.
extern "C" void field_ro_lookup_method_at_03d634()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 52));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x03f8a0, text +0x03f720.
extern "C" void field_ro_lookup_method_at_03f8a0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28), 0u, 31u);
    __nop();
}

// File 0x03fae8, text +0x03f968.
extern "C" void field_ro_lookup_method_at_03fae8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 36)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32));
    __nop();
}

// File 0x040cec, text +0x040b6c.
extern "C" uintptr_t field_ro_lookup_method_at_040cec()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16));
    typedef uintptr_t (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    uintptr_t result = method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28), 0u, 31u);
    __nop();
    return result;
}

// File 0x041334, text +0x0411b4.
extern "C" void field_ro_lookup_method_at_041334()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 44), 0u, 31u);
    __nop();
}

// File 0x041350, text +0x0411d0.
extern "C" void field_ro_lookup_method_at_041350()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 52)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 48));
    __nop();
}

// File 0x0420ac, text +0x041f2c.
extern "C" void field_ro_lookup_method_at_0420ac()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 248)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 244));
    __nop();
}

// File 0x042d0c, text +0x042b8c.
extern "C" void field_ro_lookup_method_at_042d0c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 268)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 264));
    __nop();
}

// File 0x043000, text +0x042e80.
extern "C" void field_ro_lookup_method_at_043000()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 20));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32), 0u, 31u);
    __nop();
}

// File 0x043020, text +0x042ea0.
extern "C" void field_ro_lookup_method_at_043020(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, retained_1);
    __nop();
}

// File 0x0456c8, text +0x045548.
extern "C" void field_ro_lookup_method_at_0456c8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 232)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 244));
    __nop();
}

// File 0x04632c, text +0x0461ac.
extern "C" void field_ro_lookup_method_at_04632c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 244)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 240));
    __nop();
}

// File 0x047514, text +0x047394.
extern "C" void field_ro_lookup_method_at_047514()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4)), 32)), 16));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8));
    __nop();
}

// File 0x04c60c, text +0x04c48c.
extern "C" void field_ro_lookup_method_at_04c60c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[19];
    method(receiver);
    __nop();
}

// File 0x04c624, text +0x04c4a4.
extern "C" uintptr_t field_ro_lookup_method_at_04c624()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[19];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x04d32c, text +0x04d1ac.
extern "C" void field_ro_lookup_method_at_04d32c()
{
    void *receiver = reinterpret_cast<void *>(context_4);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 252), 0u, 31u);
    __nop();
}

// File 0x05c1bc, text +0x05c03c.
extern "C" uintptr_t field_ro_lookup_method_at_05c1bc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, 124u);
    __nop();
    return result;
}

// File 0x05f42c, text +0x05f2ac.
extern "C" uintptr_t field_ro_lookup_method_at_05f42c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 16));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[8];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x0628f4, text +0x062774.
extern "C" uintptr_t field_ro_lookup_method_at_0628f4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 32));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    uintptr_t result = method(receiver, retained_0);
    __nop();
    return result;
}

// File 0x06659c, text +0x06641c.
extern "C" void field_ro_lookup_method_at_06659c(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, retained_1);
    __nop();
}

// File 0x06a008, text +0x069e88.
extern "C" void field_ro_lookup_method_at_06a008(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<124> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(&frame, 120), 0u, 31u);
    __nop();
}

// File 0x06ac90, text +0x06ab10.
extern "C" uintptr_t field_ro_lookup_method_at_06ac90(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[10];
    uintptr_t result = method(receiver, context_4);
    __nop();
    return result;
}

// File 0x06ae10, text +0x06ac90.
extern "C" uintptr_t field_ro_lookup_method_at_06ae10(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[8];
    uintptr_t result = method(receiver, context_4);
    __nop();
    return result;
}

// File 0x06dfd4, text +0x06de54.
extern "C" void field_ro_lookup_method_at_06dfd4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 8));
    __nop();
}

// File 0x076208, text +0x076088.
extern "C" uintptr_t field_ro_lookup_method_at_076208()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[3];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x078c58, text +0x078ad8.
extern "C" void field_ro_lookup_method_at_078c58()
{
    void *receiver = reinterpret_cast<void *>((field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28) + 36u));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver, 1u);
    __nop();
}

// File 0x07eabc, text +0x07e93c.
extern "C" uintptr_t field_ro_lookup_method_at_07eabc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, context_4);
    __nop();
    return result;
}

// File 0x07f2f0, text +0x07f170.
extern "C" void field_ro_lookup_method_at_07f2f0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0)), 252), 0u, 31u);
    __nop();
}

// File 0x082cd0, text +0x082b50.
extern "C" void field_ro_lookup_method_at_082cd0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0)), 1184)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0)), 252), 0u, 31u);
    __nop();
}

// File 0x089a88, text +0x089908.
extern "C" uintptr_t field_ro_lookup_method_at_089a88()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[8];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x08b1c8, text +0x08b048.
extern "C" void field_ro_lookup_method_at_08b1c8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(context_4);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4), 0u, 31u);
    __nop();
}
#endif

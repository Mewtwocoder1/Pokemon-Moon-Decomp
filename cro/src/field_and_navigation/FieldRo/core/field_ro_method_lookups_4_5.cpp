#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;

// File 0x0191e0, text +0x019060.
extern "C" void field_ro_lookup_method_at_0191e0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 268)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_5);
    __nop();
}

// File 0x02fc30, text +0x02fab0.
extern "C" void field_ro_lookup_method_at_02fc30()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 188));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, context_5);
    __nop();
}

// File 0x041548, text +0x0413c8.
extern "C" uintptr_t field_ro_lookup_method_at_041548()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 52)), 0));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    uintptr_t result = method(receiver, context_5);
    __nop();
    return result;
}

// File 0x043254, text +0x0430d4.
extern "C" void field_ro_lookup_method_at_043254()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_5);
    __nop();
}

// File 0x046434, text +0x0462b4.
extern "C" uintptr_t field_ro_lookup_method_at_046434()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 244)), 0));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    uintptr_t result = method(receiver, context_5);
    __nop();
    return result;
}

// File 0x046850, text +0x0466d0.
extern "C" void field_ro_lookup_method_at_046850()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 248)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_5);
    __nop();
}

// File 0x0476fc, text +0x04757c.
extern "C" void field_ro_lookup_method_at_0476fc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 4)), 32)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_5);
    __nop();
}

// File 0x059ed0, text +0x059d50.
extern "C" void field_ro_lookup_method_at_059ed0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 728)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_5);
    __nop();
}

// File 0x08ba98, text +0x08b918.
extern "C" void field_ro_lookup_method_at_08ba98()
{
    void *receiver = reinterpret_cast<void *>(context_5);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 28), 0u, 31u);
    __nop();
}

// File 0x08c2f4, text +0x08c174.
extern "C" void field_ro_lookup_method_at_08c2f4()
{
    void *receiver = reinterpret_cast<void *>(context_4);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 28), 0u, 31u);
    __nop();
}

// File 0x08cea8, text +0x08cd28.
extern "C" void field_ro_lookup_method_at_08cea8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 0)), 252), 0u, 31u);
    __nop();
}

// File 0x08d530, text +0x08d3b0.
extern "C" void field_ro_lookup_method_at_08d530()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0)), 252), 0u, 31u);
    __nop();
}
#endif

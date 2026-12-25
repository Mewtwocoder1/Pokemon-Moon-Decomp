#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;

// File 0x00f468, text +0x00f2e8.
extern "C" void field_ro_lookup_method_at_00f468(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 756));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[3];
    method(receiver, context_6, context_5);
    __nop();
}

// File 0x0118b4, text +0x011734.
extern "C" void field_ro_lookup_method_at_0118b4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 760));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[3];
    method(receiver, context_6, context_5);
    __nop();
}

// File 0x0188b4, text +0x018734.
extern "C" void field_ro_lookup_method_at_0188b4()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, context_6, 31u);
    __nop();
}

// File 0x018f2c, text +0x018dac.
extern "C" void field_ro_lookup_method_at_018f2c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 268)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_6);
    __nop();
}

// File 0x088580, text +0x088400.
extern "C" void field_ro_lookup_method_at_088580()
{
    void *receiver = reinterpret_cast<void *>(context_5);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 0)), 252), 0u, 31u);
    __nop();
}

// File 0x089068, text +0x088ee8.
extern "C" uintptr_t field_ro_lookup_method_at_089068()
{
    void *receiver = reinterpret_cast<void *>(context_5);
    typedef uintptr_t (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    uintptr_t result = method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 0)), 252), 0u, 31u);
    __nop();
    return result;
}

// File 0x089d38, text +0x089bb8.
extern "C" void field_ro_lookup_method_at_089d38()
{
    void *receiver = reinterpret_cast<void *>(context_6);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 244), 0u, 31u);
    __nop();
}

// File 0x08b910, text +0x08b790.
extern "C" void field_ro_lookup_method_at_08b910()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 0)), 252), 0u, 31u);
    __nop();
}
#endif

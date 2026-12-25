#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(3) uintptr_t context_6;

// File 0x03c4b0, text +0x03c330.
extern "C" void field_ro_lookup_method_at_03c4b0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 40)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_6);
    __nop();
}

// File 0x045680, text +0x045500.
extern "C" void field_ro_lookup_method_at_045680()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 232)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_6);
    __nop();
}

// File 0x061c94, text +0x061b14.
extern "C" uintptr_t field_ro_lookup_method_at_061c94()
{
    void *receiver = reinterpret_cast<void *>(context_6);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[8];
    uintptr_t result = method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 204));
    __nop();
    return result;
}

// File 0x061d10, text +0x061b90.
extern "C" uintptr_t field_ro_lookup_method_at_061d10()
{
    void *receiver = reinterpret_cast<void *>(context_6);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    uintptr_t result = method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 204));
    __nop();
    return result;
}

// File 0x08a980, text +0x08a800.
extern "C" void field_ro_lookup_method_at_08a980()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 0)), 252), 0u, 31u);
    __nop();
}
#endif

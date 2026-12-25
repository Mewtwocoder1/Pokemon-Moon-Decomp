#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(3) uintptr_t context_6;
__global_reg(4) uintptr_t context_7;

// File 0x07ff90, text +0x07fe10.
extern "C" void field_ro_lookup_method_at_07ff90()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, context_6, 0u, 31u);
    __nop();
}

// File 0x07ffb0, text +0x07fe30.
extern "C" void field_ro_lookup_method_at_07ffb0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 1184)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, context_6, 0u, 31u);
    __nop();
}

// File 0x089cb4, text +0x089b34.
extern "C" void field_ro_lookup_method_at_089cb4()
{
    void *receiver = reinterpret_cast<void *>(context_6);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 244), 0u, 31u);
    __nop();
}

// File 0x089de0, text +0x089c60.
extern "C" void field_ro_lookup_method_at_089de0()
{
    void *receiver = reinterpret_cast<void *>(context_7);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 244), 0u, 31u);
    __nop();
}
#endif

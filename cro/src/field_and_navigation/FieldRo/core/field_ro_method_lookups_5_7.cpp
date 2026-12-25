#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(2) uintptr_t context_5;
__global_reg(4) uintptr_t context_7;

// File 0x080b84, text +0x080a04.
extern "C" void field_ro_lookup_method_at_080b84()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, context_7, 0u, 31u);
    __nop();
}

// File 0x080ba4, text +0x080a24.
extern "C" void field_ro_lookup_method_at_080ba4()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 1184)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, context_7, 0u, 31u);
    __nop();
}

// File 0x08a0b4, text +0x089f34.
extern "C" void field_ro_lookup_method_at_08a0b4()
{
    void *receiver = reinterpret_cast<void *>(context_7);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 240), 0u, 31u);
    __nop();
}
#endif

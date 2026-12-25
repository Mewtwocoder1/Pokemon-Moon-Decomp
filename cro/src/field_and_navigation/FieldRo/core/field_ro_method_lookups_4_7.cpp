#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(4) uintptr_t context_7;

// File 0x03ed94, text +0x03ec14.
extern "C" void field_ro_lookup_method_at_03ed94()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 476)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_7);
    __nop();
}

// File 0x042ad0, text +0x042950.
extern "C" void field_ro_lookup_method_at_042ad0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 268)), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_7);
    __nop();
}

// File 0x062da8, text +0x062c28.
extern "C" void field_ro_lookup_method_at_062da8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 140));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, context_7);
    __nop();
}

// File 0x07f124, text +0x07efa4.
extern "C" void field_ro_lookup_method_at_07f124()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, context_7, 0u, 31u);
    __nop();
}

// File 0x0809c0, text +0x080840.
extern "C" void field_ro_lookup_method_at_0809c0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 1184)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, context_7, 0u, 31u);
    __nop();
}

// File 0x08bf6c, text +0x08bdec.
extern "C" void field_ro_lookup_method_at_08bf6c()
{
    void *receiver = reinterpret_cast<void *>(context_4);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 4), 0u, 31u);
    __nop();
}
#endif

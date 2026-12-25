#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;

// File 0x002878, text +0x0026f8.
extern "C" void zukan_invoke_method_at_002878()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[3];
    method(receiver, 1u);
    __nop();
}

// File 0x00a1c8, text +0x00a048.
extern "C" uintptr_t zukan_invoke_method_at_00a1c8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x00b580, text +0x00b400.
extern "C" void zukan_invoke_method_at_00b580()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),176));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[7];
    method(receiver, 0u);
    __nop();
}

// File 0x01b058, text +0x01aed8.
extern "C" void zukan_invoke_method_at_01b058()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),132)),8));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x023958, text +0x0237d8.
extern "C" void zukan_invoke_method_at_023958()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),508));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[0];
    method(receiver);
    __nop();
}
#endif

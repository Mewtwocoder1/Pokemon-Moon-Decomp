#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;

// File 0x001bc4, text +0x001a44.
extern "C" void zukan_invoke_method_at_001bc4()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),176));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[7];
    method(receiver, 0u);
    __nop();
}

// File 0x0051ac, text +0x00502c.
extern "C" uintptr_t zukan_invoke_method_at_0051ac()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),4));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[10];
    uintptr_t result = method(receiver, 0u);
    __nop();
    return result;
}

// File 0x00a7e8, text +0x00a668.
extern "C" void zukan_invoke_method_at_00a7e8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),116));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x010bd8, text +0x010a58.
extern "C" void zukan_invoke_method_at_010bd8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),132)),8));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x013d40, text +0x013bc0.
extern "C" void zukan_invoke_method_at_013d40()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[2];
    method(receiver);
    __nop();
}

// File 0x013d58, text +0x013bd8.
extern "C" uintptr_t zukan_invoke_method_at_013d58()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver,0)[3];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x016c74, text +0x016af4.
extern "C" void zukan_invoke_method_at_016c74()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28)),8));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x016cbc, text +0x016b3c.
extern "C" uintptr_t zukan_invoke_method_at_016cbc()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28)),8));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x01d424, text +0x01d2a4.
extern "C" void zukan_invoke_method_at_01d424()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),132));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x01e65c, text +0x01e4dc.
extern "C" void zukan_invoke_method_at_01e65c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),180));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x01f90c, text +0x01f78c.
extern "C" void zukan_invoke_method_at_01f90c()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),212));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[2];
    method(receiver, 0u);
    __nop();
}

// File 0x020744, text +0x0205c4.
extern "C" void zukan_invoke_method_at_020744()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),3124));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x020fb0, text +0x020e30.
extern "C" void zukan_invoke_method_at_020fb0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),112));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x023e60, text +0x023ce0.
extern "C" void zukan_invoke_method_at_023e60()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),60));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[5];
    method(receiver);
    __nop();
}
#endif

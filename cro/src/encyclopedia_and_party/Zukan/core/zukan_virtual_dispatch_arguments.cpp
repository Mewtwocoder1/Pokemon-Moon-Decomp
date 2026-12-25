#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x001200, text +0x001080.
extern "C" void zukan_invoke_method_at_001200(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x0021a8, text +0x002028.
extern "C" void zukan_invoke_method_at_0021a8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[1];
    method(receiver);
    __nop();
}

// File 0x005310, text +0x005190.
extern "C" void zukan_invoke_method_at_005310(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[5];
    method(receiver);
    __nop();
}

// File 0x006274, text +0x0060f4.
extern "C" void zukan_invoke_method_at_006274(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[6];
    method(receiver, 0u);
    __nop();
}

// File 0x00a1ac, text +0x00a02c.
extern "C" uintptr_t zukan_invoke_method_at_00a1ac(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x00a8bc, text +0x00a73c.
extern "C" void zukan_invoke_method_at_00a8bc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[6];
    method(receiver);
    __nop();
}

// File 0x00a8d8, text +0x00a758.
extern "C" void zukan_invoke_method_at_00a8d8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[2];
    method(receiver);
    __nop();
}

// File 0x00c2cc, text +0x00c14c.
extern "C" void zukan_invoke_method_at_00c2cc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[3];
    method(receiver);
    __nop();
}

// File 0x00caf8, text +0x00c978.
extern "C" void zukan_invoke_method_at_00caf8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x0125c4, text +0x012444.
extern "C" void zukan_invoke_method_at_0125c4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[10];
    method(receiver, 0u);
    __nop();
}

// File 0x012828, text +0x0126a8.
extern "C" uintptr_t zukan_invoke_method_at_012828(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),52));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[10];
    uintptr_t result = method(receiver, 0u);
    __nop();
    return result;
}

// File 0x0172ac, text +0x01712c.
extern "C" uintptr_t zukan_invoke_method_at_0172ac(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[10];
    uintptr_t result = method(receiver, 0u);
    __nop();
    return result;
}

// File 0x01c138, text +0x01bfb8.
extern "C" void zukan_invoke_method_at_01c138(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),8));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x02178c, text +0x02160c.
extern "C" void zukan_invoke_method_at_02178c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),212));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver,0)[2];
    method(receiver, 0u);
    __nop();
}
#endif

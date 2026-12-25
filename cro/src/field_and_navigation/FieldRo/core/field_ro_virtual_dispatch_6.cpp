#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(3) uintptr_t context_6;

// File 0x018b44, text +0x0189c4.
extern "C" void field_ro_invoke_method_at_018b44()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),140));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x029918, text +0x029798.
extern "C" uintptr_t field_ro_invoke_method_at_029918()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),996));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x03fa08, text +0x03f888.
extern "C" void field_ro_invoke_method_at_03fa08(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(context_6);
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[12];
    method(receiver, retained_0);
    __nop();
}

// File 0x0443c8, text +0x044248.
extern "C" uintptr_t field_ro_invoke_method_at_0443c8()
{
    void *receiver=reinterpret_cast<void *>(context_6);
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x05258c, text +0x05240c.
extern "C" void field_ro_invoke_method_at_05258c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),932));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver);
    __nop();
}

// File 0x07a350, text +0x07a1d0.
extern "C" void field_ro_invoke_method_at_07a350()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),164));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x07a39c, text +0x07a21c.
extern "C" void field_ro_invoke_method_at_07a39c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),160));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x07a424, text +0x07a2a4.
extern "C" void field_ro_invoke_method_at_07a424()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),168));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x07a4b4, text +0x07a334.
extern "C" void field_ro_invoke_method_at_07a4b4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),172));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x07a544, text +0x07a3c4.
extern "C" void field_ro_invoke_method_at_07a544()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),176));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x07a5d8, text +0x07a458.
extern "C" void field_ro_invoke_method_at_07a5d8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6),156));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}
#endif

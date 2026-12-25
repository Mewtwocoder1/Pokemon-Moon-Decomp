#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;

// File 0x010278, text +0x0100f8.
extern "C" void field_ro_invoke_method_at_010278()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x026680, text +0x026500.
extern "C" void field_ro_invoke_method_at_026680()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),184));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver);
    __nop();
}

// File 0x026ac4, text +0x026944.
extern "C" void field_ro_invoke_method_at_026ac4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),184));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x026f78, text +0x026df8.
extern "C" void field_ro_invoke_method_at_026f78()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),1140));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver);
    __nop();
}

// File 0x027af8, text +0x027978.
extern "C" void field_ro_invoke_method_at_027af8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),1140));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x0292e0, text +0x029160.
extern "C" void field_ro_invoke_method_at_0292e0()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),996));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[0];
    method(receiver);
    __nop();
}

// File 0x02944c, text +0x0292cc.
extern "C" uintptr_t field_ro_invoke_method_at_02944c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),996));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x0354ac, text +0x03532c.
extern "C" void field_ro_invoke_method_at_0354ac()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),68));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x03be3c, text +0x03bcbc.
extern "C" void field_ro_invoke_method_at_03be3c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),52));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x04d5f0, text +0x04d470.
extern "C" void field_ro_invoke_method_at_04d5f0()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[30];
    method(receiver, 2u);
    __nop();
}

// File 0x05e8d8, text +0x05e758.
extern "C" uintptr_t field_ro_invoke_method_at_05e8d8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x067cc8, text +0x067b48.
extern "C" void field_ro_invoke_method_at_067cc8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),56));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x074b54, text +0x0749d4.
extern "C" void field_ro_invoke_method_at_074b54(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method=field<Method *>(receiver,0)[2];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(context_5),8), field<const uintptr_t>(reinterpret_cast<const void *>(context_5),4));
    __nop();
}

// File 0x07657c, text +0x0763fc.
extern "C" void field_ro_invoke_method_at_07657c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[7];
    method(receiver, 31u);
    __nop();
}

// File 0x07ef94, text +0x07ee14.
extern "C" uintptr_t field_ro_invoke_method_at_07ef94()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x07ff14, text +0x07fd94.
extern "C" void field_ro_invoke_method_at_07ff14()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[29];
    method(receiver, 4u);
    __nop();
}

// File 0x0803b8, text +0x080238.
extern "C" void field_ro_invoke_method_at_0803b8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x08050c, text +0x08038c.
extern "C" void field_ro_invoke_method_at_08050c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[30];
    method(receiver, 4u);
    __nop();
}

// File 0x08db94, text +0x08da14.
extern "C" uintptr_t field_ro_invoke_method_at_08db94()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[19];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x08dc44, text +0x08dac4.
extern "C" uintptr_t field_ro_invoke_method_at_08dc44()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[21];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}
#endif

#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(2) uintptr_t context_5;

// File 0x045570, text +0x0453f0.
extern "C" void field_ro_invoke_method_at_045570()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),232)),0));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver, context_5);
    __nop();
}

// File 0x05e24c, text +0x05e0cc.
extern "C" void field_ro_invoke_method_at_05e24c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16)),56));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver, context_5);
    __nop();
}

// File 0x073198, text +0x073018.
extern "C" void field_ro_invoke_method_at_073198()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, context_5);
    __nop();
}

// File 0x075f3c, text +0x075dbc.
extern "C" uintptr_t field_ro_invoke_method_at_075f3c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    uintptr_t result=method(receiver, context_5);
    __nop();
    return result;
}
#endif

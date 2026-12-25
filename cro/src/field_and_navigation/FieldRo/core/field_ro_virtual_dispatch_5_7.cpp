#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(4) uintptr_t context_7;

// File 0x05646c, text +0x0562ec.
extern "C" void field_ro_invoke_method_at_05646c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),8));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver, context_7);
    __nop();
}

// File 0x07651c, text +0x07639c.
extern "C" void field_ro_invoke_method_at_07651c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, context_7);
    __nop();
}
#endif

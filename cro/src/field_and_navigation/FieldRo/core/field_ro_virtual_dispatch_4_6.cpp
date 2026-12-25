#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;
__global_reg(3) uintptr_t context_6;

// File 0x006260, text +0x0060e0.
extern "C" void field_ro_invoke_method_at_006260(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method=field<Method *>(receiver,0)[0];
    method(receiver, context_4, context_6);
    __nop();
}

// File 0x056718, text +0x056598.
extern "C" void field_ro_invoke_method_at_056718()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver, context_6);
    __nop();
}

// File 0x0666a0, text +0x066520.
extern "C" void field_ro_invoke_method_at_0666a0()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),40));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[2];
    method(receiver, context_6);
    __nop();
}
#endif

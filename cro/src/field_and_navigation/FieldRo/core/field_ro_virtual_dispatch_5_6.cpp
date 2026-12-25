#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(2) uintptr_t context_5;
__global_reg(3) uintptr_t context_6;

// File 0x056338, text +0x0561b8.
extern "C" void field_ro_invoke_method_at_056338()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5),52));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, context_6);
    __nop();
}
#endif

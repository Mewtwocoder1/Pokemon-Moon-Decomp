#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(5) uintptr_t context_8;

// File 0x04d838, text +0x04d6b8.
extern "C" void field_ro_invoke_method_at_04d838()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_8),0));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[30];
    method(receiver, 2u);
    __nop();
}
#endif

#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;

// File 0x003650, text +0x0034d0.
extern "C" void zukan_invoke_method_at_003650()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7),132)),8));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}
#endif

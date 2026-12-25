#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(4) uintptr_t context_7;

// File 0x02a8f4, text +0x02a774.
extern "C" void field_ro_invoke_method_at_02a8f4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7),4)),108));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x08002c, text +0x07feac.
extern "C" void field_ro_invoke_method_at_08002c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7),56));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver);
    __nop();
}
#endif

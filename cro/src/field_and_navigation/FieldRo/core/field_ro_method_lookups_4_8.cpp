#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(1) uintptr_t context_4;
__global_reg(5) uintptr_t context_8;

// File 0x0761ec, text +0x07606c.
extern "C" void field_ro_lookup_method_at_0761ec()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4), 12));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver, context_8);
    __nop();
}
#endif

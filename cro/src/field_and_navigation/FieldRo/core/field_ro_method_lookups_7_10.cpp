#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(4) uintptr_t context_7;
__global_reg(7) uintptr_t context_10;

// File 0x01caf0, text +0x01c970.
extern "C" void field_ro_lookup_method_at_01caf0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 0));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, context_10);
    __nop();
}
#endif

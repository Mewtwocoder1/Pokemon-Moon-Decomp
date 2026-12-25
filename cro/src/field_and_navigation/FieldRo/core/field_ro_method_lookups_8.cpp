#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(5) uintptr_t context_8;

// File 0x0183e4, text +0x018264.
extern "C" void field_ro_lookup_method_at_0183e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_8), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[16];
    method(receiver, field<const uintptr_t>(&frame, 4), field<const uintptr_t>(&frame, 0), 31u);
    __nop();
}

// File 0x018d34, text +0x018bb4.
extern "C" void field_ro_lookup_method_at_018d34(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[18];
    method(receiver, context_8, 31u);
    __nop();
}
#endif

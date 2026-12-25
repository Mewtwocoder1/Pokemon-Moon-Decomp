#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(4) uintptr_t context_7;

// File 0x02bc10, text +0x02ba90.
extern "C" void field_ro_lookup_method_at_02bc10()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 1u, 0u, 31u);
    __nop();
}

// File 0x02be10, text +0x02bc90.
extern "C" void field_ro_lookup_method_at_02be10()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 2u, 0u, 31u);
    __nop();
}

// File 0x02bfe4, text +0x02be64.
extern "C" void field_ro_lookup_method_at_02bfe4()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_7), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 0u, 0u, 31u);
    __nop();
}

// File 0x066684, text +0x066504.
extern "C" void field_ro_lookup_method_at_066684(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, context_7);
    __nop();
}
#endif

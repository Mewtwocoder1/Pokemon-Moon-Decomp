#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(3) uintptr_t context_6;

// File 0x01af9c, text +0x01ae1c.
extern "C" void field_ro_lookup_method_at_01af9c(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, context_6, 31u);
    __nop();
}

// File 0x02bbf4, text +0x02ba74.
extern "C" void field_ro_lookup_method_at_02bbf4()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 240u, 0u, 31u);
    __nop();
}

// File 0x052540, text +0x0523c0.
extern "C" uintptr_t field_ro_lookup_method_at_052540()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 996));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[3];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x066660, text +0x0664e0.
extern "C" void field_ro_lookup_method_at_066660(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, context_6);
    __nop();
}

// File 0x068a94, text +0x068914.
extern "C" void field_ro_lookup_method_at_068a94(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[18];
    method(receiver, context_6, retained_2);
    __nop();
}

// File 0x0737c4, text +0x073644.
extern "C" uintptr_t field_ro_lookup_method_at_0737c4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver, context_6);
    __nop();
    return result;
}

// File 0x081de0, text +0x081c60.
extern "C" void field_ro_lookup_method_at_081de0()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 249u, 0u, 31u);
    __nop();
}

// File 0x081e54, text +0x081cd4.
extern "C" void field_ro_lookup_method_at_081e54()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 248u, 0u, 31u);
    __nop();
}

// File 0x082378, text +0x0821f8.
extern "C" void field_ro_lookup_method_at_082378()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_6), 0)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[16];
    method(receiver, 1u, 0u, 31u);
    __nop();
}
#endif

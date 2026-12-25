#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}
__global_reg(2) uintptr_t context_5;

// File 0x01ab94, text +0x01aa14.
extern "C" void field_ro_lookup_method_at_01ab94(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, context_5, 31u);
    __nop();
}

// File 0x029370, text +0x0291f0.
extern "C" void field_ro_lookup_method_at_029370()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 996));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[0];
    method(receiver);
    __nop();
}

// File 0x02adc4, text +0x02ac44.
extern "C" void field_ro_lookup_method_at_02adc4()
{
    void *receiver = reinterpret_cast<void *>(context_5);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[8];
    method(receiver);
    __nop();
}

// File 0x02bbd8, text +0x02ba58.
extern "C" void field_ro_lookup_method_at_02bbd8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 240u, 0u, 31u);
    __nop();
}

// File 0x02c028, text +0x02bea8.
extern "C" void field_ro_lookup_method_at_02c028()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 241u, 0u, 31u);
    __nop();
}

// File 0x02c0e8, text +0x02bf68.
extern "C" void field_ro_lookup_method_at_02c0e8()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 230u, 0u, 31u);
    __nop();
}

// File 0x032e64, text +0x032ce4.
extern "C" void field_ro_lookup_method_at_032e64(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(context_5);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, retained_0, 0u, 31u);
    __nop();
}

// File 0x033914, text +0x033794.
extern "C" void field_ro_lookup_method_at_033914(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver, context_5);
    __nop();
}

// File 0x0685ac, text +0x06842c.
extern "C" void field_ro_lookup_method_at_0685ac(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[18];
    method(receiver, context_5, 31u);
    __nop();
}

// File 0x080044, text +0x07fec4.
extern "C" void field_ro_lookup_method_at_080044()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 0)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 4u, 0u, 31u);
    __nop();
}

// File 0x080668, text +0x0804e8.
extern "C" void field_ro_lookup_method_at_080668()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 0)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 5u, 0u, 31u);
    __nop();
}

// File 0x0821e4, text +0x082064.
extern "C" void field_ro_lookup_method_at_0821e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(&frame, 4), 0u, 31u);
    __nop();
}

// File 0x082200, text +0x082080.
extern "C" uintptr_t field_ro_lookup_method_at_082200(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<8> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 1184)), 248));
    typedef uintptr_t (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    uintptr_t result = method(receiver, field<const uintptr_t>(&frame, 4), 0u, 31u);
    __nop();
    return result;
}

// File 0x082234, text +0x0820b4.
extern "C" void field_ro_lookup_method_at_082234()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[16];
    method(receiver, 1u, 0u, 31u);
    __nop();
}

// File 0x082250, text +0x0820d0.
extern "C" void field_ro_lookup_method_at_082250()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 1184)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[16];
    method(receiver, 1u, 0u, 31u);
    __nop();
}

// File 0x082824, text +0x0826a4.
extern "C" void field_ro_lookup_method_at_082824()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 1u, 0u, 31u);
    __nop();
}

// File 0x08db54, text +0x08d9d4.
extern "C" uintptr_t field_ro_lookup_method_at_08db54()
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_5), 0));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[21];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}
#endif

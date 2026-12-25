#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;

// File 0x016bb8, text +0x016a38.
extern "C" uintptr_t field_ro_invoke_method_at_016bb8(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[13];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x016c44, text +0x016ac4.
extern "C" void field_ro_invoke_method_at_016c44(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x0180bc, text +0x017f3c.
extern "C" uintptr_t field_ro_invoke_method_at_0180bc(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),140));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[6];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x019280, text +0x019100.
extern "C" void field_ro_invoke_method_at_019280(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),140));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[2];
    method(receiver);
    __nop();
}

// File 0x01b414, text +0x01b294.
extern "C" void field_ro_invoke_method_at_01b414(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),140));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x01e1f0, text +0x01e070.
extern "C" void field_ro_invoke_method_at_01e1f0(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>((retained_0 + 16u));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 1u);
    __nop();
}

// File 0x01e39c, text +0x01e21c.
extern "C" uintptr_t field_ro_invoke_method_at_01e39c(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),0)),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x026b48, text +0x0269c8.
extern "C" void field_ro_invoke_method_at_026b48(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),1124));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x02d4bc, text +0x02d33c.
extern "C" void field_ro_invoke_method_at_02d4bc(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),108));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[2];
    method(receiver, 1u);
    __nop();
}

// File 0x031c58, text +0x031ad8.
extern "C" uintptr_t field_ro_invoke_method_at_031c58(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),108));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x0365e0, text +0x036460.
extern "C" void field_ro_invoke_method_at_0365e0(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),56));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[2];
    method(receiver);
    __nop();
}

// File 0x038150, text +0x037fd0.
extern "C" uintptr_t field_ro_invoke_method_at_038150(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),36)),204)),12));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x0426a4, text +0x042524.
extern "C" void field_ro_invoke_method_at_0426a4(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),52));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x04c198, text +0x04c018.
extern "C" uintptr_t field_ro_invoke_method_at_04c198(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_3),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[21];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x04c3e4, text +0x04c264.
extern "C" void field_ro_invoke_method_at_04c3e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_3),0));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[21];
    method(receiver);
    __nop();
}

// File 0x05df08, text +0x05dd88.
extern "C" uintptr_t field_ro_invoke_method_at_05df08(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),12));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x05e9ac, text +0x05e82c.
extern "C" void field_ro_invoke_method_at_05e9ac(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),16)),56));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[11];
    method(receiver);
    __nop();
}

// File 0x06fbd0, text +0x06fa50.
extern "C" void field_ro_invoke_method_at_06fbd0(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),16));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x06ff24, text +0x06fda4.
extern "C" void field_ro_invoke_method_at_06ff24(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),32));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[25];
    method(receiver);
    __nop();
}

// File 0x072924, text +0x0727a4.
extern "C" uintptr_t field_ro_invoke_method_at_072924(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),8));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[5];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x07acb4, text +0x07ab34.
extern "C" void field_ro_invoke_method_at_07acb4(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),36)),204)),12));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x07fc64, text +0x07fae4.
extern "C" void field_ro_invoke_method_at_07fc64(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),1184)),248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method=field<Method *>(receiver,0)[18];
    method(receiver, 0u, 31u);
    __nop();
}

// File 0x082cb0, text +0x082b30.
extern "C" void field_ro_invoke_method_at_082cb0(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method=field<Method *>(receiver,0)[18];
    method(receiver, 0u, 31u);
    __nop();
}

// File 0x08b2c8, text +0x08b148.
extern "C" void field_ro_invoke_method_at_08b2c8(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method=field<Method *>(receiver,0)[17];
    method(receiver, 0u, 31u);
    __nop();
}

// File 0x08daf4, text +0x08d974.
extern "C" void field_ro_invoke_method_at_08daf4(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0),0));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[21];
    method(receiver);
    __nop();
}

// File 0x08df88, text +0x08de08.
extern "C" void field_ro_invoke_method_at_08df88(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[19];
    method(receiver);
    __nop();
}

// File 0x08e128, text +0x08dfa8.
extern "C" void field_ro_invoke_method_at_08e128(uintptr_t retained_0)
{
    void *receiver=reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[21];
    method(receiver);
    __nop();
}
#endif

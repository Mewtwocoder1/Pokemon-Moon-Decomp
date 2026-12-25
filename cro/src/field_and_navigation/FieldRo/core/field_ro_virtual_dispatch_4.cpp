#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
__global_reg(1) uintptr_t context_4;

// File 0x006878, text +0x0066f8.
extern "C" void field_ro_invoke_method_at_006878()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x00b848, text +0x00b6c8.
extern "C" void field_ro_invoke_method_at_00b848()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8)),48));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x00edcc, text +0x00ec4c.
extern "C" void field_ro_invoke_method_at_00edcc()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),12)),36));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x0173cc, text +0x01724c.
extern "C" uintptr_t field_ro_invoke_method_at_0173cc()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),8));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[13];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x0178d0, text +0x017750.
extern "C" uintptr_t field_ro_invoke_method_at_0178d0()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[13];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x017adc, text +0x01795c.
extern "C" void field_ro_invoke_method_at_017adc()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x022e44, text +0x022cc4.
extern "C" void field_ro_invoke_method_at_022e44()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),64));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022e54, text +0x022cd4.
extern "C" void field_ro_invoke_method_at_022e54()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),68));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022e64, text +0x022ce4.
extern "C" void field_ro_invoke_method_at_022e64()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),72));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022e74, text +0x022cf4.
extern "C" void field_ro_invoke_method_at_022e74()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),76));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022e84, text +0x022d04.
extern "C" void field_ro_invoke_method_at_022e84()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),80));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022e94, text +0x022d14.
extern "C" void field_ro_invoke_method_at_022e94()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),84));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022ea4, text +0x022d24.
extern "C" void field_ro_invoke_method_at_022ea4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),88));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022eb4, text +0x022d34.
extern "C" void field_ro_invoke_method_at_022eb4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022ec4, text +0x022d44.
extern "C" void field_ro_invoke_method_at_022ec4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022ed4, text +0x022d54.
extern "C" void field_ro_invoke_method_at_022ed4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),100));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x022ee4, text +0x022d64.
extern "C" void field_ro_invoke_method_at_022ee4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),104));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x02764c, text +0x0274cc.
extern "C" void field_ro_invoke_method_at_02764c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),540));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver);
    __nop();
}

// File 0x0291f4, text +0x029074.
extern "C" void field_ro_invoke_method_at_0291f4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),540));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x02dbd8, text +0x02da58.
extern "C" uintptr_t field_ro_invoke_method_at_02dbd8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),96));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x02fcec, text +0x02fb6c.
extern "C" uintptr_t field_ro_invoke_method_at_02fcec()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),188));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[12];
    uintptr_t result=method(receiver, 0u);
    __nop();
    return result;
}

// File 0x03023c, text +0x0300bc.
extern "C" void field_ro_invoke_method_at_03023c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x030278, text +0x0300f8.
extern "C" uintptr_t field_ro_invoke_method_at_030278()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[28];
    uintptr_t result=method(receiver, 1u);
    __nop();
    return result;
}

// File 0x03120c, text +0x03108c.
extern "C" uintptr_t field_ro_invoke_method_at_03120c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x0327d4, text +0x032654.
extern "C" uintptr_t field_ro_invoke_method_at_0327d4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),108));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x03399c, text +0x03381c.
extern "C" void field_ro_invoke_method_at_03399c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),244));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[12];
    method(receiver, (context_4 + 32u));
    __nop();
}

// File 0x03ba6c, text +0x03b8ec.
extern "C" void field_ro_invoke_method_at_03ba6c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[15];
    method(receiver, 0u);
    __nop();
}

// File 0x03baa4, text +0x03b924.
extern "C" void field_ro_invoke_method_at_03baa4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),52));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[15];
    method(receiver, 1u);
    __nop();
}

// File 0x03efa4, text +0x03ee24.
extern "C" void field_ro_invoke_method_at_03efa4()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),484));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x0416a0, text +0x041520.
extern "C" void field_ro_invoke_method_at_0416a0()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),32));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[7];
    method(receiver, 31u);
    __nop();
}

// File 0x044524, text +0x0443a4.
extern "C" uintptr_t field_ro_invoke_method_at_044524()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),28));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x04c0f0, text +0x04bf70.
extern "C" void field_ro_invoke_method_at_04c0f0()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[19];
    method(receiver);
    __nop();
}

// File 0x04c1c8, text +0x04c048.
extern "C" uintptr_t field_ro_invoke_method_at_04c1c8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[19];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x04c2cc, text +0x04c14c.
extern "C" uintptr_t field_ro_invoke_method_at_04c2cc()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[21];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x04c3ac, text +0x04c22c.
extern "C" void field_ro_invoke_method_at_04c3ac()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x051bac, text +0x051a2c.
extern "C" void field_ro_invoke_method_at_051bac()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),48));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[13];
    method(receiver);
    __nop();
}

// File 0x0561b8, text +0x056038.
extern "C" void field_ro_invoke_method_at_0561b8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[1];
    method(receiver);
    __nop();
}

// File 0x05e264, text +0x05e0e4.
extern "C" void field_ro_invoke_method_at_05e264()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16)),56));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    method(receiver);
    __nop();
}

// File 0x05e624, text +0x05e4a4.
extern "C" void field_ro_invoke_method_at_05e624()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92)),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x05e7ac, text +0x05e62c.
extern "C" void field_ro_invoke_method_at_05e7ac()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x05f360, text +0x05f1e0.
extern "C" uintptr_t field_ro_invoke_method_at_05f360()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),16));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x063260, text +0x0630e0.
extern "C" void field_ro_invoke_method_at_063260()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),92)),12));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 1u);
    __nop();
}

// File 0x0730f8, text +0x072f78.
extern "C" uintptr_t field_ro_invoke_method_at_0730f8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),12));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x078a00, text +0x078880.
extern "C" void field_ro_invoke_method_at_078a00()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),20));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x079568, text +0x0793e8.
extern "C" void field_ro_invoke_method_at_079568()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),188));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[3];
    method(receiver);
    __nop();
}

// File 0x07bf3c, text +0x07bdbc.
extern "C" void field_ro_invoke_method_at_07bf3c()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),232));
    typedef void (*Method)(void *);
    Method method=field<Method *>(receiver,0)[8];
    method(receiver);
    __nop();
}

// File 0x07d128, text +0x07cfa8.
extern "C" uintptr_t field_ro_invoke_method_at_07d128()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),220));
    typedef uintptr_t (*Method)(void *);
    Method method=field<Method *>(receiver,0)[4];
    uintptr_t result=method(receiver);
    __nop();
    return result;
}

// File 0x0828fc, text +0x08277c.
extern "C" void field_ro_invoke_method_at_0828fc()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0)),248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method=field<Method *>(receiver,0)[18];
    method(receiver, 0u, 31u);
    __nop();
}

// File 0x082970, text +0x0827f0.
extern "C" void field_ro_invoke_method_at_082970()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0)),248));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[7];
    method(receiver, 31u);
    __nop();
}

// File 0x082990, text +0x082810.
extern "C" void field_ro_invoke_method_at_082990()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0)),1184)),248));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[7];
    method(receiver, 31u);
    __nop();
}

// File 0x089bc8, text +0x089a48.
extern "C" void field_ro_invoke_method_at_089bc8()
{
    void *receiver=reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(context_4),0));
    typedef void (*Method)(void *, uintptr_t);
    Method method=field<Method *>(receiver,0)[29];
    method(receiver, 2u);
    __nop();
}
#endif

#ifdef NON_MATCHING
// Virtual method calls with the original receiver and argument expressions.
// Only byte-matched instruction ranges of these C++ bodies are placed.
#include "../../../leaf_fields.hpp"

using cro::field;
namespace {
template<unsigned Size> struct StackRecord { unsigned char bytes[Size]; };
}

// File 0x002718, text +0x002598.
extern "C" uintptr_t field_ro_lookup_method_at_002718(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>((retained_0 + 8u));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[2];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x0064dc, text +0x00635c.
extern "C" void field_ro_lookup_method_at_0064dc(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[18];
    method(receiver, 0u, retained_2);
    __nop();
}

// File 0x007f38, text +0x007db8.
extern "C" void field_ro_lookup_method_at_007f38(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver);
    __nop();
}

// File 0x008214, text +0x008094.
extern "C" void field_ro_lookup_method_at_008214(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[15];
    method(receiver);
    __nop();
}

// File 0x00827c, text +0x0080fc.
extern "C" void field_ro_lookup_method_at_00827c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[16];
    method(receiver);
    __nop();
}

// File 0x00b8a0, text +0x00b720.
extern "C" void field_ro_lookup_method_at_00b8a0(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[1];
    method(receiver);
    __nop();
}

// File 0x00fb48, text +0x00f9c8.
extern "C" void field_ro_lookup_method_at_00fb48(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, 0u);
    __nop();
}

// File 0x011208, text +0x011088.
extern "C" void field_ro_lookup_method_at_011208(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, retained_1);
    __nop();
}

// File 0x015630, text +0x0154b0.
extern "C" void field_ro_lookup_method_at_015630(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x016ba4, text +0x016a24.
extern "C" uintptr_t field_ro_lookup_method_at_016ba4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[13];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x0175a0, text +0x017420.
extern "C" void field_ro_lookup_method_at_0175a0(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver);
    __nop();
}

// File 0x0182dc, text +0x01815c.
extern "C" void field_ro_lookup_method_at_0182dc(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<4> frame)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[14];
    method(receiver, 0u, field<const uintptr_t>(&frame, 0), 31u);
    __nop();
}

// File 0x01899c, text +0x01881c.
extern "C" void field_ro_lookup_method_at_01899c(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, retained_1, 31u);
    __nop();
}

// File 0x019840, text +0x0196c0.
extern "C" void field_ro_lookup_method_at_019840(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, retained_1, 31u);
    __nop();
}

// File 0x01a678, text +0x01a4f8.
extern "C" void field_ro_lookup_method_at_01a678(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[18];
    method(receiver, retained_1, 31u);
    __nop();
}

// File 0x01a898, text +0x01a718.
extern "C" void field_ro_lookup_method_at_01a898(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 140));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, retained_0, 31u, field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 140));
    __nop();
}

// File 0x01b3f8, text +0x01b278.
extern "C" uintptr_t field_ro_lookup_method_at_01b3f8(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    uintptr_t result = method(receiver, retained_1);
    __nop();
    return result;
}

// File 0x01bc68, text +0x01bae8.
extern "C" uintptr_t field_ro_lookup_method_at_01bc68(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[8];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x01e104, text +0x01df84.
extern "C" void field_ro_lookup_method_at_01e104(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>((retained_1 + 16u));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver, 0u);
    __nop();
}

// File 0x01f160, text +0x01efe0.
extern "C" void field_ro_lookup_method_at_01f160(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver);
    __nop();
}

// File 0x022ccc, text +0x022b4c.
extern "C" void field_ro_lookup_method_at_022ccc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 6u);
    __nop();
}

// File 0x022ce4, text +0x022b64.
extern "C" void field_ro_lookup_method_at_022ce4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 7u);
    __nop();
}

// File 0x022cfc, text +0x022b7c.
extern "C" void field_ro_lookup_method_at_022cfc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 8u);
    __nop();
}

// File 0x022d14, text +0x022b94.
extern "C" void field_ro_lookup_method_at_022d14(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 9u);
    __nop();
}

// File 0x022d2c, text +0x022bac.
extern "C" void field_ro_lookup_method_at_022d2c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 10u);
    __nop();
}

// File 0x022d44, text +0x022bc4.
extern "C" void field_ro_lookup_method_at_022d44(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 11u);
    __nop();
}

// File 0x022d5c, text +0x022bdc.
extern "C" void field_ro_lookup_method_at_022d5c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 13u);
    __nop();
}

// File 0x022d74, text +0x022bf4.
extern "C" void field_ro_lookup_method_at_022d74(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, 2u);
    __nop();
}

// File 0x022d8c, text +0x022c0c.
extern "C" void field_ro_lookup_method_at_022d8c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, 3u);
    __nop();
}

// File 0x022da4, text +0x022c24.
extern "C" void field_ro_lookup_method_at_022da4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, 4u);
    __nop();
}

// File 0x022dbc, text +0x022c3c.
extern "C" void field_ro_lookup_method_at_022dbc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 14u);
    __nop();
}

// File 0x022dd4, text +0x022c54.
extern "C" void field_ro_lookup_method_at_022dd4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 15u);
    __nop();
}

// File 0x022dec, text +0x022c6c.
extern "C" void field_ro_lookup_method_at_022dec(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, 5u);
    __nop();
}

// File 0x022e04, text +0x022c84.
extern "C" void field_ro_lookup_method_at_022e04(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver, 6u);
    __nop();
}

// File 0x022e1c, text +0x022c9c.
extern "C" void field_ro_lookup_method_at_022e1c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 16u);
    __nop();
}

// File 0x022e34, text +0x022cb4.
extern "C" void field_ro_lookup_method_at_022e34(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[6];
    method(receiver, 17u);
    __nop();
}

// File 0x026640, text +0x0264c0.
extern "C" uintptr_t field_ro_lookup_method_at_026640(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[16];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x026708, text +0x026588.
extern "C" void field_ro_lookup_method_at_026708(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[2];
    method(receiver);
    __nop();
}

// File 0x027690, text +0x027510.
extern "C" void field_ro_lookup_method_at_027690(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[3];
    method(receiver);
    __nop();
}

// File 0x02b2c8, text +0x02b148.
extern "C" void field_ro_lookup_method_at_02b2c8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[8];
    method(receiver);
    __nop();
}

// File 0x02fc1c, text +0x02fa9c.
extern "C" uintptr_t field_ro_lookup_method_at_02fc1c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    uintptr_t result = method(receiver, 0u);
    __nop();
    return result;
}

// File 0x02ffcc, text +0x02fe4c.
extern "C" void field_ro_lookup_method_at_02ffcc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, 6u, 0u, 31u);
    __nop();
}

// File 0x036b00, text +0x036980.
extern "C" void field_ro_lookup_method_at_036b00(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<176> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 56));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[172]));
    __nop();
}

// File 0x036f54, text +0x036dd4.
extern "C" void field_ro_lookup_method_at_036f54(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<152> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 40));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[148]));
    __nop();
}

// File 0x037278, text +0x0370f8.
extern "C" void field_ro_lookup_method_at_037278(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<28> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 76));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[24]));
    __nop();
}

// File 0x03d21c, text +0x03d09c.
extern "C" void field_ro_lookup_method_at_03d21c(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[0];
    method(receiver, retained_1, retained_2);
    __nop();
}

// File 0x041010, text +0x040e90.
extern "C" uintptr_t field_ro_lookup_method_at_041010(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[7];
    uintptr_t result = method(receiver, 31u);
    __nop();
    return result;
}

// File 0x0410fc, text +0x040f7c.
extern "C" uintptr_t field_ro_lookup_method_at_0410fc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 16));
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    uintptr_t result = method(receiver, 0u);
    __nop();
    return result;
}

// File 0x04c0d8, text +0x04bf58.
extern "C" uintptr_t field_ro_lookup_method_at_04c0d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t retained_3)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_3), 0));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[21];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x051514, text +0x051394.
extern "C" void field_ro_lookup_method_at_051514(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[13];
    method(receiver);
    __nop();
}

// File 0x056324, text +0x0561a4.
extern "C" uintptr_t field_ro_lookup_method_at_056324(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[6];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x056e54, text +0x056cd4.
extern "C" void field_ro_lookup_method_at_056e54(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, 0u, retained_2);
    __nop();
}

// File 0x05ce8c, text +0x05cd0c.
extern "C" void field_ro_lookup_method_at_05ce8c(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<40> frame)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[13];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[36]));
    __nop();
}

// File 0x05fb3c, text +0x05f9bc.
extern "C" uintptr_t field_ro_lookup_method_at_05fb3c(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[12];
    uintptr_t result = method(receiver, retained_1);
    __nop();
    return result;
}

// File 0x065588, text +0x065408.
extern "C" uintptr_t field_ro_lookup_method_at_065588(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[28];
    uintptr_t result = method(receiver, 0u);
    __nop();
    return result;
}

// File 0x06fc78, text +0x06faf8.
extern "C" void field_ro_lookup_method_at_06fc78(uintptr_t retained_0, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver, retained_1);
    __nop();
}

// File 0x072f50, text +0x072dd0.
extern "C" uintptr_t field_ro_lookup_method_at_072f50(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 52));
    typedef uintptr_t (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    uintptr_t result = method(receiver, 1u, retained_2);
    __nop();
    return result;
}

// File 0x075f88, text +0x075e08.
extern "C" void field_ro_lookup_method_at_075f88(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[17];
    method(receiver, 1u, 31u);
    __nop();
}

// File 0x077b90, text +0x077a10.
extern "C" void field_ro_lookup_method_at_077b90(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver, 1u);
    __nop();
}

// File 0x07864c, text +0x0784cc.
extern "C" void field_ro_lookup_method_at_07864c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>((retained_0 + 40u));
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver, 1u);
    __nop();
}

// File 0x07958c, text +0x07940c.
extern "C" void field_ro_lookup_method_at_07958c(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[7];
    method(receiver);
    __nop();
}

// File 0x079de4, text +0x079c64.
extern "C" void field_ro_lookup_method_at_079de4(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[12];
    method(receiver);
    __nop();
}

// File 0x07bc24, text +0x07baa4.
extern "C" void field_ro_lookup_method_at_07bc24(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[5];
    method(receiver);
    __nop();
}

// File 0x07dbdc, text +0x07da5c.
extern "C" void field_ro_lookup_method_at_07dbdc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[9];
    method(receiver);
    __nop();
}

// File 0x07dbfc, text +0x07da7c.
extern "C" void field_ro_lookup_method_at_07dbfc(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[10];
    method(receiver);
    __nop();
}

// File 0x080fd4, text +0x080e54.
extern "C" void field_ro_lookup_method_at_080fd4(uintptr_t, uintptr_t retained_1)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 0)), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[11];
    method(receiver, field<const uintptr_t>(reinterpret_cast<const void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_1), 0)), 252), 0u, 31u);
    __nop();
}

// File 0x088124, text +0x087fa4.
extern "C" void field_ro_lookup_method_at_088124(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 12));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[0];
    method(receiver, retained_1, retained_2);
    __nop();
}

// File 0x089b90, text +0x089a10.
extern "C" void field_ro_lookup_method_at_089b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord<280> frame)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(&frame, 276));
    typedef void (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[4];
    method(receiver);
    __nop();
}

// File 0x08b140, text +0x08afc0.
extern "C" void field_ro_lookup_method_at_08b140(uintptr_t retained_0, uintptr_t, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 248));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[18];
    method(receiver, 0u, retained_2);
    __nop();
}

// File 0x08cfac, text +0x08ce2c.
extern "C" void field_ro_lookup_method_at_08cfac(uintptr_t retained_0, uintptr_t, uintptr_t, uintptr_t, StackRecord<76> frame)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef void (*Method)(void *, uintptr_t);
    Method method = field<Method *>(receiver, 0)[13];
    method(receiver, reinterpret_cast<uintptr_t>(&frame.bytes[72]));
    __nop();
}

// File 0x08dd78, text +0x08dbf8.
extern "C" uintptr_t field_ro_lookup_method_at_08dd78(uintptr_t, uintptr_t, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_2), 0));
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[21];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x08e6f8, text +0x08e578.
extern "C" uintptr_t field_ro_lookup_method_at_08e6f8(uintptr_t retained_0)
{
    void *receiver = reinterpret_cast<void *>(retained_0);
    typedef uintptr_t (*Method)(void *);
    Method method = field<Method *>(receiver, 0)[10];
    uintptr_t result = method(receiver);
    __nop();
    return result;
}

// File 0x08ee88, text +0x08ed08.
extern "C" void field_ro_lookup_method_at_08ee88(uintptr_t retained_0, uintptr_t retained_1, uintptr_t retained_2)
{
    void *receiver = reinterpret_cast<void *>(field<const uintptr_t>(reinterpret_cast<const void *>(retained_0), 4));
    typedef void (*Method)(void *, uintptr_t, uintptr_t);
    Method method = field<Method *>(receiver, 0)[0];
    method(receiver, retained_1, retained_2);
    __nop();
}
#endif

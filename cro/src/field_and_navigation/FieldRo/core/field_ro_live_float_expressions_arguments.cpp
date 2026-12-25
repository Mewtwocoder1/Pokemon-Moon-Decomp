#ifdef NON_MATCHING
// Floating-point member expressions preserve the original operand values
// and field destinations. The stack record represents the original
// caller's live local fields at each selected instruction placement.
#include "../../../leaf_fields.hpp"
#include <math.h>

using cro::field;
namespace {
struct FloatPair { float first,second; };
struct FloatTriple { float first,second,third; };
struct FloatQuad { float first,second,third,fourth; };
struct StackRecord4 { unsigned char bytes[4]; };
struct StackRecord8 { unsigned char bytes[8]; };
struct StackRecord12 { unsigned char bytes[12]; };
struct StackRecord16 { unsigned char bytes[16]; };
struct StackRecord20 { unsigned char bytes[20]; };
struct StackRecord24 { unsigned char bytes[24]; };
struct StackRecord28 { unsigned char bytes[28]; };
struct StackRecord32 { unsigned char bytes[32]; };
struct StackRecord36 { unsigned char bytes[36]; };
struct StackRecord40 { unsigned char bytes[40]; };
struct StackRecord44 { unsigned char bytes[44]; };
struct StackRecord48 { unsigned char bytes[48]; };
struct StackRecord52 { unsigned char bytes[52]; };
struct StackRecord56 { unsigned char bytes[56]; };
struct StackRecord60 { unsigned char bytes[60]; };
struct StackRecord64 { unsigned char bytes[64]; };
struct StackRecord68 { unsigned char bytes[68]; };
struct StackRecord72 { unsigned char bytes[72]; };
struct StackRecord76 { unsigned char bytes[76]; };
struct StackRecord80 { unsigned char bytes[80]; };
struct StackRecord84 { unsigned char bytes[84]; };
struct StackRecord88 { unsigned char bytes[88]; };
struct StackRecord92 { unsigned char bytes[92]; };
struct StackRecord96 { unsigned char bytes[96]; };
struct StackRecord100 { unsigned char bytes[100]; };
struct StackRecord104 { unsigned char bytes[104]; };
struct StackRecord108 { unsigned char bytes[108]; };
struct StackRecord112 { unsigned char bytes[112]; };
struct StackRecord116 { unsigned char bytes[116]; };
struct StackRecord120 { unsigned char bytes[120]; };
struct StackRecord124 { unsigned char bytes[124]; };
struct StackRecord128 { unsigned char bytes[128]; };
struct StackRecord132 { unsigned char bytes[132]; };
struct StackRecord136 { unsigned char bytes[136]; };
struct StackRecord140 { unsigned char bytes[140]; };
struct StackRecord144 { unsigned char bytes[144]; };
struct StackRecord148 { unsigned char bytes[148]; };
struct StackRecord152 { unsigned char bytes[152]; };
struct StackRecord156 { unsigned char bytes[156]; };
struct StackRecord160 { unsigned char bytes[160]; };
struct StackRecord164 { unsigned char bytes[164]; };
struct StackRecord168 { unsigned char bytes[168]; };
struct StackRecord172 { unsigned char bytes[172]; };
struct StackRecord176 { unsigned char bytes[176]; };
struct StackRecord180 { unsigned char bytes[180]; };
struct StackRecord184 { unsigned char bytes[184]; };
struct StackRecord188 { unsigned char bytes[188]; };
struct StackRecord196 { unsigned char bytes[196]; };
struct StackRecord200 { unsigned char bytes[200]; };
struct StackRecord204 { unsigned char bytes[204]; };
struct StackRecord208 { unsigned char bytes[208]; };
struct StackRecord212 { unsigned char bytes[212]; };
struct StackRecord216 { unsigned char bytes[216]; };
struct StackRecord220 { unsigned char bytes[220]; };
struct StackRecord236 { unsigned char bytes[236]; };
struct StackRecord240 { unsigned char bytes[240]; };
struct StackRecord244 { unsigned char bytes[244]; };
struct StackRecord248 { unsigned char bytes[248]; };
struct StackRecord252 { unsigned char bytes[252]; };
struct StackRecord256 { unsigned char bytes[256]; };
struct StackRecord260 { unsigned char bytes[260]; };
struct StackRecord264 { unsigned char bytes[264]; };
struct StackRecord268 { unsigned char bytes[268]; };
struct StackRecord272 { unsigned char bytes[272]; };
struct StackRecord276 { unsigned char bytes[276]; };
struct StackRecord280 { unsigned char bytes[280]; };
struct StackRecord284 { unsigned char bytes[284]; };
struct StackRecord292 { unsigned char bytes[292]; };
struct StackRecord296 { unsigned char bytes[296]; };
struct StackRecord300 { unsigned char bytes[300]; };
struct StackRecord308 { unsigned char bytes[308]; };
struct StackRecord312 { unsigned char bytes[312]; };
struct StackRecord316 { unsigned char bytes[316]; };
struct StackRecord324 { unsigned char bytes[324]; };
struct StackRecord332 { unsigned char bytes[332]; };
struct StackRecord348 { unsigned char bytes[348]; };
struct StackRecord368 { unsigned char bytes[368]; };
struct StackRecord392 { unsigned char bytes[392]; };
struct StackRecord396 { unsigned char bytes[396]; };
struct StackRecord432 { unsigned char bytes[432]; };
struct StackRecord440 { unsigned char bytes[440]; };
struct StackRecord488 { unsigned char bytes[488]; };
struct StackRecord496 { unsigned char bytes[496]; };
struct StackRecord504 { unsigned char bytes[504]; };
struct StackRecord516 { unsigned char bytes[516]; };
struct StackRecord524 { unsigned char bytes[524]; };
}

// File 0x00252c, text +0x0023ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00252c(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    FloatQuad result={component_0, component_1, component_2, value_4};
    return result;
}

// File 0x0025b4, text +0x002434.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0025b4(float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_3 * component_6;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x00269c, text +0x00251c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00269c(float component_0, float component_1, float, float component_3, float component_4, float component_5, float, float component_7, float, float component_9, float, float, float component_12)
{
    float value_0=component_3 * component_7;
    float value_1=component_0 * component_12;
    float value_2=value_0 - component_5 * component_4;
    float value_3=value_1 + component_1 * component_9;
    float value_4=fabsf(value_2);
    FloatTriple result={value_3, value_4, value_2};
    return result;
}

// File 0x002784, text +0x002604.
extern "C" float field_ro_evaluate_float_fields_at_002784(float, float, float component_2)
{
    float value_0=component_2 * component_2;
    return value_0;
}

// File 0x00278c, text +0x00260c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00278c(float component_0, float component_1, float component_2)
{
    float value_0=component_0 + component_1 * component_1;
    float value_1=sqrtf(value_0);
    FloatQuad result={value_0, component_1, component_2, value_1};
    return result;
}

// File 0x002798, text +0x002618.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_002798(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0027a0, text +0x002620.
extern "C" float field_ro_evaluate_float_fields_at_0027a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    field<volatile float>(&frame,36)=value_0;
    return value_0;
}

// File 0x0027ac, text +0x00262c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0027ac(uintptr_t owner_0, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),28);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x002808, text +0x002688.
extern "C" void field_ro_evaluate_float_fields_at_002808(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,68)=component_6;
}

// File 0x00293c, text +0x0027bc.
extern "C" void field_ro_evaluate_float_fields_at_00293c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame, float, float, float component_2, float, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    float value_0=component_4 - component_7;
    float value_1=component_6 - component_8;
    float value_2=component_5 - component_9;
    field<volatile float>(&frame,160)=value_0;
    field<volatile float>(&frame,164)=value_1;
    field<volatile float>(&frame,168)=value_2;
    field<volatile float>(&frame,28)=component_2;
}

// File 0x00295c, text +0x0027dc.
extern "C" void field_ro_evaluate_float_fields_at_00295c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float, float component_1, float component_2, float, float, float, float, float, float, float, float, float component_11)
{
    field<volatile float>(&frame,32)=component_2;
    field<volatile float>(&frame,36)=component_1;
    field<volatile float>(&frame,108)=component_11;
}

// File 0x00296c, text +0x0027ec.
extern "C" void field_ro_evaluate_float_fields_at_00296c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord184 frame, float component_0, float, float, float component_3, float, float, float, float, float, float, float, float component_11)
{
    field<volatile float>(&frame,116)=component_11;
    field<volatile float>(&frame,172)=component_3;
    field<volatile float>(&frame,176)=component_11;
    field<volatile float>(&frame,180)=component_0;
}

// File 0x002ba8, text +0x002a28.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_002ba8(float component_0, float component_1, float, float, float, float, float, float, float, float component_9)
{
    float value_2=component_1 * component_9;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x002bbc, text +0x002a3c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_002bbc(float, float component_1, float, float component_3, float component_4, float component_5, float component_6, float, float component_8, float component_9)
{
    float value_0=component_9 * component_9;
    float value_1=component_9 * component_5;
    float value_2=value_0 + component_3 * component_3;
    float value_3=value_1 + component_3 * component_8;
    float value_4=value_2 + component_6 * component_6;
    float value_5=value_3 + component_6 * component_1;
    float value_6=value_4 - component_4 * component_4;
    FloatTriple result={value_6, component_1, value_5};
    return result;
}

// File 0x002bfc, text +0x002a7c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_002bfc(float component_0, float, float component_2)
{
    float value_0=-component_2;
    float value_1=sqrtf(component_0);
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x003018, text +0x002e98.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003018(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_2 + component_5;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x003020, text +0x002ea0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003020(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 + component_3;
    float value_1=component_1 + component_4;
    field<volatile float>(&frame,60)=value_1;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x00304c, text +0x002ecc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00304c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_3;
    float value_1=component_1 + component_4;
    float value_2=component_0 + component_5;
    field<volatile float>(&frame,40)=value_0;
    field<volatile float>(&frame,44)=value_1;
    field<volatile float>(&frame,48)=value_2;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x003098, text +0x002f18.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003098(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_2 + component_3;
    float value_1=component_1 + component_5;
    float value_2=field<const volatile float>(&frame,28);
    float value_3=component_0 + component_4;
    float value_4=field<const volatile float>(&frame,32);
    float value_5=field<const volatile float>(&frame,36);
    float value_6=value_2 - value_0;
    float value_7=value_5 - value_1;
    float value_8=value_4 - value_3;
    float value_9=value_6 * value_6;
    float value_10=value_9 + value_8 * value_8;
    float value_11=component_6 * component_6;
    float value_12=value_10 + value_7 * value_7;
    FloatQuad result={value_11, value_7, value_12, value_5};
    return result;
}

// File 0x0030fc, text +0x002f7c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0030fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_1 + component_6;
    float value_1=component_0 + component_7;
    float value_2=component_2 + component_8;
    field<volatile float>(&frame,0)=value_0;
    field<volatile float>(&frame,4)=value_1;
    field<volatile float>(&frame,8)=value_2;
    float value_6=value_0;
    float value_7=field<const volatile float>(&frame,8);
    float value_8=value_1 - component_4;
    float value_9=value_7 - component_3;
    float value_10=value_6 - component_5;
    field<volatile float>(&frame,16)=value_10;
    float value_12=value_10 * value_10;
    FloatTriple result={value_8, value_9, value_12};
    return result;
}

// File 0x003154, text +0x002fd4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003154(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,0);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0031f0, text +0x003070.
extern "C" void field_ro_evaluate_float_fields_at_0031f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
}

// File 0x003210, text +0x003090.
extern "C" void field_ro_evaluate_float_fields_at_003210(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
}

// File 0x003254, text +0x0030d4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003254(float component_0, float component_1, float component_2, float, float, float, float, float, float, float component_9, float component_10, float component_11)
{
    float value_0=component_0 + component_9;
    float value_1=component_2 + component_11;
    float value_2=component_1 + component_10;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x003274, text +0x0030f4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003274(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_0;
    float value_1=component_5 + component_2;
    float value_2=component_4 + component_1;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x003404, text +0x003284.
extern "C" void field_ro_evaluate_float_fields_at_003404(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float, float, float, float component_4, float component_5)
{
    field<volatile float>(&frame,68)=component_5;
    field<volatile float>(&frame,72)=component_4;
}

// File 0x003414, text +0x003294.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003414(float component_0, float component_1, float component_2, float, float component_4, float component_5, float component_6)
{
    float value_0=component_0 + component_4;
    float value_1=component_2 + component_6;
    float value_2=component_1 + component_5;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x003434, text +0x0032b4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003434(float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float component_8)
{
    float value_0=component_3 + component_0;
    float value_1=component_8 + component_2;
    float value_2=component_7 + component_1;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x003460, text +0x0032e0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003460(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_1;
    float value_1=component_5 + component_0;
    float value_2=component_4 + component_2;
    field<volatile float>(&frame,16)=value_1;
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x0034b8, text +0x003338.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0034b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,12);
    float value_2=field<const volatile float>(&frame,120);
    float value_3=field<const volatile float>(&frame,16);
    FloatQuad result={value_2, component_1, component_2, value_3};
    return result;
}

// File 0x0034d0, text +0x003350.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0034d0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_0 - component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x00350c, text +0x00338c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00350c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0=component_6 + component_5;
    float value_2=component_7 + component_3;
    field<volatile float>(&frame,8)=value_0;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x003520, text +0x0033a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003520(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_5;
    float value_1=field<const volatile float>(&frame,12);
    float value_2=component_1 - value_0;
    float value_3=component_2 - value_1;
    float value_4=component_0 - component_4;
    float value_5=value_2 * value_2;
    float value_6=value_5 + value_3 * value_3;
    float value_7=value_6 + value_4 * value_4;
    float value_8=sqrtf(value_7);
    FloatQuad result={value_8, value_3, value_4, value_2};
    return result;
}

// File 0x0035a0, text +0x003420.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0035a0(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 + component_4;
    float value_1=component_3 * value_0;
    float value_2=component_2 * value_0;
    float value_3=component_1 * value_0;
    FloatQuad result={value_3, component_1, value_2, value_1};
    return result;
}

// File 0x003640, text +0x0034c0.
extern "C" void field_ro_evaluate_float_fields_at_003640(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float, float, float, float, float, float component_6, float component_7)
{
    field<volatile float>(&frame,68)=component_7;
    field<volatile float>(&frame,72)=component_6;
}

// File 0x003650, text +0x0034d0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003650(float component_0, float component_1, float component_2, float, float, float, float component_6, float component_7, float component_8)
{
    float value_0=component_0 + component_6;
    float value_1=component_2 + component_8;
    float value_2=component_1 + component_7;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x003720, text +0x0035a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003720(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,112);
    float value_1=field<const volatile float>(&frame,16);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x003738, text +0x0035b8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003738(float component_0, float component_1, float component_2, float component_3)
{
    float value_2=component_1 - component_3;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x003788, text +0x003608.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003788(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_5;
    float value_1=field<const volatile float>(&frame,12);
    float value_2=component_1 - component_4;
    float value_3=component_2 - value_0;
    float value_4=component_0 - value_1;
    float value_5=value_3 * value_3;
    float value_6=value_5 + value_4 * value_4;
    float value_7=value_6 + value_2 * value_2;
    float value_8=sqrtf(value_7);
    FloatQuad result={value_8, value_2, value_4, value_3};
    return result;
}

// File 0x0037e4, text +0x003664.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0037e4(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 * component_4;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x003800, text +0x003680.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003800(float component_0, float component_1, float, float, float component_4, float component_5)
{
    float value_1=-component_5;
    float value_2=component_0 + component_4;
    float value_4=value_1 * value_2;
    float value_5=component_1 * value_2;
    FloatQuad result={value_5, component_1, value_4, value_1};
    return result;
}

// File 0x003868, text +0x0036e8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003868(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2, uintptr_t owner_3, float, float, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),20);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_4=value_0 + value_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_0),48);
    float value_6=component_2 + value_3;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_3),56);
    FloatQuad result={value_4, value_10, value_6, value_9};
    return result;
}

// File 0x0038b4, text +0x003734.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0038b4(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float, float component_1, float, float component_3, float component_4, float component_5)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),12);
    float value_3=component_5 + value_0;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    float value_5=component_3 + value_1;
    float value_6=component_4 + value_2;
    float value_7=component_1 + value_4;
    FloatQuad result={value_6, value_7, value_3, value_5};
    return result;
}

// File 0x0038d8, text +0x003758.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0038d8(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 - component_2;
    float value_1=component_1 - component_0;
    field<volatile float>(&frame,24)=value_0;
    field<volatile float>(&frame,28)=component_4;
    field<volatile float>(&frame,32)=value_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_0),20);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_0),24);
    float value_8=value_5 * value_0;
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_0),28);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_0),32);
    float value_11=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    float value_12=value_8 + value_6 * component_4;
    float value_13=value_12 + value_7 * value_1;
    float value_14=value_0;
    float value_15=field<const volatile float>(&frame,32);
    FloatTriple result={value_14, value_13, value_15};
    return result;
}

// File 0x003918, text +0x003798.
extern "C" float field_ro_evaluate_float_fields_at_003918(float component_0, float, float, float, float, float, float, float, float, float, float component_10)
{
    float value_0=component_10 * component_0;
    return value_0;
}

// File 0x003920, text +0x0037a0.
extern "C" float field_ro_evaluate_float_fields_at_003920(float component_0, float, float component_2, float, float component_4, float, float component_6, float, float, float component_9)
{
    float value_0=component_0 + component_9 * component_4;
    float value_1=value_0 + component_6 * component_2;
    return value_1;
}

// File 0x00392c, text +0x0037ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00392c(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),40);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),16);
    float value_2=component_1;
    float value_3=value_0 + value_1;
    FloatQuad result={component_0, component_1, value_2, value_3};
    return result;
}

// File 0x003954, text +0x0037d4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003954(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),44);
    float value_1=component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x003990, text +0x003810.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003990(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 - component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0039a0, text +0x003820.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0039a0(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float, float, float component_11)
{
    float value_0=component_11 - component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0039d8, text +0x003858.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0039d8(float, float, float component_2, float, float, float component_5, float, float component_7, float component_8)
{
    float value_0=component_8 * component_2;
    float value_1=component_7 * component_2;
    float value_2=component_5 * component_2;
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x003a38, text +0x0038b8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003a38(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,12);
    float value_2=field<const volatile float>(&frame,16);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_4=value_0 * value_3;
    float value_5=value_1 * value_3;
    float value_6=value_2 * value_3;
    FloatQuad result={value_6, value_5, value_4, value_2};
    return result;
}

// File 0x003a58, text +0x0038d8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003a58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_2;
    float value_1=component_4 + component_1;
    float value_2=component_5 + component_0;
    field<volatile float>(&frame,24)=value_0;
    field<volatile float>(&frame,28)=value_1;
    field<volatile float>(&frame,32)=value_2;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x003adc, text +0x00395c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003adc(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),56);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x003b10, text +0x003990.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_003b10(float component_0, float component_1, float, float, float component_4, float component_5)
{
    float value_0=component_5 + component_0;
    float value_1=component_4 + component_1;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x003b1c, text +0x00399c.
extern "C" void field_ro_evaluate_float_fields_at_003b1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    field<volatile float>(&frame,40)=component_0;
}

// File 0x003b2c, text +0x0039ac.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_003b2c(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord76 frame, float component_0, float, float component_2, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_2=component_2 + value_0;
    float value_3=component_3 + value_1;
    field<volatile float>(&frame,64)=value_2;
    field<volatile float>(&frame,72)=value_3;
    field<volatile float>(&frame,68)=component_0;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    FloatPair result={component_0, value_7};
    return result;
}

// File 0x003b54, text +0x0039d4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003b54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_2 + component_1;
    float value_1=component_3 + component_4;
    field<volatile float>(&frame,76)=value_0;
    field<volatile float>(&frame,84)=value_1;
    field<volatile float>(&frame,80)=component_0;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x003bb8, text +0x003a38.
extern "C" float field_ro_evaluate_float_fields_at_003bb8(float, float, float component_2)
{
    float value_0=sqrtf(component_2);
    return value_0;
}

// File 0x003bec, text +0x003a6c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003bec(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    FloatQuad result={value_2, component_1, value_0, value_1};
    return result;
}

// File 0x003c00, text +0x003a80.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003c00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=component_2 * component_1;
    float value_2=value_0 * component_1;
    float value_3=component_3 * component_1;
    FloatTriple result={value_2, value_3, value_1};
    return result;
}

// File 0x003c48, text +0x003ac8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003c48(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_2=component_3 - component_8;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x003cc4, text +0x003b44.
extern "C" void field_ro_evaluate_float_fields_at_003cc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_1;
    field<volatile float>(&frame,44)=component_2;
}

// File 0x003cf0, text +0x003b70.
extern "C" float field_ro_evaluate_float_fields_at_003cf0(float, float, float, float component_3, float, float, float, float component_7)
{
    float value_0=component_3 * component_7;
    return value_0;
}

// File 0x003cf8, text +0x003b78.
extern "C" float field_ro_evaluate_float_fields_at_003cf8(float component_0, float, float component_2, float, float component_4, float component_5, float component_6)
{
    float value_0=component_0 + component_4 * component_6;
    float value_1=value_0 + component_5 * component_2;
    return value_1;
}

// File 0x003d0c, text +0x003b8c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_003d0c(float component_0, float component_1)
{
    float value_0=-component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x003d24, text +0x003ba4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003d24(uintptr_t owner_0, float component_0, float, float component_2, float, float, float, float component_6)
{
    float value_1=component_6 * component_0;
    float value_2=component_2 * component_0;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_6=value_3 + value_1;
    float value_7=value_4 + value_2;
    FloatTriple result={value_7, value_6, value_4};
    return result;
}

// File 0x003d80, text +0x003c00.
extern "C" void field_ro_evaluate_float_fields_at_003d80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0)
{
    field<volatile float>(&frame,84)=component_0;
    field<volatile float>(&frame,88)=component_0;
    field<volatile float>(&frame,92)=component_0;
    field<volatile float>(&frame,96)=component_0;
    field<volatile float>(&frame,100)=component_0;
    field<volatile float>(&frame,104)=component_0;
    field<volatile float>(&frame,108)=component_0;
    field<volatile float>(&frame,112)=component_0;
    field<volatile float>(&frame,116)=component_0;
}

// File 0x003da8, text +0x003c28.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003da8(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),36);
    float value_8=value_0 + value_1;
    FloatQuad result={component_0, component_1, value_8, value_7};
    return result;
}

// File 0x003dd4, text +0x003c54.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_003dd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, StackRecord88 frame, float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float, float component_11)
{
    field<volatile float>(&frame,44)=component_11;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),52);
    field<volatile float>(&frame,48)=value_1;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_3),56);
    float value_4=component_0 + value_1;
    field<volatile float>(&frame,52)=value_3;
    float value_6=component_1 + value_3;
    field<volatile float>(&frame,20)=component_2;
    field<volatile float>(&frame,84)=component_2;
    FloatPair result={value_4, value_6};
    return result;
}

// File 0x003e08, text +0x003c88.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003e08(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, StackRecord108 frame, float, float, float, float, float, float, float component_6, float component_7, float component_8)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    field<volatile float>(&frame,20)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_3),52);
    float value_3=component_8 + value_0;
    field<volatile float>(&frame,24)=value_2;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_3),56);
    float value_6=component_7 + value_2;
    field<volatile float>(&frame,28)=value_5;
    float value_8=component_6 + value_5;
    field<volatile float>(&frame,44)=value_3;
    field<volatile float>(&frame,48)=value_6;
    field<volatile float>(&frame,52)=value_8;
    field<volatile float>(&frame,96)=value_3;
    field<volatile float>(&frame,100)=value_6;
    field<volatile float>(&frame,104)=value_8;
    float value_15=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    FloatTriple result={value_15, value_6, value_3};
    return result;
}

// File 0x003e48, text +0x003cc8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_003e48(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, StackRecord32 frame, float component_0, float, float, float component_3, float component_4, float component_5)
{
    field<volatile float>(&frame,20)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),52);
    float value_2=component_5 + component_0;
    field<volatile float>(&frame,24)=value_1;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_3),56);
    float value_5=component_4 + value_1;
    field<volatile float>(&frame,28)=value_4;
    float value_7=component_3 + value_4;
    FloatTriple result={value_2, value_5, value_7};
    return result;
}

// File 0x003f60, text +0x003de0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003f60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_6 + component_5;
    float value_1=component_7 + component_1;
    float value_2=component_8 + component_0;
    field<volatile float>(&frame,8)=value_0;
    float value_4=component_3 - value_0;
    field<volatile float>(&frame,12)=value_1;
    field<volatile float>(&frame,16)=value_2;
    float value_7=component_2 - value_2;
    float value_8=component_4 - value_1;
    field<volatile float>(&frame,60)=value_4;
    float value_10=value_4 * value_4;
    field<volatile float>(&frame,64)=value_8;
    field<volatile float>(&frame,68)=value_7;
    float value_13=value_10 + value_8 * value_8;
    float value_14=value_13 + value_7 * value_7;
    FloatQuad result={value_7, value_8, value_14, value_4};
    return result;
}

// File 0x003ff8, text +0x003e78.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_003ff8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_4;
    float value_1=component_2 * value_0;
    float value_2=component_1 * value_0;
    float value_3=component_0 * value_0;
    field<volatile float>(&frame,8)=value_1;
    FloatQuad result={value_3, value_2, value_1, value_0};
    return result;
}

// File 0x004058, text +0x003ed8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_004058(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2, uintptr_t owner_3, float, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),20);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_4=value_0 + value_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_0),20);
    float value_6=component_1 + value_3;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_3),56);
    FloatQuad result={value_4, value_6, value_7, value_8};
    return result;
}

// File 0x0040a4, text +0x003f24.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0040a4(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float, float, float component_2, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),12);
    float value_3=component_2 + value_0;
    float value_5=component_3 + value_2;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    FloatQuad result={value_2, value_5, value_3, value_6};
    return result;
}

// File 0x0040c8, text +0x003f48.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0040c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_5 + component_3;
    float value_1=component_2 - component_4;
    float value_2=component_1 - value_0;
    field<volatile float>(&frame,0)=value_1;
    float value_4=value_1 * value_1;
    FloatQuad result={component_0, value_2, value_4, value_0};
    return result;
}

// File 0x0040e0, text +0x003f60.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0040e0(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    float value_2=sqrtf(value_1);
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x0040f8, text +0x003f78.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0040f8(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),16);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_2=value_0 + value_1;
    FloatTriple result={component_0, value_2, value_1};
    return result;
}

// File 0x004124, text +0x003fa4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_004124(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,20);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    FloatQuad result={value_3, value_1, value_0, value_2};
    return result;
}

// File 0x00413c, text +0x003fbc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00413c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_0;
    float value_1=component_1 * component_0;
    float value_2=component_3 * component_0;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x0041c0, text +0x004040.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0041c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_4 + component_2;
    float value_1=component_5 + component_1;
    float value_2=component_6 + component_3;
    field<volatile float>(&frame,32)=value_0;
    field<volatile float>(&frame,36)=value_1;
    field<volatile float>(&frame,40)=value_2;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_3),48);
    FloatQuad result={component_0, value_1, value_0, value_6};
    return result;
}

// File 0x0041f0, text +0x004070.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0041f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_4 + component_3;
    float value_1=component_6 + component_2;
    float value_2=component_5 + component_1;
    field<volatile float>(&frame,44)=value_0;
    FloatQuad result={component_0, value_2, value_1, value_0};
    return result;
}

// File 0x004284, text +0x004104.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,8);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x004290, text +0x004110.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004290(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=component_2 - component_5;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x0042ec, text +0x00416c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0042ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_1;
    float value_1=component_5 + component_0;
    float value_2=component_4 + component_2;
    field<volatile float>(&frame,68)=value_1;
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x004344, text +0x0041c4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004344(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_2;
    float value_1=component_4 + component_0;
    float value_2=component_5 + component_1;
    field<volatile float>(&frame,84)=value_0;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x004370, text +0x0041f0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004370(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_2;
    float value_1=component_4 + component_0;
    float value_2=component_5 + component_1;
    field<volatile float>(&frame,24)=value_0;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x0043d8, text +0x004258.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0043d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=component_0 - component_1;
    float value_2=field<const volatile float>(&frame,32);
    float value_3=value_0 - component_3;
    FloatQuad result={value_1, component_1, component_2, value_3};
    return result;
}

// File 0x0043ec, text +0x00426c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0043ec(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_4 - component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x004434, text +0x0042b4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004434(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    field<volatile float>(&frame,56)=value_2;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x004478, text +0x0042f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_004478(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, uintptr_t owner_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_4=value_0;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_6=value_3 - value_1;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_8=value_5 - value_0;
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_10=value_7 - value_4;
    FloatQuad result={value_10, value_9, value_6, value_8};
    return result;
}

// File 0x0044a8, text +0x004328.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0044a8(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_1 - component_4;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0044b0, text +0x004330.
extern "C" float field_ro_evaluate_float_fields_at_0044b0(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float, float, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_5=component_0 * component_3;
    return value_5;
}

// File 0x0044cc, text +0x00434c.
extern "C" float field_ro_evaluate_float_fields_at_0044cc(float component_0, float component_1, float component_2, float, float component_4, float component_5, float, float component_7)
{
    float value_0=component_7 + component_1 * component_1;
    float value_1=component_0 + component_5 * component_1;
    float value_2=value_0 + component_2 * component_2;
    float value_3=value_1 + component_4 * component_2;
    float value_4=value_3 / value_2;
    float value_5=value_4;
    return value_5;
}

// File 0x004b84, text +0x004a04.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004b84(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,20);
    float value_2=field<const volatile float>(&frame,40);
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x004b94, text +0x004a14.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_004b94(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 + component_0;
    float value_1=value_0 + component_4;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x004bb0, text +0x004a30.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004bb0(float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    float value_1=value_0 * component_1;
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x004bbc, text +0x004a3c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004bbc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float, float, float component_2, float, float component_4)
{
    float value_0=component_4 / component_2;
    float value_1=field<const volatile float>(&frame,24);
    float value_2=field<const volatile float>(&frame,36);
    float value_3=value_1 - value_2;
    float value_4=value_3 * value_0;
    FloatTriple result={value_0, value_4, value_2};
    return result;
}

// File 0x004bd4, text +0x004a54.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004bd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x004be8, text +0x004a68.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004be8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x004c44, text +0x004ac4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004c44(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_4 - component_2;
    float value_1=value_0 - component_0;
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x004c50, text +0x004ad0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_004c50(float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    float value_1=value_0 * component_1;
    float value_2=component_1 / value_0;
    FloatQuad result={value_2, component_1, value_0, value_1};
    return result;
}

// File 0x004c60, text +0x004ae0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004c60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,32);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x004c74, text +0x004af4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004c74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,36);
    float value_1=field<const volatile float>(&frame,24);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x004c88, text +0x004b08.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004c88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x004cbc, text +0x004b3c.
extern "C" float field_ro_evaluate_float_fields_at_004cbc(float component_0, float, float component_2, float, float component_4)
{
    float value_0=component_2 - component_0;
    float value_1=value_0 - component_4;
    return value_1;
}

// File 0x004cd8, text +0x004b58.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004cd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x004d00, text +0x004b80.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,36);
    float value_1=field<const volatile float>(&frame,24);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x004d20, text +0x004ba0.
extern "C" float field_ro_evaluate_float_fields_at_004d20(float component_0, float, float component_2, float, float component_4)
{
    float value_0=component_0 - component_2;
    float value_1=value_0 - component_4;
    return value_1;
}

// File 0x004d64, text +0x004be4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004d64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,32);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x004fb0, text +0x004e30.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_004fb0(float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x004fbc, text +0x004e3c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_004fbc(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    FloatQuad result={component_0, value_5, value_3, value_0};
    return result;
}

// File 0x004fd8, text +0x004e58.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_004fd8(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x004ff0, text +0x004e70.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_004ff0(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 - component_3;
    float value_1=component_2 - component_5;
    float value_2=component_1 - component_4;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x005080, text +0x004f00.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_005080(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),80);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),92);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),84);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_11=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_12=value_11 * component_4;
    float value_13=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    FloatQuad result={component_0, component_1, component_2, value_12};
    return result;
}

// File 0x0050bc, text +0x004f3c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0050bc(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),128);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),132);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_0),136);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_0),144);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_0),148);
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_0),152);
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_0),160);
    FloatQuad result={component_0, component_1, component_2, value_14};
    return result;
}

// File 0x005104, text +0x004f84.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_005104(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),20);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),40);
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x00511c, text +0x004f9c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00511c(uintptr_t owner_0, float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float component_10, float, float, float component_13)
{
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_2=value_1 * component_0;
    float value_3=value_2 + component_13 * component_1;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_5=value_3 + value_4 * component_2;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_8=component_10 + value_5;
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_0),24);
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_0),32);
    float value_13=value_12 * component_0;
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    float value_15=value_13 + value_14 * component_1;
    FloatQuad result={value_15, component_1, component_2, value_8};
    return result;
}

// File 0x005164, text +0x004fe4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_005164(float component_0, float component_1, float component_2, float, float component_4, float component_5, float, float component_7, float component_8, float, float, float, float component_12)
{
    float value_0=component_0 + component_1 * component_2;
    float value_1=component_7 + component_4;
    float value_3=component_8 + component_5;
    float value_5=component_12 + value_0;
    FloatTriple result={value_5, value_1, value_3};
    return result;
}

// File 0x005180, text +0x005000.
extern "C" void field_ro_evaluate_float_fields_at_005180(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float, float, float, float component_3, float component_4, float component_5)
{
    field<volatile float>(&frame,8)=component_4;
    field<volatile float>(&frame,12)=component_3;
    field<volatile float>(&frame,16)=component_5;
}

// File 0x005190, text +0x005010.
extern "C" void field_ro_evaluate_float_fields_at_005190(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0)
{
    field<volatile float>(&frame,20)=component_0;
}

// File 0x0055a0, text +0x005420.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0055a0(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    float value_1=fabsf(value_0);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0055f0, text +0x005470.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0055f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),332);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x005608, text +0x005488.
extern "C" float field_ro_evaluate_float_fields_at_005608(float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    return value_0;
}

// File 0x005618, text +0x005498.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_005618(uintptr_t owner_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),540);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),536);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),556);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),552);
    float value_4=value_0 - value_1;
    FloatQuad result={value_3, value_4, value_2, value_1};
    return result;
}

// File 0x005630, text +0x0054b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_005630(float component_0, float component_1, float component_2)
{
    float value_0=component_2 - component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x00564c, text +0x0054cc.
extern "C" float field_ro_evaluate_float_fields_at_00564c(float, float component_1, float, float component_3)
{
    float value_0=component_1 / component_3;
    return value_0;
}

// File 0x005654, text +0x0054d4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_005654(float component_0, float, float component_2, float, float component_4)
{
    float value_0=component_2 / component_4;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x005a8c, text +0x00590c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_005a8c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_4 * component_5;
    float value_1=component_1 + component_3 * component_0;
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x0063f0, text +0x006270.
extern "C" float field_ro_evaluate_float_fields_at_0063f0(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    field<volatile float>(&frame,12)=value_0;
    return value_0;
}

// File 0x006be0, text +0x006a60.
extern "C" void field_ro_evaluate_float_fields_at_006be0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
}

// File 0x006c84, text +0x006b04.
extern "C" void field_ro_evaluate_float_fields_at_006c84(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_0;
}

// File 0x0070a4, text +0x006f24.
extern "C" void field_ro_evaluate_float_fields_at_0070a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float component_1)
{
    field<volatile float>(&frame,32)=component_1;
}

// File 0x0070bc, text +0x006f3c.
extern "C" void field_ro_evaluate_float_fields_at_0070bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame, float, float component_1)
{
    field<volatile float>(&frame,144)=component_1;
}

// File 0x0070d0, text +0x006f50.
extern "C" void field_ro_evaluate_float_fields_at_0070d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame, float, float, float component_2, float component_3)
{
    field<volatile float>(&frame,148)=component_3;
    field<volatile float>(&frame,152)=component_2;
}

// File 0x0070e0, text +0x006f60.
extern "C" void field_ro_evaluate_float_fields_at_0070e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,160)=component_1;
    field<volatile float>(&frame,164)=component_0;
    field<volatile float>(&frame,168)=component_2;
}

// File 0x007124, text +0x006fa4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_007124(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2, float, float, float, float, float, float, float, float, float, float component_9, float component_10, float component_11)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_3=value_0 - component_10;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_11=value_4 - value_6;
    float value_12=value_7 - component_9;
    float value_13=value_8 - component_11;
    FloatQuad result={value_11, value_12, value_13, value_3};
    return result;
}

// File 0x007164, text +0x006fe4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_007164(float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6, float, float component_8)
{
    float value_0=component_2 * component_0;
    float value_1=component_1 * component_8;
    float value_2=component_4 - component_8 * component_2;
    float value_3=value_0 - component_6 * component_1;
    float value_4=value_1 - component_0 * component_3;
    float value_5=value_2 * value_2;
    float value_6=value_5 + value_3 * value_3;
    float value_7=value_6 + value_4 * value_4;
    float value_8=sqrtf(value_7);
    FloatPair result={value_7, value_8};
    return result;
}

// File 0x0071cc, text +0x00704c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0071cc(float component_0, float component_1, float, float, float component_4, float component_5, float component_6)
{
    float value_1=component_0 * component_6;
    float value_2=component_0 * component_4;
    float value_5=value_1 - component_5 * component_0;
    float value_6=value_2 - component_6 * component_1;
    FloatQuad result={component_0, component_1, value_5, value_6};
    return result;
}

// File 0x007204, text +0x007084.
extern "C" float field_ro_evaluate_float_fields_at_007204(float, float component_1, float, float component_3, float, float, float, float, float component_8)
{
    float value_0=component_8 + component_3 * component_3;
    float value_1=sqrtf(value_0);
    float value_2=component_1 / value_1;
    return value_2;
}

// File 0x0072b4, text +0x007134.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0072b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord160 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 * component_4;
    float value_1=component_2 * component_4;
    field<volatile float>(&frame,152)=value_0;
    field<volatile float>(&frame,156)=value_1;
    FloatQuad result={component_0, component_1, value_1, value_0};
    return result;
}

// File 0x007310, text +0x007190.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_007310(float component_0, float, float component_2)
{
    float value_0=component_0 + component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x007318, text +0x007198.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_007318(float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 + component_3;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00734c, text +0x0071cc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00734c(uintptr_t, uintptr_t owner_1, float, float component_1, float component_2, float, float, float component_5, float component_6, float component_7)
{
    float value_0=sqrtf(component_1);
    float value_1=component_5 - component_7;
    float value_3=component_2 / value_0;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_5=component_6 - value_4;
    FloatQuad result={value_5, value_3, value_4, value_1};
    return result;
}

// File 0x0073b4, text +0x007234.
extern "C" float field_ro_evaluate_float_fields_at_0073b4(float component_0, float, float component_2)
{
    float value_0=component_0 - component_2;
    return value_0;
}

// File 0x0073d4, text +0x007254.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0073d4(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float, float component_5, float, float, float component_8)
{
    float value_0=component_0 - component_3;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=component_8 - component_5;
    FloatQuad result={value_0, component_1, component_2, value_3};
    return result;
}

// File 0x0073e8, text +0x007268.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0073e8(float, float component_1, float component_2)
{
    float value_0=sqrtf(component_1);
    float value_2=component_2 / value_0;
    FloatPair result={value_0, value_2};
    return result;
}

// File 0x007400, text +0x007280.
extern "C" float field_ro_evaluate_float_fields_at_007400(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0, float, float component_2)
{
    float value_0=component_2 - component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    return value_0;
}

// File 0x00741c, text +0x00729c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00741c(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float component_4, float, float, float, float component_8)
{
    float value_1=component_0 - component_3;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),24);
    float value_4=component_4 - component_8;
    FloatQuad result={value_1, component_1, component_2, value_4};
    return result;
}

// File 0x007434, text +0x0072b4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_007434(float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    float value_2=component_1 / value_0;
    FloatTriple result={value_2, component_1, value_0};
    return result;
}

// File 0x007450, text +0x0072d0.
extern "C" float field_ro_evaluate_float_fields_at_007450(float component_0, float, float, float component_3)
{
    float value_0=component_3 - component_0;
    return value_0;
}

// File 0x00747c, text +0x0072fc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00747c(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_1=component_8 - component_3;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0074a8, text +0x007328.
extern "C" float field_ro_evaluate_float_fields_at_0074a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    float value_0=field<const volatile float>(&frame,32);
    return value_0;
}

// File 0x0074c0, text +0x007340.
extern "C" void field_ro_evaluate_float_fields_at_0074c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0)
{
    field<volatile float>(&frame,64)=component_0;
}

// File 0x0074c8, text +0x007348.
extern "C" void field_ro_evaluate_float_fields_at_0074c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord168 frame, float component_0)
{
    field<volatile float>(&frame,164)=component_0;
}

// File 0x0075bc, text +0x00743c.
extern "C" void field_ro_evaluate_float_fields_at_0075bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame,72)=component_4;
}

// File 0x0075c8, text +0x007448.
extern "C" void field_ro_evaluate_float_fields_at_0075c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord180 frame, float, float, float component_2, float component_3)
{
    field<volatile float>(&frame,12)=component_3;
    field<volatile float>(&frame,176)=component_2;
}

// File 0x0075f0, text +0x007470.
extern "C" void field_ro_evaluate_float_fields_at_0075f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame, float, float, float component_2, float component_3)
{
    field<volatile float>(&frame,192)=component_3;
    field<volatile float>(&frame,28)=component_2;
}

// File 0x00760c, text +0x00748c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00760c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,12);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x007618, text +0x007498.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_007618(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord180 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,176);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x007628, text +0x0074a8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_007628(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,192);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x007630, text +0x0074b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_007630(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,28);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x007668, text +0x0074e8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_007668(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord240 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,208);
    field<volatile float>(&frame,80)=value_0;
    float value_2=field<const volatile float>(&frame,212);
    field<volatile float>(&frame,84)=value_2;
    float value_4=field<const volatile float>(&frame,216);
    field<volatile float>(&frame,88)=value_4;
    float value_6=field<const volatile float>(&frame,220);
    field<volatile float>(&frame,92)=value_6;
    float value_8=field<const volatile float>(&frame,224);
    field<volatile float>(&frame,96)=value_8;
    float value_10=field<const volatile float>(&frame,228);
    field<volatile float>(&frame,100)=value_10;
    float value_12=field<const volatile float>(&frame,232);
    field<volatile float>(&frame,104)=value_12;
    float value_14=field<const volatile float>(&frame,236);
    field<volatile float>(&frame,108)=value_14;
    FloatQuad result={component_0, value_0, value_2, value_6};
    return result;
}

// File 0x0076a8, text +0x007528.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0076a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord256 frame, float, float component_1, float, float component_3)
{
    float value_0=field<const volatile float>(&frame,240);
    field<volatile float>(&frame,112)=value_0;
    float value_2=field<const volatile float>(&frame,244);
    field<volatile float>(&frame,116)=value_2;
    float value_4=field<const volatile float>(&frame,248);
    field<volatile float>(&frame,120)=value_4;
    float value_6=field<const volatile float>(&frame,252);
    field<volatile float>(&frame,124)=value_6;
    float value_8=field<const volatile float>(&frame,128);
    float value_9=component_3 + component_1 * value_8;
    float value_10=field<const volatile float>(&frame,132);
    float value_14=field<const volatile float>(&frame,136);
    FloatQuad result={value_8, value_10, value_14, value_9};
    return result;
}

// File 0x0076e8, text +0x007568.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0076e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1, float component_2, float component_3, float component_4, float, float component_6, float, float component_8, float, float, float component_11, float, float component_13)
{
    float value_0=component_6 * component_1;
    float value_1=field<const volatile float>(&frame,40);
    float value_2=component_13 + component_11 * component_2;
    float value_4=value_0 + component_8 * component_2;
    float value_5=component_3 + value_2;
    float value_7=component_4 + value_4;
    FloatQuad result={value_7, value_1, component_2, value_5};
    return result;
}

// File 0x00771c, text +0x00759c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00771c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float, float, float, float component_5)
{
    field<volatile float>(&frame,40)=component_1;
    float value_1=field<const volatile float>(&frame,64);
    float value_2=value_1 + component_5;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x007730, text +0x0075b0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_007730(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,64)=component_1;
    float value_1=field<const volatile float>(&frame,148);
    float value_2=value_1 + component_0;
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x007744, text +0x0075c4.
extern "C" void field_ro_evaluate_float_fields_at_007744(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame, float component_0)
{
    field<volatile float>(&frame,148)=component_0;
}

// File 0x00774c, text +0x0075cc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00774c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord160 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,152);
    float value_1=field<const volatile float>(&frame,156);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0077a8, text +0x007628.
extern "C" float field_ro_evaluate_float_fields_at_0077a8(float component_0, float component_1)
{
    float value_0=component_0 * component_1;
    return value_0;
}

// File 0x0077c4, text +0x007644.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0077c4(float, float component_1, float, float component_3)
{
    float value_0=sqrtf(component_1);
    float value_1=value_0 * component_3;
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x0077d4, text +0x007654.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0077d4(float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 - component_0;
    float value_1=sqrtf(value_0);
    float value_2=value_1 * component_3;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x007fb8, text +0x007e38.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_007fb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,12);
    float value_2=field<const volatile float>(&frame,8);
    float value_3=field<const volatile float>(&frame,20);
    float value_4=value_0 - value_1;
    float value_5=value_2 - value_3;
    FloatQuad result={value_4, value_5, value_3, value_1};
    return result;
}

// File 0x007ff4, text +0x007e74.
extern "C" float field_ro_evaluate_float_fields_at_007ff4(float component_0, float component_1, float, float component_3)
{
    float value_1=component_0 + component_3 * component_1;
    return value_1;
}

// File 0x00805c, text +0x007edc.
extern "C" void field_ro_evaluate_float_fields_at_00805c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_14)
{
    field<volatile float>(&frame,24)=component_14;
    float value_1=field<const volatile float>(&frame,76);
    field<volatile float>(&frame,28)=value_1;
    float value_3=field<const volatile float>(&frame,80);
    field<volatile float>(&frame,32)=value_3;
}

// File 0x008090, text +0x007f10.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_008090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,96);
    field<volatile float>(&frame,48)=value_0;
    float value_2=field<const volatile float>(&frame,100);
    field<volatile float>(&frame,52)=value_2;
    float value_4=field<const volatile float>(&frame,104);
    field<volatile float>(&frame,56)=value_4;
    float value_6=sqrtf(component_0);
    float value_7=field<const volatile float>(&frame,108);
    field<volatile float>(&frame,60)=value_7;
    float value_9=field<const volatile float>(&frame,112);
    field<volatile float>(&frame,64)=value_9;
    float value_11=field<const volatile float>(&frame,116);
    field<volatile float>(&frame,68)=value_11;
    FloatQuad result={component_0, component_1, value_11, value_6};
    return result;
}

// File 0x0080e0, text +0x007f60.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0080e0(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8, float, float component_10, float component_11)
{
    float value_3=component_2 + component_10 * component_0;
    float value_4=component_8 * component_3;
    float value_6=value_4 + component_11 * component_1;
    FloatTriple result={value_6, component_1, value_3};
    return result;
}

// File 0x008440, text +0x0082c0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_008440(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_2=value_0 - component_0;
    float value_3=value_1 - component_1;
    FloatQuad result={value_2, value_3, value_1, value_0};
    return result;
}

// File 0x008458, text +0x0082d8.
extern "C" void field_ro_evaluate_float_fields_at_008458(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0)
{
    field<volatile float>(&frame,8)=component_0;
}

// File 0x008508, text +0x008388.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_008508(uintptr_t owner_0, float component_0, float, float, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=component_0 / value_0;
    float value_2=component_3 + value_1;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x0085a4, text +0x008424.
extern "C" float field_ro_evaluate_float_fields_at_0085a4(float component_0, float component_1)
{
    float value_0=component_0 - component_1;
    return value_0;
}

// File 0x008608, text +0x008488.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_008608(float component_0, float component_1)
{
    float value_0=component_0 / component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x008644, text +0x0084c4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_008644(float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7)
{
    float value_1=component_3 - component_7;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x008650, text +0x0084d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_008650(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_8=component_3 * component_6;
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    FloatQuad result={component_0, component_1, component_2, value_8};
    return result;
}

// File 0x008698, text +0x008518.
extern "C" float field_ro_evaluate_float_fields_at_008698(float component_0, float, float component_2)
{
    float value_1=component_2 + component_0;
    return value_1;
}

// File 0x0086bc, text +0x00853c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0086bc(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=component_0 * component_1;
    float value_4=value_0 * value_0;
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_9=value_4 * value_0;
    FloatTriple result={value_0, value_4, value_9};
    return result;
}

// File 0x00874c, text +0x0085cc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00874c(float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7, float component_8, float, float component_10, float component_11)
{
    float value_0=component_5 * component_2;
    float value_2=component_3 * component_2;
    float value_5=component_3 * component_0;
    float value_6=component_6 - value_0;
    float value_8=component_7 - value_2;
    float value_9=value_6 - component_8;
    float value_11=value_8 - component_10;
    float value_12=value_9 * component_1;
    float value_14=value_11 * component_1;
    float value_15=component_11 + value_12;
    FloatTriple result={value_5, value_15, value_14};
    return result;
}

// File 0x00878c, text +0x00860c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00878c(float component_0, float component_1, float component_2, float, float component_4, float component_5, float, float component_7, float, float, float, float, float component_12, float, float, float component_15)
{
    float value_0=component_12 + component_7;
    float value_1=component_15 + component_2;
    float value_2=component_1 + component_5;
    float value_3=value_0 + component_4;
    float value_4=value_1 + component_0;
    FloatQuad result={value_4, value_2, value_1, value_3};
    return result;
}

// File 0x0087a4, text +0x008624.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0087a4(uintptr_t owner_0, float component_0, float component_1, float, float component_3, float, float component_5)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_2=component_3 + component_5;
    float value_3=component_0 + value_0;
    FloatQuad result={component_0, component_1, value_3, value_2};
    return result;
}

// File 0x0087dc, text +0x00865c.
extern "C" void field_ro_evaluate_float_fields_at_0087dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0)
{
    field<volatile float>(&frame,4)=component_0;
}

// File 0x008e64, text +0x008ce4.
extern "C" float field_ro_evaluate_float_fields_at_008e64(float component_0, float, float component_2)
{
    float value_0=component_2 * component_0;
    return value_0;
}

// File 0x008e70, text +0x008cf0.
extern "C" float field_ro_evaluate_float_fields_at_008e70(float, float component_1, float component_2)
{
    float value_0=component_2 / component_1;
    return value_0;
}

// File 0x008f1c, text +0x008d9c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_008f1c(float component_0, float component_1)
{
    float value_0=component_1 / component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x00951c, text +0x00939c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00951c(uintptr_t owner_0, float, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=component_1 - component_5;
    float value_2=component_2 - component_4;
    float value_3=value_0 - component_3;
    float value_4=value_1 * value_1;
    float value_5=value_4 + value_2 * value_2;
    FloatTriple result={value_3, value_5, value_2};
    return result;
}

// File 0x009538, text +0x0093b8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_009538(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_2 - component_5;
    float value_1=component_1 + component_0 * component_0;
    float value_2=value_0 * value_0;
    FloatTriple result={component_0, value_1, value_2};
    return result;
}

// File 0x009d2c, text +0x009bac.
extern "C" float field_ro_evaluate_float_fields_at_009d2c(float component_0, float, float component_2)
{
    float value_0=component_2 + component_0;
    return value_0;
}

// File 0x009e54, text +0x009cd4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_009e54(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_5=value_1 - value_2;
    FloatQuad result={component_0, component_1, component_2, value_5};
    return result;
}

// File 0x009e78, text +0x009cf8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_009e78(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x009e84, text +0x009d04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_009e84(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float component_4, float, float, float, float component_8)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=component_2 - component_8;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_3=component_3 * component_4;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    FloatQuad result={component_0, component_1, value_1, value_3};
    return result;
}

// File 0x009ea8, text +0x009d28.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_009ea8(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 * component_4;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x009ed8, text +0x009d58.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_009ed8(float component_0)
{
    float value_0=component_0 * component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x009f80, text +0x009e00.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_009f80(float component_0, float, float component_2)
{
    float value_15=component_2 * component_0;
    FloatPair result={component_0, value_15};
    return result;
}

// File 0x009fc0, text +0x009e40.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_009fc0(float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0=component_3 * component_0;
    float value_1=component_4 * component_0;
    float value_2=component_5 + component_1;
    float value_3=component_6 + value_0;
    float value_4=component_7 + value_1;
    FloatTriple result={value_4, value_2, value_3};
    return result;
}

// File 0x009fd8, text +0x009e58.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_009fd8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_1 + component_3;
    float value_1=component_2 + component_4;
    float value_2=component_0 + component_5;
    field<volatile float>(&frame,40)=value_2;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x009ff0, text +0x009e70.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_009ff0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,40);
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x00a024, text +0x009ea4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00a024(float component_0)
{
    float value_0=sqrtf(component_0);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00a368, text +0x00a1e8.
extern "C" void field_ro_evaluate_float_fields_at_00a368(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    field<volatile float>(&frame,44)=component_0;
}

// File 0x00ab00, text +0x00a980.
extern "C" void field_ro_evaluate_float_fields_at_00ab00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
}

// File 0x00add8, text +0x00ac58.
extern "C" void field_ro_evaluate_float_fields_at_00add8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float component_0)
{
    field<volatile float>(&frame,120)=component_0;
    field<volatile float>(&frame,124)=component_0;
    field<volatile float>(&frame,128)=component_0;
}

// File 0x00ade8, text +0x00ac68.
extern "C" void field_ro_evaluate_float_fields_at_00ade8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0)
{
    field<volatile float>(&frame,132)=component_0;
    field<volatile float>(&frame,136)=component_0;
}

// File 0x00adfc, text +0x00ac7c.
extern "C" void field_ro_evaluate_float_fields_at_00adfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
}

// File 0x00ae7c, text +0x00acfc.
extern "C" void field_ro_evaluate_float_fields_at_00ae7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float, float component_2)
{
    field<volatile float>(&frame,28)=component_2;
}

// File 0x00bd70, text +0x00bbf0.
extern "C" void field_ro_evaluate_float_fields_at_00bd70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0)
{
    field<volatile float>(&frame,12)=component_0;
}

// File 0x00bd8c, text +0x00bc0c.
extern "C" float field_ro_evaluate_float_fields_at_00bd8c(float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_1;
    float value_1=value_0 * component_2;
    float value_2=fabsf(value_1);
    return value_2;
}

// File 0x00bda8, text +0x00bc28.
extern "C" float field_ro_evaluate_float_fields_at_00bda8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(&frame,8);
    return value_0;
}

// File 0x00bdb0, text +0x00bc30.
extern "C" float field_ro_evaluate_float_fields_at_00bdb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_1;
    float value_1=value_0 * component_2;
    field<volatile float>(&frame,8)=value_1;
    return value_1;
}

// File 0x00c960, text +0x00c7e0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00c960(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,0);
    float value_2=field<const volatile float>(&frame,8);
    float value_3=field<const volatile float>(&frame,24);
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x00c974, text +0x00c7f4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00c974(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=field<const volatile float>(&frame,40);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00c984, text +0x00c804.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00c984(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    float value_1=field<const volatile float>(&frame,28);
    float value_2=field<const volatile float>(&frame,16);
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x00c994, text +0x00c814.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00c994(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,20);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00c9a0, text +0x00c820.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00c9a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,44);
    FloatQuad result={value_2, value_1, component_2, value_0};
    return result;
}

// File 0x00c9b0, text +0x00c830.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00c9b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,36);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x00c9bc, text +0x00c83c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00c9bc(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_0 + component_3;
    float value_1=component_2 * component_2;
    float value_2=value_1 + component_1 * component_1;
    float value_3=value_2 + value_0 * value_0;
    FloatQuad result={value_0, component_1, component_2, value_3};
    return result;
}

// File 0x00c9d4, text +0x00c854.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00c9d4(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_1;
    float value_1=component_0 * component_1;
    float value_2=value_0;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x00c9e4, text +0x00c864.
extern "C" void field_ro_evaluate_float_fields_at_00c9e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord212 frame, float component_0)
{
    field<volatile float>(&frame,208)=component_0;
}

// File 0x00ca00, text +0x00c880.
extern "C" void field_ro_evaluate_float_fields_at_00ca00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord216 frame, float component_0)
{
    field<volatile float>(&frame,212)=component_0;
}

// File 0x00ca08, text +0x00c888.
extern "C" float field_ro_evaluate_float_fields_at_00ca08(float component_0)
{
    float value_0=component_0 * component_0;
    return value_0;
}

// File 0x00cca0, text +0x00cb20.
extern "C" void field_ro_evaluate_float_fields_at_00cca0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float, float, float component_2)
{
    field<volatile float>(&frame,8)=component_2;
}

// File 0x00d0e4, text +0x00cf64.
extern "C" void field_ro_evaluate_float_fields_at_00d0e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float component_0)
{
    field<volatile float>(&frame,0)=component_0;
}

// File 0x00d218, text +0x00d098.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00d218(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,24);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x00d264, text +0x00d0e4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00d264(float component_0, float component_1)
{
    float value_0=component_1 + component_0 * component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00d26c, text +0x00d0ec.
extern "C" float field_ro_evaluate_float_fields_at_00d26c(float, float component_1)
{
    float value_0=sqrtf(component_1);
    return value_0;
}

// File 0x00d4b0, text +0x00d330.
extern "C" void field_ro_evaluate_float_fields_at_00d4b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
}

// File 0x00d5f8, text +0x00d478.
extern "C" void field_ro_evaluate_float_fields_at_00d5f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,80)=component_3;
    field<volatile float>(&frame,84)=component_3;
}

// File 0x00d604, text +0x00d484.
extern "C" void field_ro_evaluate_float_fields_at_00d604(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,112)=component_3;
}

// File 0x00d610, text +0x00d490.
extern "C" void field_ro_evaluate_float_fields_at_00d610(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,116)=component_3;
    field<volatile float>(&frame,120)=component_3;
}

// File 0x00d630, text +0x00d4b0.
extern "C" float field_ro_evaluate_float_fields_at_00d630(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame)
{
    float value_0=field<const volatile float>(&frame,100);
    return value_0;
}

// File 0x00d638, text +0x00d4b8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00d638(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0)
{
    field<volatile float>(&frame,80)=component_0;
    float value_1=field<const volatile float>(&frame,104);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x00d644, text +0x00d4c4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00d644(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,84)=component_1;
    float value_1=field<const volatile float>(&frame,108);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x00d650, text +0x00d4d0.
extern "C" void field_ro_evaluate_float_fields_at_00d650(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float, float, float component_2)
{
    field<volatile float>(&frame,88)=component_2;
}

// File 0x00dda4, text +0x00dc24.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00dda4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(&frame,52);
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x00e138, text +0x00dfb8.
extern "C" float field_ro_evaluate_float_fields_at_00e138(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    return value_0;
}

// File 0x00e50c, text +0x00e38c.
extern "C" void field_ro_evaluate_float_fields_at_00e50c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float, float component_1)
{
    field<volatile float>(&frame,8)=component_1;
}

// File 0x00f0b0, text +0x00ef30.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00f0b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,16);
    float value_3=field<const volatile float>(&frame,32);
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x00f0c4, text +0x00ef44.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f0c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,48);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00f0d4, text +0x00ef54.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00f0d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(&frame,24);
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x00f0e4, text +0x00ef64.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f0e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,28);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00f0f0, text +0x00ef70.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00f0f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,40);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,52);
    FloatQuad result={value_1, value_2, component_2, value_0};
    return result;
}

// File 0x00f100, text +0x00ef80.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00f100(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,44);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x00f10c, text +0x00ef8c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00f10c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 + component_3;
    float value_1=component_2 * component_2;
    float value_2=value_1 + component_0 * component_0;
    float value_3=value_2 + value_0 * value_0;
    float value_4=sqrtf(value_3);
    FloatQuad result={value_4, value_0, component_2, value_3};
    return result;
}

// File 0x00f124, text +0x00efa4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f124(float, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_3;
    float value_1=component_1 * component_3;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x00f13c, text +0x00efbc.
extern "C" float field_ro_evaluate_float_fields_at_00f13c(float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_1;
    float value_1=value_0 * component_2;
    return value_1;
}

// File 0x00f534, text +0x00f3b4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f534(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0, float, float, float, float, float, float, float component_7, float, float, float, float, float, float component_13)
{
    float value_0=field<const volatile float>(&frame,84);
    float value_1=component_13 * component_7;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x00f544, text +0x00f3c4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_00f544(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,72);
    float value_1=field<const volatile float>(&frame,56);
    float value_2=field<const volatile float>(&frame,64);
    float value_5=field<const volatile float>(&frame,80);
    FloatQuad result={component_0, component_1, value_5, value_2};
    return result;
}

// File 0x00f560, text +0x00f3e0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f560(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0, float component_1, float, float, float, float component_5, float, float, float, float, float, float, float, float, float, float component_15)
{
    float value_0=component_1 - component_5 * component_15;
    float value_3=field<const volatile float>(&frame,60);
    float value_4=field<const volatile float>(&frame,76);
    float value_5=field<const volatile float>(&frame,92);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00f5b0, text +0x00f430.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f5b0(float component_0, float component_1)
{
    float value_2=component_1 * component_0;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x00f60c, text +0x00f48c.
extern "C" void field_ro_evaluate_float_fields_at_00f60c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord240 frame, float component_0, float, float, float, float, float, float, float, float component_8, float component_9, float component_10, float component_11, float, float component_13)
{
    float value_0=component_11 + component_10 * component_8;
    float value_1=-value_0;
    field<volatile float>(&frame,204)=value_1;
    field<volatile float>(&frame,216)=component_0;
    field<volatile float>(&frame,220)=component_13;
    field<volatile float>(&frame,236)=component_9;
}

// File 0x00f63c, text +0x00f4bc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00f63c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord188 frame)
{
    float value_0=field<const volatile float>(&frame,152);
    float value_1=field<const volatile float>(&frame,168);
    float value_2=field<const volatile float>(&frame,184);
    field<volatile float>(&frame,104)=value_0;
    float value_4=value_0 * value_0;
    FloatTriple result={value_1, value_2, value_4};
    return result;
}

// File 0x00f65c, text +0x00f4dc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00f65c(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x00f67c, text +0x00f4fc.
extern "C" float field_ro_evaluate_float_fields_at_00f67c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    float value_0=field<const volatile float>(&frame,128);
    field<volatile float>(&frame,104)=value_0;
    return value_0;
}

// File 0x00f68c, text +0x00f50c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_00f68c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,136);
    field<volatile float>(&frame,112)=value_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x00f73c, text +0x00f5bc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_00f73c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    field<volatile float>(&frame,32)=value_2;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x010ca0, text +0x010b20.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_010ca0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float component_1)
{
    float value_0=component_1;
    field<volatile float>(&frame,24)=value_0;
    field<volatile float>(&frame,28)=value_0;
    float value_3=field<const volatile float>(&frame,0);
    float value_4=field<const volatile float>(&frame,12);
    FloatTriple result={value_0, component_1, value_3};
    return result;
}

// File 0x010cc0, text +0x010b40.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_010cc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=field<const volatile float>(&frame,16);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x010cd4, text +0x010b54.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_010cd4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,20);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x010ce8, text +0x010b68.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_010ce8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,16);
    float value_3=field<const volatile float>(&frame,4);
    float value_4=value_0 - value_1;
    float value_6=value_2 - value_3;
    FloatQuad result={value_4, component_1, component_2, value_6};
    return result;
}

// File 0x010d08, text +0x010b88.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_010d08(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_5 * component_5;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_0 * component_0;
    float value_3=sqrtf(value_2);
    float value_4=component_2 / value_3;
    float value_5=component_5 * value_4;
    float value_6=component_3 * value_4;
    float value_7=component_0 * value_4;
    float value_8=component_2 * value_5;
    float value_9=component_2 * value_6;
    float value_10=value_8 + component_1 * value_6;
    float value_11=value_9 - value_5 * component_1;
    float value_12=value_10 + component_1 * value_7;
    FloatTriple result={value_12, component_1, value_11};
    return result;
}

// File 0x010d54, text +0x010bd4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_010d54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=component_0 * component_1;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x010d60, text +0x010be0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_010d60(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=-component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x010d68, text +0x010be8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_010d68(float component_0, float, float component_2, float, float component_4)
{
    float value_0=-component_4;
    float value_1=component_0 * component_2;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x010d74, text +0x010bf4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_010d74(float component_0, float component_1, float, float, float, float component_5)
{
    float value_0=-component_5;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x010d88, text +0x010c08.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_010d88(float component_0, float, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_4 + component_2;
    float value_1=component_5 + component_3;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x011638, text +0x0114b8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_011638(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    float value_0=field<const volatile float>(&frame,52);
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(&frame,20);
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x011778, text +0x0115f8.
extern "C" void field_ro_evaluate_float_fields_at_011778(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0)
{
    field<volatile float>(&frame,44)=component_0;
    field<volatile float>(&frame,48)=component_0;
    field<volatile float>(&frame,52)=component_0;
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
}

// File 0x011814, text +0x011694.
extern "C" float field_ro_evaluate_float_fields_at_011814(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    float value_0=field<const volatile float>(&frame,16);
    return value_0;
}

// File 0x011830, text +0x0116b0.
extern "C" float field_ro_evaluate_float_fields_at_011830(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0)
{
    field<volatile float>(&frame,16)=component_0;
    float value_1=field<const volatile float>(&frame,20);
    return value_1;
}

// File 0x01183c, text +0x0116bc.
extern "C" float field_ro_evaluate_float_fields_at_01183c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0)
{
    field<volatile float>(&frame,20)=component_0;
    float value_1=field<const volatile float>(&frame,24);
    return value_1;
}

// File 0x011848, text +0x0116c8.
extern "C" void field_ro_evaluate_float_fields_at_011848(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0)
{
    field<volatile float>(&frame,24)=component_0;
}

// File 0x012090, text +0x011f10.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_012090(float component_0, float component_1)
{
    float value_0=-component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x012098, text +0x011f18.
extern "C" void field_ro_evaluate_float_fields_at_012098(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord324 frame, float, float, float component_2)
{
    field<volatile float>(&frame,320)=component_2;
}

// File 0x0120a0, text +0x011f20.
extern "C" void field_ro_evaluate_float_fields_at_0120a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord332 frame, float component_0)
{
    field<volatile float>(&frame,328)=component_0;
}

// File 0x0120b4, text +0x011f34.
extern "C" void field_ro_evaluate_float_fields_at_0120b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord292 frame, float component_0)
{
    field<volatile float>(&frame,288)=component_0;
}

// File 0x0120bc, text +0x011f3c.
extern "C" void field_ro_evaluate_float_fields_at_0120bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord300 frame, float, float component_1)
{
    field<volatile float>(&frame,296)=component_1;
}

// File 0x0120f4, text +0x011f74.
extern "C" void field_ro_evaluate_float_fields_at_0120f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord332 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,324)=component_1;
    field<volatile float>(&frame,328)=component_0;
}

// File 0x012164, text +0x011fe4.
extern "C" void field_ro_evaluate_float_fields_at_012164(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord312 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,304)=component_1;
    field<volatile float>(&frame,308)=component_0;
}

// File 0x012174, text +0x011ff4.
extern "C" float field_ro_evaluate_float_fields_at_012174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord292 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,288)=component_0;
    float value_1=-component_1;
    return value_1;
}

// File 0x012188, text +0x012008.
extern "C" void field_ro_evaluate_float_fields_at_012188(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord296 frame, float component_0)
{
    field<volatile float>(&frame,292)=component_0;
}

// File 0x0121d4, text +0x012054.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0121d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,44);
    float value_2=field<const volatile float>(&frame,64);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x0121e4, text +0x012064.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0121e4(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_1 + component_0;
    float value_1=value_0 + component_4;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x012200, text +0x012080.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_012200(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float component_2, float, float component_4)
{
    float value_0=sqrtf(component_0);
    float value_1=component_4 / value_0;
    float value_2=value_0 * component_2;
    field<volatile float>(&frame,20)=value_2;
    float value_4=field<const volatile float>(&frame,48);
    float value_5=field<const volatile float>(&frame,60);
    float value_6=value_4 - value_5;
    float value_7=value_6 * value_1;
    field<volatile float>(&frame,8)=value_7;
    float value_9=field<const volatile float>(&frame,56);
    float value_10=field<const volatile float>(&frame,32);
    float value_11=value_9 - value_10;
    float value_12=value_11 * value_1;
    field<volatile float>(&frame,12)=value_12;
    float value_14=field<const volatile float>(&frame,28);
    float value_15=field<const volatile float>(&frame,40);
    FloatTriple result={value_1, value_14, value_15};
    return result;
}

// File 0x012240, text +0x0120c0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_012240(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    float value_1=value_0 * component_0;
    field<volatile float>(&frame,16)=value_1;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x0122b4, text +0x012134.
extern "C" float field_ro_evaluate_float_fields_at_0122b4(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_1 - component_0;
    float value_1=value_0 - component_4;
    return value_1;
}

// File 0x0122c0, text +0x012140.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0122c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_1=value_0 * component_2;
    float value_2=component_2 / value_0;
    field<volatile float>(&frame,8)=value_1;
    float value_4=field<const volatile float>(&frame,40);
    float value_5=field<const volatile float>(&frame,28);
    float value_6=value_4 + value_5;
    float value_7=value_6 * value_2;
    field<volatile float>(&frame,12)=value_7;
    float value_9=field<const volatile float>(&frame,32);
    float value_10=field<const volatile float>(&frame,56);
    float value_11=value_9 + value_10;
    float value_12=value_11 * value_2;
    field<volatile float>(&frame,16)=value_12;
    float value_14=field<const volatile float>(&frame,60);
    float value_15=field<const volatile float>(&frame,48);
    FloatQuad result={value_2, value_14, value_15, value_1};
    return result;
}

// File 0x012300, text +0x012180.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_012300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    float value_1=value_0 * component_0;
    field<volatile float>(&frame,20)=value_1;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x012328, text +0x0121a8.
extern "C" float field_ro_evaluate_float_fields_at_012328(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_0 - component_1;
    float value_1=value_0 - component_4;
    return value_1;
}

// File 0x012334, text +0x0121b4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_012334(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_1=value_0 * component_2;
    float value_2=component_2 / value_0;
    field<volatile float>(&frame,12)=value_1;
    float value_4=field<const volatile float>(&frame,60);
    float value_5=field<const volatile float>(&frame,48);
    float value_6=value_4 + value_5;
    float value_7=value_6 * value_2;
    field<volatile float>(&frame,16)=value_7;
    float value_9=field<const volatile float>(&frame,40);
    float value_10=field<const volatile float>(&frame,28);
    float value_11=value_9 + value_10;
    float value_12=value_11 * value_2;
    field<volatile float>(&frame,8)=value_12;
    float value_14=field<const volatile float>(&frame,32);
    float value_15=field<const volatile float>(&frame,56);
    FloatQuad result={value_2, value_14, value_15, value_1};
    return result;
}

// File 0x012384, text +0x012204.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_012384(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_4 - component_1;
    float value_1=value_0 - component_0;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x012390, text +0x012210.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_012390(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_1=value_0 * component_2;
    float value_2=component_2 / value_0;
    field<volatile float>(&frame,16)=value_1;
    float value_4=field<const volatile float>(&frame,32);
    float value_5=field<const volatile float>(&frame,56);
    float value_6=value_4 + value_5;
    float value_7=value_6 * value_2;
    field<volatile float>(&frame,8)=value_7;
    float value_9=field<const volatile float>(&frame,60);
    float value_10=field<const volatile float>(&frame,48);
    float value_11=value_9 + value_10;
    float value_12=value_11 * value_2;
    field<volatile float>(&frame,12)=value_12;
    float value_14=field<const volatile float>(&frame,40);
    float value_15=field<const volatile float>(&frame,28);
    FloatQuad result={value_2, value_14, value_15, value_1};
    return result;
}

// File 0x012a08, text +0x012888.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_012a08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame)
{
    float value_0=field<const volatile float>(&frame,160);
    float value_1=field<const volatile float>(&frame,164);
    float value_2=field<const volatile float>(&frame,168);
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x012b60, text +0x0129e0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_012b60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord176 frame, float component_0, float, float, float, float, float component_5)
{
    field<volatile float>(&frame,172)=component_5;
    float value_1=field<const volatile float>(&frame,20);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x012b6c, text +0x0129ec.
extern "C" float field_ro_evaluate_float_fields_at_012b6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord180 frame, float, float component_1)
{
    field<volatile float>(&frame,176)=component_1;
    float value_1=field<const volatile float>(&frame,24);
    return value_1;
}

// File 0x012b78, text +0x0129f8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_012b78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord184 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,180)=component_0;
    float value_1=field<const volatile float>(&frame,148);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x012b90, text +0x012a10.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_012b90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_1;
    float value_1=component_4 + component_0;
    field<volatile float>(&frame,16)=component_2;
    field<volatile float>(&frame,20)=value_0;
    field<volatile float>(&frame,24)=value_1;
    field<volatile float>(&frame,184)=component_2;
    field<volatile float>(&frame,188)=value_0;
    field<volatile float>(&frame,192)=value_1;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x012e8c, text +0x012d0c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_012e8c(float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6)
{
    float value_0=component_5 + component_2 * component_2;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_0 * component_0;
    float value_3=component_6 / value_2;
    float value_5=component_2 * value_3;
    float value_6=component_3 * value_3;
    float value_10=component_2 * value_5;
    float value_13=component_1 * value_5;
    float value_14=component_1 * value_6;
    FloatQuad result={value_13, value_14, component_2, value_10};
    return result;
}

// File 0x012ecc, text +0x012d4c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_012ecc(float component_0, float component_1, float, float, float, float, float, float, float, float component_9, float, float component_11)
{
    float value_3=component_0 - component_11;
    float value_5=component_1 + component_9;
    FloatQuad result={component_0, component_1, value_3, value_5};
    return result;
}

// File 0x012efc, text +0x012d7c.
extern "C" void field_ro_evaluate_float_fields_at_012efc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1, float, float, float component_4, float component_5, float component_6)
{
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,32)=component_6;
    field<volatile float>(&frame,36)=component_1;
    field<volatile float>(&frame,40)=component_4;
    field<volatile float>(&frame,48)=component_5;
}

// File 0x012f20, text +0x012da0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_012f20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,12);
    float value_3=component_0 * value_0;
    float value_4=value_3 + component_2 * value_1;
    float value_5=component_6 * value_0;
    float value_6=value_4 + component_3 * value_2;
    float value_7=value_5 + component_1 * value_1;
    float value_8=component_5 * value_0;
    field<volatile float>(&frame,124)=value_6;
    float value_10=value_7 + component_4 * value_2;
    float value_11=value_8 + component_7 * value_1;
    field<volatile float>(&frame,128)=value_10;
    float value_13=value_11 + component_8 * value_2;
    field<volatile float>(&frame,132)=value_13;
    field<volatile float>(&frame,4)=value_6;
    FloatTriple result={value_6, value_13, value_10};
    return result;
}

// File 0x012f60, text +0x012de0.
extern "C" void field_ro_evaluate_float_fields_at_012f60(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float component_1)
{
    field<volatile float>(&frame,12)=component_1;
}

// File 0x012fa4, text +0x012e24.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_012fa4(float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x012fac, text +0x012e2c.
extern "C" void field_ro_evaluate_float_fields_at_012fac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,112)=component_0;
    field<volatile float>(&frame,120)=component_1;
}

// File 0x012fbc, text +0x012e3c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_012fbc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame)
{
    float value_0=field<const volatile float>(&frame,124);
    field<volatile float>(&frame,112)=value_0;
    float value_2=field<const volatile float>(&frame,128);
    field<volatile float>(&frame,116)=value_2;
    float value_4=field<const volatile float>(&frame,132);
    field<volatile float>(&frame,120)=value_4;
    float value_6=field<const volatile float>(&frame,4);
    float value_7=field<const volatile float>(&frame,8);
    float value_8=field<const volatile float>(&frame,12);
    float value_9=value_0 * value_6;
    float value_10=value_9 + value_2 * value_7;
    float value_11=value_10 + value_4 * value_8;
    float value_12=value_6 * value_4;
    float value_13=value_12 - value_0 * value_8;
    float value_14=value_13;
    FloatQuad result={value_14, value_11, value_13, value_6};
    return result;
}

// File 0x013014, text +0x012e94.
extern "C" float field_ro_evaluate_float_fields_at_013014(float, float, float, float component_3, float component_4)
{
    float value_0=component_4 * component_3;
    return value_0;
}

// File 0x013074, text +0x012ef4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_013074(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0130b4, text +0x012f34.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0130b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord204 frame, float component_0, float component_1)
{
    float value_0=-component_1;
    field<volatile float>(&frame,200)=value_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0130d8, text +0x012f58.
extern "C" void field_ro_evaluate_float_fields_at_0130d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord188 frame, float component_0)
{
    field<volatile float>(&frame,184)=component_0;
}

// File 0x0130e0, text +0x012f60.
extern "C" void field_ro_evaluate_float_fields_at_0130e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord196 frame, float, float component_1)
{
    field<volatile float>(&frame,192)=component_1;
}

// File 0x0130ec, text +0x012f6c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0130ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    float value_0=field<const volatile float>(&frame,76);
    float value_1=field<const volatile float>(&frame,64);
    float value_2=field<const volatile float>(&frame,72);
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x013100, text +0x012f80.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_013100(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,68);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x01310c, text +0x012f8c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01310c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame)
{
    float value_0=field<const volatile float>(&frame,88);
    float value_2=field<const volatile float>(&frame,92);
    float value_3=field<const volatile float>(&frame,80);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x013120, text +0x012fa0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_013120(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,84);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x01312c, text +0x012fac.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01312c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame)
{
    float value_0=field<const volatile float>(&frame,104);
    float value_2=field<const volatile float>(&frame,108);
    float value_3=field<const volatile float>(&frame,96);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x013140, text +0x012fc0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_013140(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,100);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x013afc, text +0x01397c.
extern "C" void field_ro_evaluate_float_fields_at_013afc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,4)=component_3;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,12)=component_3;
}

// File 0x0144b8, text +0x014338.
extern "C" void field_ro_evaluate_float_fields_at_0144b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
}

// File 0x0144e8, text +0x014368.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0144e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,28);
    float value_3=field<const volatile float>(&frame,12);
    float value_4=field<const volatile float>(&frame,32);
    float value_5=field<const volatile float>(&frame,16);
    float value_6=value_0 - value_1;
    float value_7=value_2 - value_3;
    float value_8=value_4 - value_5;
    FloatQuad result={value_6, value_8, value_7, value_5};
    return result;
}

// File 0x01453c, text +0x0143bc.
extern "C" void field_ro_evaluate_float_fields_at_01453c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,112)=component_0;
    field<volatile float>(&frame,116)=component_2;
    field<volatile float>(&frame,120)=component_1;
}

// File 0x014c54, text +0x014ad4.
extern "C" float field_ro_evaluate_float_fields_at_014c54(float component_0, float, float, float, float, float component_5)
{
    float value_0=component_0 - component_5;
    return value_0;
}

// File 0x014c60, text +0x014ae0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_014c60(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_1 - component_3;
    float value_1=component_2 - component_4;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x014cac, text +0x014b2c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_014cac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_4 + component_0;
    float value_1=component_5 + component_1;
    float value_2=component_3 + component_2;
    field<volatile float>(&frame,64)=component_3;
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x0177e0, text +0x017660.
extern "C" void field_ro_evaluate_float_fields_at_0177e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    field<volatile float>(&frame,32)=component_0;
}

// File 0x019da0, text +0x019c20.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_019da0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord180 frame)
{
    float value_0=field<const volatile float>(&frame,136);
    float value_1=field<const volatile float>(&frame,152);
    float value_2=field<const volatile float>(&frame,168);
    float value_3=value_0 * value_0;
    float value_4=field<const volatile float>(&frame,140);
    float value_5=field<const volatile float>(&frame,156);
    float value_6=field<const volatile float>(&frame,172);
    float value_7=field<const volatile float>(&frame,144);
    float value_8=field<const volatile float>(&frame,160);
    float value_9=field<const volatile float>(&frame,176);
    FloatQuad result={value_3, value_9, value_8, value_0};
    return result;
}

// File 0x019dd0, text +0x019c50.
extern "C" float field_ro_evaluate_float_fields_at_019dd0(float component_0, float, float, float, float component_4, float, float component_6)
{
    float value_0=component_0 + component_4 * component_4;
    float value_1=value_0 + component_6 * component_6;
    return value_1;
}

// File 0x019de0, text +0x019c60.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_019de0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0, float component_1, float component_2, float component_3, float, float component_5, float, float, float component_8, float, float component_10)
{
    float value_0=component_3 * component_0;
    float value_3=component_5 * component_5;
    field<volatile float>(&frame,136)=value_0;
    float value_5=value_3 + component_10 * component_10;
    float value_6=value_5 + component_8 * component_8;
    FloatQuad result={value_6, component_1, component_2, value_0};
    return result;
}

// File 0x019e04, text +0x019c84.
extern "C" float field_ro_evaluate_float_fields_at_019e04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord144 frame, float, float, float, float, float, float component_5, float component_6, float, float, float, float component_10)
{
    float value_0=component_5 * component_6;
    float value_1=component_10 * component_6;
    field<volatile float>(&frame,140)=value_0;
    return value_1;
}

// File 0x019e28, text +0x019ca8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_019e28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord180 frame, float component_0, float component_1, float component_2, float, float component_4, float, float component_6, float, float, float component_9)
{
    float value_0=component_9 * component_6;
    float value_1=component_2 * component_6;
    float value_2=component_1 * component_6;
    field<volatile float>(&frame,144)=value_0;
    field<volatile float>(&frame,152)=component_4;
    field<volatile float>(&frame,156)=component_0;
    field<volatile float>(&frame,160)=value_1;
    field<volatile float>(&frame,176)=value_2;
    FloatTriple result={component_0, value_2, value_1};
    return result;
}

// File 0x019ebc, text +0x019d3c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_019ebc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame)
{
    float value_1=field<const volatile float>(&frame,136);
    float value_2=field<const volatile float>(&frame,152);
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x019f64, text +0x019de4.
extern "C" void field_ro_evaluate_float_fields_at_019f64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame, float component_0)
{
    field<volatile float>(&frame,152)=component_0;
}

// File 0x019f88, text +0x019e08.
extern "C" void field_ro_evaluate_float_fields_at_019f88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame, float component_0)
{
    field<volatile float>(&frame,144)=component_0;
}

// File 0x019f90, text +0x019e10.
extern "C" float field_ro_evaluate_float_fields_at_019f90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame)
{
    float value_0=field<const volatile float>(&frame,152);
    return value_0;
}

// File 0x019fa8, text +0x019e28.
extern "C" float field_ro_evaluate_float_fields_at_019fa8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame)
{
    float value_0=field<const volatile float>(&frame,144);
    return value_0;
}

// File 0x019fec, text +0x019e6c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_019fec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    float value_0=field<const volatile float>(&frame,88);
    float value_1=field<const volatile float>(&frame,108);
    float value_2=field<const volatile float>(&frame,128);
    float value_3=value_0 + value_1;
    float value_4=value_3 + value_2;
    FloatQuad result={value_1, value_0, value_4, value_2};
    return result;
}

// File 0x01a014, text +0x019e94.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a014(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,124);
    float value_1=sqrtf(component_0);
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x01a020, text +0x019ea0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a020(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float, float component_1, float, float component_3)
{
    float value_0=component_3 / component_1;
    float value_1=field<const volatile float>(&frame,112);
    float value_3=field<const volatile float>(&frame,96);
    float value_5=field<const volatile float>(&frame,120);
    float value_7=field<const volatile float>(&frame,104);
    float value_9=field<const volatile float>(&frame,92);
    float value_10=value_9 - value_7;
    FloatTriple result={value_0, value_10, value_7};
    return result;
}

// File 0x01a094, text +0x019f14.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a094(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 - component_0;
    float value_1=field<const volatile float>(&frame,92);
    float value_2=value_0 - component_3;
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x01a0b0, text +0x019f30.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a0b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,104);
    float value_2=field<const volatile float>(&frame,120);
    float value_4=field<const volatile float>(&frame,96);
    float value_6=field<const volatile float>(&frame,112);
    float value_8=field<const volatile float>(&frame,124);
    float value_9=value_8 - value_6;
    FloatTriple result={component_0, value_9, value_6};
    return result;
}

// File 0x01a0e0, text +0x019f60.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a0e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0, float component_1, float, float component_3)
{
    float value_0=component_0 - component_1;
    float value_1=field<const volatile float>(&frame,112);
    float value_2=value_0 - component_3;
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x01a0fc, text +0x019f7c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a0fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,124);
    float value_2=field<const volatile float>(&frame,92);
    float value_4=field<const volatile float>(&frame,104);
    float value_6=field<const volatile float>(&frame,120);
    float value_8=field<const volatile float>(&frame,96);
    float value_9=value_8 - value_6;
    FloatTriple result={component_0, value_9, value_6};
    return result;
}

// File 0x01a12c, text +0x019fac.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a12c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0, float component_1, float, float component_3)
{
    float value_0=component_3 - component_1;
    float value_1=field<const volatile float>(&frame,120);
    float value_2=value_0 - component_0;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x01a148, text +0x019fc8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a148(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,96);
    float value_2=field<const volatile float>(&frame,112);
    float value_4=field<const volatile float>(&frame,124);
    float value_6=field<const volatile float>(&frame,92);
    float value_8=field<const volatile float>(&frame,104);
    float value_9=value_8 - value_6;
    FloatTriple result={component_0, value_9, value_6};
    return result;
}

// File 0x01a210, text +0x01a090.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01a210(float component_0, float, float component_2)
{
    float value_6=component_0 + component_2;
    float value_7=component_0 - component_2;
    FloatQuad result={component_0, value_6, component_2, value_7};
    return result;
}

// File 0x01a240, text +0x01a0c0.
extern "C" float field_ro_evaluate_float_fields_at_01a240(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord244 frame, float, float component_1, float component_2, float component_3, float, float, float component_6, float component_7, float component_8, float component_9, float component_10, float component_11)
{
    field<volatile float>(&frame,200)=component_2;
    field<volatile float>(&frame,204)=component_10;
    field<volatile float>(&frame,208)=component_1;
    field<volatile float>(&frame,216)=component_7;
    field<volatile float>(&frame,220)=component_9;
    field<volatile float>(&frame,224)=component_8;
    field<volatile float>(&frame,232)=component_3;
    field<volatile float>(&frame,236)=component_6;
    field<volatile float>(&frame,240)=component_11;
    float value_9=field<const volatile float>(&frame,72);
    float value_10=field<const volatile float>(&frame,76);
    float value_11=field<const volatile float>(&frame,80);
    float value_14=component_3 * value_9;
    return value_14;
}

// File 0x01a280, text +0x01a100.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01a280(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord260 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13)
{
    float value_0=component_4 + component_9 * component_5;
    float value_1=component_0 + component_6 * component_5;
    float value_2=component_12 + component_1 * component_13;
    float value_3=value_0 + component_8 * component_13;
    float value_4=value_1 + component_11 * component_13;
    field<volatile float>(&frame,72)=value_2;
    field<volatile float>(&frame,76)=value_3;
    field<volatile float>(&frame,80)=value_4;
    float value_8=field<const volatile float>(&frame,248);
    float value_9=field<const volatile float>(&frame,252);
    float value_10=component_2 * value_8;
    float value_11=field<const volatile float>(&frame,256);
    float value_12=value_10 + component_10 * value_9;
    float value_13=component_3 * value_8;
    FloatQuad result={value_12, component_1, value_11, value_13};
    return result;
}

// File 0x01a2c8, text +0x01a148.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01a2c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord260 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float, float component_11)
{
    float value_0=component_0 + component_1 * component_2;
    float value_1=component_7 * component_4;
    float value_2=component_3 + component_6 * component_5;
    float value_3=value_1 + component_9 * component_5;
    float value_4=value_2 + component_11 * component_2;
    float value_5=value_3 + component_8 * component_2;
    field<volatile float>(&frame,256)=value_4;
    FloatQuad result={value_0, value_5, component_2, value_4};
    return result;
}

// File 0x01a2e8, text +0x01a168.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_01a2e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord296 frame)
{
    float value_0=field<const volatile float>(&frame,292);
    float value_1=field<const volatile float>(&frame,284);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x01a2fc, text +0x01a17c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01a2fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord292 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,288);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x01b5d4, text +0x01b454.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01b5d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord504 frame)
{
    float value_0=field<const volatile float>(&frame,452);
    float value_1=field<const volatile float>(&frame,440);
    float value_2=field<const volatile float>(&frame,468);
    float value_3=field<const volatile float>(&frame,456);
    float value_4=field<const volatile float>(&frame,484);
    float value_5=field<const volatile float>(&frame,472);
    float value_6=field<const volatile float>(&frame,500);
    float value_7=field<const volatile float>(&frame,488);
    float value_8=value_0 - value_1;
    float value_9=value_2 - value_3;
    float value_10=value_4 - value_5;
    float value_11=value_6 - value_7;
    FloatQuad result={value_9, value_11, value_10, value_8};
    return result;
}

// File 0x01b614, text +0x01b494.
extern "C" void field_ro_evaluate_float_fields_at_01b614(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,64)=component_3;
    field<volatile float>(&frame,68)=component_0;
    field<volatile float>(&frame,72)=component_2;
    field<volatile float>(&frame,76)=component_1;
}

// File 0x01b650, text +0x01b4d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01b650(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord504 frame)
{
    float value_0=field<const volatile float>(&frame,452);
    float value_1=field<const volatile float>(&frame,440);
    float value_2=field<const volatile float>(&frame,468);
    float value_3=field<const volatile float>(&frame,456);
    float value_4=field<const volatile float>(&frame,484);
    float value_5=field<const volatile float>(&frame,472);
    float value_6=field<const volatile float>(&frame,500);
    float value_7=field<const volatile float>(&frame,488);
    float value_8=value_0 + value_1;
    float value_9=value_2 + value_3;
    float value_10=value_4 + value_5;
    float value_11=value_6 + value_7;
    FloatQuad result={value_11, value_8, value_10, value_9};
    return result;
}

// File 0x01b684, text +0x01b504.
extern "C" void field_ro_evaluate_float_fields_at_01b684(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord440 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,424)=component_1;
    field<volatile float>(&frame,428)=component_3;
    field<volatile float>(&frame,432)=component_2;
    field<volatile float>(&frame,436)=component_0;
}

// File 0x01b6bc, text +0x01b53c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01b6bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord504 frame)
{
    float value_0=field<const volatile float>(&frame,452);
    float value_1=field<const volatile float>(&frame,444);
    float value_2=field<const volatile float>(&frame,468);
    float value_3=field<const volatile float>(&frame,460);
    float value_4=field<const volatile float>(&frame,484);
    float value_5=field<const volatile float>(&frame,476);
    float value_6=field<const volatile float>(&frame,500);
    float value_7=field<const volatile float>(&frame,492);
    float value_8=value_0 + value_1;
    float value_9=value_2 + value_3;
    float value_10=value_4 + value_5;
    float value_11=value_6 + value_7;
    FloatQuad result={value_8, value_11, value_10, value_9};
    return result;
}

// File 0x01b6f4, text +0x01b574.
extern "C" void field_ro_evaluate_float_fields_at_01b6f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord440 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,424)=component_0;
    field<volatile float>(&frame,428)=component_3;
    field<volatile float>(&frame,432)=component_2;
    field<volatile float>(&frame,436)=component_1;
}

// File 0x01b760, text +0x01b5e0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01b760(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord504 frame)
{
    float value_0=field<const volatile float>(&frame,452);
    float value_1=field<const volatile float>(&frame,444);
    float value_2=field<const volatile float>(&frame,468);
    float value_3=field<const volatile float>(&frame,460);
    float value_4=field<const volatile float>(&frame,484);
    float value_5=field<const volatile float>(&frame,476);
    float value_6=field<const volatile float>(&frame,500);
    float value_7=field<const volatile float>(&frame,492);
    float value_8=value_0 - value_1;
    float value_9=value_2 - value_3;
    float value_10=value_4 - value_5;
    float value_11=value_6 - value_7;
    FloatQuad result={value_11, value_10, value_9, value_8};
    return result;
}

// File 0x01b794, text +0x01b614.
extern "C" void field_ro_evaluate_float_fields_at_01b794(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord440 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,424)=component_3;
    field<volatile float>(&frame,428)=component_2;
    field<volatile float>(&frame,432)=component_1;
    field<volatile float>(&frame,436)=component_0;
}

// File 0x01b7d0, text +0x01b650.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01b7d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord504 frame)
{
    float value_0=field<const volatile float>(&frame,452);
    float value_1=field<const volatile float>(&frame,448);
    float value_2=field<const volatile float>(&frame,468);
    float value_3=field<const volatile float>(&frame,464);
    float value_4=field<const volatile float>(&frame,500);
    float value_5=field<const volatile float>(&frame,496);
    float value_6=value_0 - value_1;
    float value_7=field<const volatile float>(&frame,484);
    float value_8=field<const volatile float>(&frame,480);
    float value_9=value_2 - value_3;
    float value_10=value_4 - value_5;
    float value_11=value_7 - value_8;
    FloatQuad result={value_9, value_6, value_11, value_10};
    return result;
}

// File 0x01b808, text +0x01b688.
extern "C" void field_ro_evaluate_float_fields_at_01b808(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord432 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,424)=component_1;
    field<volatile float>(&frame,428)=component_0;
}

// File 0x01b840, text +0x01b6c0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01b840(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord488 frame)
{
    float value_0=field<const volatile float>(&frame,452);
    float value_1=field<const volatile float>(&frame,448);
    float value_2=field<const volatile float>(&frame,468);
    float value_3=field<const volatile float>(&frame,464);
    float value_4=field<const volatile float>(&frame,484);
    float value_5=field<const volatile float>(&frame,480);
    float value_6=value_0 + value_1;
    FloatQuad result={value_1, value_3, value_4, value_6};
    return result;
}

// File 0x01b860, text +0x01b6e0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_01b860(float, float component_1, float component_2, float, float, float, float component_6, float component_7)
{
    float value_0=component_7 + component_1;
    float value_1=component_2 + component_6;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x01b870, text +0x01b6f0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01b870(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord440 frame, float component_0, float component_1, float, float component_3, float component_4, float component_5)
{
    float value_0=component_5 + component_4;
    field<volatile float>(&frame,424)=component_3;
    field<volatile float>(&frame,428)=component_1;
    field<volatile float>(&frame,432)=component_0;
    field<volatile float>(&frame,436)=value_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x01bd60, text +0x01bbe0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01bd60(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 * component_5;
    float value_1=component_4 * component_5;
    float value_3=component_1 - value_0;
    float value_4=component_0 - value_1;
    FloatQuad result={value_4, value_3, component_2, value_0};
    return result;
}

// File 0x01bd78, text +0x01bbf8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01bd78(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_2 - component_5;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x01bd80, text +0x01bc00.
extern "C" float field_ro_evaluate_float_fields_at_01bd80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord524 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,512)=component_1;
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,516)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,520)=component_2;
    field<volatile float>(&frame,16)=component_2;
    float value_6=field<const volatile float>(&frame,320);
    float value_7=field<const volatile float>(&frame,288);
    float value_8=field<const volatile float>(&frame,304);
    field<volatile float>(&frame,64)=value_6;
    float value_10=field<const volatile float>(&frame,352);
    field<volatile float>(&frame,56)=value_10;
    float value_12=field<const volatile float>(&frame,368);
    field<volatile float>(&frame,48)=value_12;
    float value_14=field<const volatile float>(&frame,384);
    field<volatile float>(&frame,44)=value_14;
    return value_10;
}

// File 0x01bdc0, text +0x01bc40.
extern "C" float field_ro_evaluate_float_fields_at_01bdc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord392 frame)
{
    float value_0=field<const volatile float>(&frame,324);
    float value_1=field<const volatile float>(&frame,164);
    float value_2=field<const volatile float>(&frame,180);
    float value_3=field<const volatile float>(&frame,196);
    float value_4=field<const volatile float>(&frame,228);
    float value_5=field<const volatile float>(&frame,244);
    float value_6=field<const volatile float>(&frame,260);
    float value_7=field<const volatile float>(&frame,292);
    float value_8=field<const volatile float>(&frame,308);
    field<volatile float>(&frame,60)=value_0;
    float value_10=field<const volatile float>(&frame,356);
    field<volatile float>(&frame,52)=value_10;
    float value_12=field<const volatile float>(&frame,372);
    field<volatile float>(&frame,40)=value_12;
    float value_14=field<const volatile float>(&frame,388);
    field<volatile float>(&frame,36)=value_14;
    return value_12;
}

// File 0x01be00, text +0x01bc80.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01be00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord316 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,312);
    float value_1=field<const volatile float>(&frame,168);
    float value_2=field<const volatile float>(&frame,172);
    float value_3=field<const volatile float>(&frame,160);
    float value_4=field<const volatile float>(&frame,184);
    float value_5=field<const volatile float>(&frame,188);
    float value_6=field<const volatile float>(&frame,176);
    float value_7=field<const volatile float>(&frame,200);
    float value_8=field<const volatile float>(&frame,204);
    float value_9=field<const volatile float>(&frame,192);
    float value_10=field<const volatile float>(&frame,232);
    float value_11=field<const volatile float>(&frame,236);
    float value_12=field<const volatile float>(&frame,224);
    float value_13=field<const volatile float>(&frame,248);
    float value_14=field<const volatile float>(&frame,252);
    float value_15=field<const volatile float>(&frame,240);
    FloatQuad result={component_0, value_2, value_5, value_8};
    return result;
}

// File 0x01be54, text +0x01bcd4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01be54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord396 frame, float, float component_1, float component_2, float, float, float, float, float, float, float component_9, float, float, float component_12)
{
    float value_0=field<const volatile float>(&frame,328);
    field<volatile float>(&frame,28)=value_0;
    float value_2=field<const volatile float>(&frame,376);
    float value_3=field<const volatile float>(&frame,360);
    field<volatile float>(&frame,4)=value_2;
    float value_5=field<const volatile float>(&frame,392);
    field<volatile float>(&frame,20)=value_5;
    float value_7=field<const volatile float>(&frame,96);
    float value_8=field<const volatile float>(&frame,64);
    float value_9=component_1 + component_9 * value_7;
    float value_10=field<const volatile float>(&frame,8);
    float value_11=component_2 + component_12 * value_7;
    float value_12=field<const volatile float>(&frame,12);
    FloatTriple result={value_8, value_9, value_11};
    return result;
}

// File 0x01bec4, text +0x01bd44.
extern "C" float field_ro_evaluate_float_fields_at_01bec4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,60);
    return value_2;
}

// File 0x01bed4, text +0x01bd54.
extern "C" float field_ro_evaluate_float_fields_at_01bed4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,56);
    float value_3=field<const volatile float>(&frame,52);
    return value_3;
}

// File 0x01bee8, text +0x01bd68.
extern "C" float field_ro_evaluate_float_fields_at_01bee8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=field<const volatile float>(&frame,40);
    return value_1;
}

// File 0x01bf10, text +0x01bd90.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01bf10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0, float, float component_2, float, float, float, float, float, float, float, float component_10, float component_11, float, float component_13)
{
    float value_0=field<const volatile float>(&frame,104);
    float value_1=component_10 * component_0;
    float value_2=field<const volatile float>(&frame,32);
    float value_5=field<const volatile float>(&frame,104);
    float value_6=value_1 + component_11 * value_5;
    float value_7=value_6 + component_2;
    float value_8=field<const volatile float>(&frame,100);
    float value_9=component_13 * value_8;
    FloatTriple result={value_8, value_9, value_7};
    return result;
}

// File 0x01bf54, text +0x01bdd4.
extern "C" float field_ro_evaluate_float_fields_at_01bf54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,4);
    float value_3=field<const volatile float>(&frame,104);
    return value_3;
}

// File 0x01bf68, text +0x01bde8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_01bf68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float, float, float, float, float, float, float, float, float, float, float, float, float component_14)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=component_1 + component_14 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x01bf84, text +0x01be04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01bf84(float, float, float component_2, float, float component_4, float component_5, float component_6, float component_7, float component_8, float, float component_10, float, float component_12)
{
    float value_0=component_2 + component_12;
    float value_2=component_7 + component_4;
    float value_3=component_8 + component_5;
    float value_4=component_10 + component_6;
    FloatQuad result={value_4, value_3, value_0, value_2};
    return result;
}

// File 0x01bfb0, text +0x01be30.
extern "C" void field_ro_evaluate_float_fields_at_01bfb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord516 frame, float, float, float component_2, float component_3, float component_4, float component_5)
{
    field<volatile float>(&frame,80)=component_4;
    field<volatile float>(&frame,84)=component_2;
    field<volatile float>(&frame,88)=component_5;
    field<volatile float>(&frame,512)=component_3;
}

// File 0x01bfc4, text +0x01be44.
extern "C" void field_ro_evaluate_float_fields_at_01bfc4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord524 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,516)=component_1;
    field<volatile float>(&frame,520)=component_0;
}

// File 0x01cfa0, text +0x01ce20.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01cfa0(float component_0, float component_1, float component_2)
{
    float value_0=component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x01cfb8, text +0x01ce38.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01cfb8(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_2 + component_5 * component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x01d064, text +0x01cee4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01d064(float component_0, float component_1, float component_2, float, float, float, float, float, float component_8, float component_9)
{
    float value_0=component_1;
    float value_1=component_1 + component_8 * component_9;
    FloatQuad result={component_0, value_1, component_2, value_0};
    return result;
}

// File 0x01d0b4, text +0x01cf34.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01d0b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0, float, float, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_3=value_0 - component_3;
    FloatQuad result={component_0, value_0, value_1, value_3};
    return result;
}

// File 0x01d0c8, text +0x01cf48.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01d0c8(float component_0, float, float component_2, float component_3, float, float, float, float, float, float, float component_10, float component_11, float component_12)
{
    float value_0=component_2 - component_11;
    float value_1=component_10 - component_12;
    float value_2=component_3 * component_3;
    float value_3=value_2 + value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=sqrtf(value_4);
    FloatQuad result={component_0, value_5, value_0, value_4};
    return result;
}

// File 0x01d114, text +0x01cf94.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_01d114(uintptr_t owner_0, float component_0, float, float, float, float, float component_5)
{
    float value_0=component_0 - component_5;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),220);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x01d120, text +0x01cfa0.
extern "C" float field_ro_evaluate_float_fields_at_01d120(float component_0, float, float component_2)
{
    float value_0=component_0 + component_2;
    return value_0;
}

// File 0x01d138, text +0x01cfb8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_01d138(uintptr_t owner_0, float, float component_1, float component_2, float, float component_4)
{
    float value_0=component_4 - component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),220);
    FloatQuad result={value_0, component_1, component_2, value_1};
    return result;
}

// File 0x01d14c, text +0x01cfcc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_01d14c(uintptr_t owner_0, float component_0, float, float, float, float, float, float, float, float component_8, float component_9)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),224);
    float value_1=value_0 + component_8 * component_9;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x01ed54, text +0x01ebd4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_01ed54(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float, float, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),44);
    field<volatile float>(&frame,0)=component_2;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x01f1fc, text +0x01f07c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_01f1fc(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_0 * component_0;
    float value_3=sqrtf(value_2);
    FloatTriple result={value_3, component_1, value_2};
    return result;
}

// File 0x02022c, text +0x0200ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02022c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,28);
    float value_2=field<const volatile float>(&frame,32);
    float value_3=field<const volatile float>(&frame,36);
    FloatQuad result={value_3, value_2, value_1, value_0};
    return result;
}

// File 0x020a5c, text +0x0208dc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_020a5c(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x020a9c, text +0x02091c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_020a9c(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x020adc, text +0x02095c.
extern "C" float field_ro_evaluate_float_fields_at_020adc(float component_0, float, float, float, float, float, float component_6)
{
    float value_0=component_6 - component_0;
    return value_0;
}

// File 0x020ae4, text +0x020964.
extern "C" float field_ro_evaluate_float_fields_at_020ae4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    field<volatile float>(&frame,44)=component_4;
    field<volatile float>(&frame,48)=component_0;
    float value_3=component_3 * component_3;
    field<volatile float>(&frame,52)=component_5;
    float value_7=value_3 + component_2 * component_2;
    float value_8=value_7 + component_1 * component_1;
    float value_9=sqrtf(value_8);
    float value_10=fabsf(value_9);
    return value_10;
}

// File 0x020b28, text +0x0209a8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_020b28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,44);
    field<volatile float>(&frame,20)=value_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x020b34, text +0x0209b4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_020b34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,48);
    field<volatile float>(&frame,24)=value_0;
    float value_2=field<const volatile float>(&frame,52);
    field<volatile float>(&frame,28)=value_2;
    FloatQuad result={component_0, component_1, value_2, value_0};
    return result;
}

// File 0x020bcc, text +0x020a4c.
extern "C" float field_ro_evaluate_float_fields_at_020bcc(float component_0, float component_1)
{
    float value_0=component_0 + component_1 * component_1;
    return value_0;
}

// File 0x020c3c, text +0x020abc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_020c3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    float value_0=field<const volatile float>(&frame,44);
    field<volatile float>(&frame,4)=value_0;
    float value_2=value_0 * value_0;
    float value_3=field<const volatile float>(&frame,52);
    field<volatile float>(&frame,12)=value_3;
    FloatPair result={value_3, value_2};
    return result;
}

// File 0x020cc8, text +0x020b48.
extern "C" float field_ro_evaluate_float_fields_at_020cc8(float component_0, float, float, float component_3)
{
    float value_0=component_0 * component_3;
    return value_0;
}

// File 0x020d34, text +0x020bb4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_020d34(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 - component_3;
    float value_1=component_1 - component_5;
    float value_2=component_2 - component_4;
    float value_3=value_0 * value_0;
    float value_4=value_3 + value_2 * value_2;
    float value_5=value_4 + value_1 * value_1;
    float value_6=sqrtf(value_5);
    FloatPair result={value_6, value_5};
    return result;
}

// File 0x020da8, text +0x020c28.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_020da8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    float value_0=field<const volatile float>(&frame,64);
    field<volatile float>(&frame,0)=value_0;
    float value_2=value_0 * value_0;
    float value_3=field<const volatile float>(&frame,72);
    field<volatile float>(&frame,8)=value_3;
    FloatPair result={value_3, value_2};
    return result;
}

// File 0x020e38, text +0x020cb8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_020e38(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_0 + component_2 * component_5;
    float value_1=value_0 / component_1;
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x020e44, text +0x020cc4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_020e44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,8);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x020e84, text +0x020d04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_020e84(uintptr_t, uintptr_t owner_1, uintptr_t owner_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    FloatQuad result={value_2, value_0, value_3, value_1};
    return result;
}

// File 0x020eb4, text +0x020d34.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_020eb4(float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x020ecc, text +0x020d4c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_020ecc(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_3=value_0 + value_1;
    FloatQuad result={value_1, component_1, value_2, value_3};
    return result;
}

// File 0x02105c, text +0x020edc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02105c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,136)=component_2;
    field<volatile float>(&frame,32)=component_2;
    float value_2=component_2 * component_2;
    FloatTriple result={component_0, component_1, value_2};
    return result;
}

// File 0x02107c, text +0x020efc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02107c(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0 * component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02108c, text +0x020f0c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02108c(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_1 * component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0210bc, text +0x020f3c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0210bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,136);
    field<volatile float>(&frame,32)=value_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0210c8, text +0x020f48.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0210c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,140);
    field<volatile float>(&frame,36)=value_0;
    float value_2=field<const volatile float>(&frame,144);
    field<volatile float>(&frame,40)=value_2;
    FloatQuad result={component_0, component_1, value_0, value_2};
    return result;
}

// File 0x0210f4, text +0x020f74.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0210f4(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    FloatQuad result={component_0, value_0, value_1, value_2};
    return result;
}

// File 0x021110, text +0x020f90.
extern "C" float field_ro_evaluate_float_fields_at_021110(float, float, float component_2, float, float component_4)
{
    float value_1=component_2 - component_4;
    return value_1;
}

// File 0x0211bc, text +0x02103c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0211bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame)
{
    float value_0=field<const volatile float>(&frame,136);
    field<volatile float>(&frame,52)=value_0;
    float value_2=value_0 * value_0;
    float value_3=field<const volatile float>(&frame,144);
    field<volatile float>(&frame,60)=value_3;
    FloatPair result={value_3, value_2};
    return result;
}

// File 0x0214d0, text +0x021350.
extern "C" void field_ro_evaluate_float_fields_at_0214d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0)
{
    field<volatile float>(&frame,48)=component_0;
}

// File 0x021538, text +0x0213b8.
extern "C" float field_ro_evaluate_float_fields_at_021538(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    float value_0=component_0 - component_1 * component_5;
    float value_1=component_8 + component_4 * component_3;
    float value_2=component_7 + component_2 * component_5;
    float value_3=component_9 + component_1 * component_6;
    float value_4=value_0 - component_4 * component_6;
    float value_5=value_1 - component_2 * component_6;
    float value_6=value_2 - component_1 * component_3;
    float value_7=value_3 - component_4 * component_5;
    float value_8=value_4 - component_2 * component_3;
    field<volatile float>(&frame,56)=value_5;
    field<volatile float>(&frame,60)=value_6;
    field<volatile float>(&frame,64)=value_7;
    field<volatile float>(&frame,68)=value_8;
    return value_8;
}

// File 0x023148, text +0x022fc8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_023148(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=value_0 * value_0;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    FloatQuad result={component_0, value_2, value_0, value_3};
    return result;
}

// File 0x02317c, text +0x022ffc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02317c(float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_3 + component_6 * component_6;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02318c, text +0x02300c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02318c(float, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_1 * component_1;
    float value_1=value_0 + component_4 * component_4;
    float value_2=component_5 / value_1;
    float value_3=component_2 * value_2;
    float value_5=component_1 * value_2;
    float value_6=component_2 * value_3;
    float value_11=component_4 * value_5;
    float value_14=component_2 * value_5;
    FloatQuad result={value_14, value_11, component_2, value_6};
    return result;
}

// File 0x0231cc, text +0x02304c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0231cc(float component_0, float component_1, float, float, float, float, float component_6, float, float component_8, float component_9)
{
    float value_2=component_8 - component_9;
    float value_6=component_0 - component_6;
    float value_7=component_8 + component_9;
    FloatQuad result={value_7, component_1, value_2, value_6};
    return result;
}

// File 0x0231fc, text +0x02307c.
extern "C" void field_ro_evaluate_float_fields_at_0231fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float, float, float, float, float, float, float, float component_7, float component_8)
{
    field<volatile float>(&frame,40)=component_8;
    field<volatile float>(&frame,44)=component_7;
}

// File 0x023208, text +0x023088.
extern "C" void field_ro_evaluate_float_fields_at_023208(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float, float component_2, float component_3, float component_4)
{
    field<volatile float>(&frame,48)=component_4;
    field<volatile float>(&frame,64)=component_2;
    field<volatile float>(&frame,72)=component_3;
}

// File 0x023304, text +0x023184.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_023304(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,36);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x0236a0, text +0x023520.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0236a0(uintptr_t owner_0, uintptr_t owner_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    float value_6=value_0 - value_3;
    float value_7=value_1 - value_4;
    float value_8=value_2 - value_5;
    FloatQuad result={value_5, value_8, value_7, value_6};
    return result;
}

// File 0x0236c8, text +0x023548.
extern "C" float field_ro_evaluate_float_fields_at_0236c8(float, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_3;
    float value_1=value_0 + component_2 * component_2;
    float value_2=value_1 + component_1 * component_1;
    return value_2;
}

// File 0x0236dc, text +0x02355c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0236dc(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_1 * component_0;
    FloatQuad result={component_0, value_2, value_1, value_0};
    return result;
}

// File 0x02447c, text +0x0242fc.
extern "C" void field_ro_evaluate_float_fields_at_02447c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0)
{
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
}

// File 0x024d28, text +0x024ba8.
extern "C" void field_ro_evaluate_float_fields_at_024d28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
}

// File 0x024dec, text +0x024c6c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_024dec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_1;
    float value_1=component_4 + component_0;
    float value_2=component_5 + component_2;
    field<volatile float>(&frame,12)=value_0;
    field<volatile float>(&frame,16)=value_1;
    field<volatile float>(&frame,20)=value_2;
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x024e20, text +0x024ca0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_024e20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_2;
    float value_1=component_4 + component_1;
    float value_2=component_5 + component_0;
    field<volatile float>(&frame,12)=value_0;
    field<volatile float>(&frame,16)=value_1;
    field<volatile float>(&frame,20)=value_2;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x024e5c, text +0x024cdc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_024e5c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 - component_5;
    float value_1=component_0 - component_4;
    float value_2=component_1 - component_2;
    FloatQuad result={value_1, component_1, value_2, value_0};
    return result;
}

// File 0x024e6c, text +0x024cec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_024e6c(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_3 * component_1;
    float value_1=component_0 * component_1;
    float value_2=component_2 * component_1;
    float value_3=component_5;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    FloatQuad result={value_1, value_2, value_3, value_0};
    return result;
}

// File 0x024e88, text +0x024d08.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_024e88(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_3;
    float value_1=component_5 + component_0;
    float value_2=component_4 + component_1;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x024e98, text +0x024d18.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_024e98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_3;
    float value_1=component_0 + component_4;
    float value_2=component_1 + component_5;
    field<volatile float>(&frame,12)=value_0;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x02a23c, text +0x02a0bc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a23c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,36);
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x02a24c, text +0x02a0cc.
extern "C" float field_ro_evaluate_float_fields_at_02a24c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame)
{
    float value_0=field<const volatile float>(&frame,4);
    return value_0;
}

// File 0x02a26c, text +0x02a0ec.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a26c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,40);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02a274, text +0x02a0f4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a274(float component_0, float component_1)
{
    float value_0=component_1 * component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02a284, text +0x02a104.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a284(float component_0, float component_1, float component_2)
{
    float value_0=sqrtf(component_2);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02a360, text +0x02a1e0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a360(float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_2;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02a368, text +0x02a1e8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a368(float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02a374, text +0x02a1f4.
extern "C" float field_ro_evaluate_float_fields_at_02a374(float component_0, float component_1, float, float component_3)
{
    float value_0=component_0 + component_3 * component_1;
    return value_0;
}

// File 0x02a38c, text +0x02a20c.
extern "C" float field_ro_evaluate_float_fields_at_02a38c(float component_0)
{
    float value_0=fabsf(component_0);
    return value_0;
}

// File 0x02a46c, text +0x02a2ec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a46c(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_1=component_1 * component_4;
    float value_2=component_2 * component_4;
    float value_3=component_5 * component_4;
    float value_10=value_3 * value_1;
    FloatQuad result={component_0, value_1, value_2, value_10};
    return result;
}

// File 0x02a4b8, text +0x02a338.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a4b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float, float, float, float component_8)
{
    float value_0=component_2 - component_4 * component_1;
    float value_2=component_8 + component_3;
    field<volatile float>(&frame,8)=value_0;
    FloatQuad result={component_0, component_1, value_0, value_2};
    return result;
}

// File 0x02a4e0, text +0x02a360.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a4e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float, float, float, float, float, float, float component_13)
{
    field<volatile float>(&frame,24)=component_13;
    float value_1=component_3 - component_6 * component_1;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x02a504, text +0x02a384.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02a504(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6, float, float component_8, float component_9, float, float, float component_12)
{
    field<volatile float>(&frame,40)=component_4;
    field<volatile float>(&frame,12)=component_8;
    field<volatile float>(&frame,28)=component_3;
    field<volatile float>(&frame,44)=component_6;
    field<volatile float>(&frame,16)=component_12;
    field<volatile float>(&frame,32)=component_9;
    field<volatile float>(&frame,48)=component_5;
    float value_7=fabsf(component_1);
    FloatPair result={component_0, value_7};
    return result;
}

// File 0x02a530, text +0x02a3b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a530(float component_0, float, float component_2, float, float, float, float, float, float component_8)
{
    float value_1=component_2 * component_0;
    float value_2=component_8 * component_0;
    FloatTriple result={component_0, value_1, value_2};
    return result;
}

// File 0x02a540, text +0x02a3c0.
extern "C" void field_ro_evaluate_float_fields_at_02a540(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(&frame,16)=component_7;
}

// File 0x02a578, text +0x02a3f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a578(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float, float, float component_3, float, float, float, float, float, float component_9)
{
    float value_0=component_3 * component_0;
    float value_1=field<const volatile float>(&frame,20);
    float value_2=component_9 * component_0;
    FloatQuad result={component_0, value_1, value_0, value_2};
    return result;
}

// File 0x02a588, text +0x02a408.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02a588(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float, float, float, float, float, float, float, float, float, float, float, float component_13)
{
    float value_0=component_1 * component_0;
    field<volatile float>(&frame,20)=value_0;
    float value_2=component_13 * component_0;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x02a598, text +0x02a418.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02a598(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float, float, float, float, float component_5, float component_6)
{
    float value_0=component_5 * component_0;
    float value_1=field<const volatile float>(&frame,36);
    float value_2=component_6 * component_0;
    FloatQuad result={component_0, value_1, value_2, value_0};
    return result;
}

// File 0x02a5a8, text +0x02a428.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02a5a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_1 * component_0;
    field<volatile float>(&frame,36)=value_0;
    float value_2=component_4 * component_0;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x02a5b8, text +0x02a438.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02a5b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,52);
    float value_1=value_0 * component_0;
    field<volatile float>(&frame,52)=value_1;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x02a5d8, text +0x02a458.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a5d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,8);
    float value_3=field<const volatile float>(&frame,24);
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x02a608, text +0x02a488.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a608(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 + component_5;
    float value_1=component_2 + component_3;
    float value_2=component_1 + component_4;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x02a7f4, text +0x02a674.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a7f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,60);
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x02a804, text +0x02a684.
extern "C" float field_ro_evaluate_float_fields_at_02a804(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    return value_0;
}

// File 0x02a81c, text +0x02a69c.
extern "C" float field_ro_evaluate_float_fields_at_02a81c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    float value_0=field<const volatile float>(&frame,56);
    return value_0;
}

// File 0x02a828, text +0x02a6a8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02a828(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,64);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02a89c, text +0x02a71c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02a89c(float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x02a8a4, text +0x02a724.
extern "C" float field_ro_evaluate_float_fields_at_02a8a4(float component_0, float, float component_2)
{
    float value_0=component_0 * component_2;
    return value_0;
}

// File 0x02a8b4, text +0x02a734.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02a8b4(float component_0, float component_1, float, float component_3, float component_4)
{
    float value_0=component_1 + component_4 * component_3;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x02adf8, text +0x02ac78.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02adf8(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 - component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),76);
    float value_2=component_2 * component_2;
    float value_3=value_2 + component_0 * component_0;
    float value_4=value_3 + value_0 * value_0;
    float value_5=sqrtf(value_4);
    FloatQuad result={value_5, value_0, value_4, value_1};
    return result;
}

// File 0x02bab0, text +0x02b930.
extern "C" float field_ro_evaluate_float_fields_at_02bab0(float component_0)
{
    float value_0=-component_0;
    return value_0;
}

// File 0x02bb34, text +0x02b9b4.
extern "C" void field_ro_evaluate_float_fields_at_02bb34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float, float, float component_2, float component_3)
{
    field<volatile float>(&frame,32)=component_2;
    field<volatile float>(&frame,44)=component_3;
}

// File 0x02be90, text +0x02bd10.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02be90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 + component_5;
    float value_1=component_1 + component_3;
    float value_2=component_2 + component_4;
    field<volatile float>(&frame,84)=value_0;
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x02bf84, text +0x02be04.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02bf84(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 + component_5;
    float value_1=component_1 + component_3;
    float value_2=component_2 + component_4;
    field<volatile float>(&frame,124)=value_0;
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x02c14c, text +0x02bfcc.
extern "C" float field_ro_evaluate_float_fields_at_02c14c(float component_0, float, float, float component_3)
{
    float value_0=component_3 + component_0;
    return value_0;
}

// File 0x02c154, text +0x02bfd4.
extern "C" void field_ro_evaluate_float_fields_at_02c154(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,16)=component_1;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_2;
}

// File 0x02c308, text +0x02c188.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02c308(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    float value_1=component_0;
    float value_2=value_0 + value_1 * value_1;
    float value_3=component_1;
    float value_4=value_2 + value_3 * value_3;
    FloatQuad result={component_0, component_1, component_2, value_4};
    return result;
}

// File 0x02c32c, text +0x02c1ac.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02c32c(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02c4e4, text +0x02c364.
extern "C" void field_ro_evaluate_float_fields_at_02c4e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord280 frame, float component_0)
{
    field<volatile float>(&frame,276)=component_0;
}

// File 0x02c550, text +0x02c3d0.
extern "C" void field_ro_evaluate_float_fields_at_02c550(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float component_0)
{
    field<volatile float>(&frame,96)=component_0;
}

// File 0x02c5a8, text +0x02c428.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02c5a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0, float component_1, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,84)=component_6;
    float value_2=component_0 + component_1;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x02c5b8, text +0x02c438.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02c5b8(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_3 + component_5;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x02c70c, text +0x02c58c.
extern "C" float field_ro_evaluate_float_fields_at_02c70c(float component_0, float component_1, float, float, float component_4, float component_5)
{
    float value_0=component_5 * component_5;
    float value_1=component_0 - component_1;
    float value_2=value_0 + component_4 * component_4;
    float value_3=value_2 + value_1 * value_1;
    float value_4=sqrtf(value_3);
    return value_4;
}

// File 0x02c804, text +0x02c684.
extern "C" void field_ro_evaluate_float_fields_at_02c804(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,96)=component_6;
}

// File 0x02c818, text +0x02c698.
extern "C" float field_ro_evaluate_float_fields_at_02c818(float, float, float, float component_3, float component_4, float component_5)
{
    float value_0=component_5 * component_5;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_4 * component_4;
    return value_2;
}

// File 0x02c82c, text +0x02c6ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02c82c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_5 * component_0;
    float value_1=component_3 * component_0;
    float value_2=component_4 * component_0;
    field<volatile float>(&frame,84)=value_0;
    float value_4=value_0 * component_6;
    field<volatile float>(&frame,88)=value_1;
    field<volatile float>(&frame,92)=value_2;
    field<volatile float>(&frame,128)=value_0;
    field<volatile float>(&frame,132)=value_1;
    field<volatile float>(&frame,136)=value_2;
    float value_10=value_4 + value_1 * component_1;
    float value_11=value_10 + value_2 * component_2;
    FloatQuad result={value_11, component_1, component_2, value_2};
    return result;
}

// File 0x02c90c, text +0x02c78c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02c90c(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_3=value_0 * value_0;
    FloatQuad result={component_0, value_1, value_2, value_3};
    return result;
}

// File 0x02c920, text +0x02c7a0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02c920(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    float value_0=field<const volatile float>(&frame,36);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x02c934, text +0x02c7b4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02c934(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(&frame,40);
    float value_1=component_3 + component_1 * component_1;
    float value_2=value_1 + value_0 * value_0;
    FloatQuad result={value_0, component_1, component_2, value_2};
    return result;
}

// File 0x02c948, text +0x02c7c8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02c948(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float, float component_7)
{
    float value_0=component_4 * component_3;
    float value_1=component_1 * component_3;
    float value_2=component_0 * component_3;
    float value_3=component_5 * component_5;
    field<volatile float>(&frame,96)=value_0;
    field<volatile float>(&frame,100)=value_1;
    field<volatile float>(&frame,104)=value_2;
    field<volatile float>(&frame,32)=value_0;
    float value_8=value_3 + component_7 * component_7;
    field<volatile float>(&frame,36)=value_1;
    field<volatile float>(&frame,40)=value_2;
    float value_11=value_8 + component_2 * component_2;
    FloatQuad result={value_11, value_1, component_2, value_2};
    return result;
}

// File 0x02c980, text +0x02c800.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02c980(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0=component_5 * component_6;
    float value_1=component_7 * component_6;
    float value_2=component_2 * component_6;
    field<volatile float>(&frame,84)=value_0;
    float value_4=component_4 * value_0;
    field<volatile float>(&frame,88)=value_1;
    field<volatile float>(&frame,92)=value_2;
    float value_7=value_4 + component_1 * value_1;
    float value_8=value_7 + component_3 * value_2;
    FloatTriple result={value_8, component_1, value_2};
    return result;
}

// File 0x02c9fc, text +0x02c87c.
extern "C" void field_ro_evaluate_float_fields_at_02c9fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0)
{
    field<volatile float>(&frame,104)=component_0;
}

// File 0x02ca30, text +0x02c8b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02ca30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord308 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_1 + component_3;
    float value_1=component_0 + component_4;
    float value_2=component_2 + component_5;
    field<volatile float>(&frame,296)=value_0;
    field<volatile float>(&frame,300)=value_1;
    field<volatile float>(&frame,304)=value_2;
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x02cafc, text +0x02c97c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02cafc(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_3;
    float value_1=component_1 + component_4;
    float value_2=component_0 + component_5;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x02cb2c, text +0x02c9ac.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02cb2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_2 / component_4;
    field<volatile float>(&frame,84)=value_0;
    float value_2=component_1 / component_4;
    field<volatile float>(&frame,88)=value_2;
    float value_4=component_3 / component_4;
    field<volatile float>(&frame,92)=value_4;
    FloatTriple result={value_0, value_4, value_2};
    return result;
}

// File 0x02d5d0, text +0x02d450.
extern "C" void field_ro_evaluate_float_fields_at_02d5d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    field<volatile float>(&frame,16)=component_0;
}

// File 0x02de14, text +0x02dc94.
extern "C" void field_ro_evaluate_float_fields_at_02de14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0)
{
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_0;
    field<volatile float>(&frame,48)=component_0;
}

// File 0x02e3b0, text +0x02e230.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02e3b0(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x02f0a8, text +0x02ef28.
extern "C" void field_ro_evaluate_float_fields_at_02f0a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0)
{
    field<volatile float>(&frame,116)=component_0;
}

// File 0x02f0b0, text +0x02ef30.
extern "C" void field_ro_evaluate_float_fields_at_02f0b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0)
{
    field<volatile float>(&frame,120)=component_0;
}

// File 0x02f0b8, text +0x02ef38.
extern "C" void field_ro_evaluate_float_fields_at_02f0b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0)
{
    field<volatile float>(&frame,128)=component_0;
    field<volatile float>(&frame,136)=component_0;
}

// File 0x02f0c4, text +0x02ef44.
extern "C" void field_ro_evaluate_float_fields_at_02f0c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame, float component_0)
{
    field<volatile float>(&frame,144)=component_0;
    field<volatile float>(&frame,148)=component_0;
    field<volatile float>(&frame,160)=component_0;
}

// File 0x02f0dc, text +0x02ef5c.
extern "C" void field_ro_evaluate_float_fields_at_02f0dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord176 frame, float component_0, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,168)=component_0;
    field<volatile float>(&frame,172)=component_6;
}

// File 0x02f0e8, text +0x02ef68.
extern "C" void field_ro_evaluate_float_fields_at_02f0e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float, float, float, float component_3, float, float component_5)
{
    field<volatile float>(&frame,112)=component_5;
    field<volatile float>(&frame,124)=component_3;
}

// File 0x02f0f4, text +0x02ef74.
extern "C" void field_ro_evaluate_float_fields_at_02f0f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame, float, float component_1, float component_2, float, float component_4)
{
    field<volatile float>(&frame,132)=component_4;
    field<volatile float>(&frame,140)=component_2;
    field<volatile float>(&frame,152)=component_1;
}

// File 0x02f104, text +0x02ef84.
extern "C" void field_ro_evaluate_float_fields_at_02f104(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord160 frame, float, float component_1)
{
    field<volatile float>(&frame,156)=component_1;
}

// File 0x02f3cc, text +0x02f24c.
extern "C" void field_ro_evaluate_float_fields_at_02f3cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
}

// File 0x02f3e4, text +0x02f264.
extern "C" void field_ro_evaluate_float_fields_at_02f3e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    field<volatile float>(&frame,36)=component_0;
}

// File 0x02f418, text +0x02f298.
extern "C" void field_ro_evaluate_float_fields_at_02f418(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1)
{
    field<volatile float>(&frame,16)=component_1;
    field<volatile float>(&frame,20)=component_1;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,32)=component_1;
    field<volatile float>(&frame,36)=component_1;
    field<volatile float>(&frame,40)=component_1;
}

// File 0x02f4b8, text +0x02f338.
extern "C" float field_ro_evaluate_float_fields_at_02f4b8(float, float component_1, float component_2)
{
    float value_0=component_1 / component_2;
    return value_0;
}

// File 0x02f5e4, text +0x02f464.
extern "C" void field_ro_evaluate_float_fields_at_02f5e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0)
{
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
}

// File 0x02fd10, text +0x02fb90.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02fd10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,24);
    float value_2=field<const volatile float>(&frame,16);
    float value_3=field<const volatile float>(&frame,32);
    float value_4=value_0 - value_1;
    FloatQuad result={value_2, value_4, value_3, value_1};
    return result;
}

// File 0x02fd30, text +0x02fbb0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02fd30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,8)=component_1;
    float value_1=component_1 * component_1;
    field<volatile float>(&frame,16)=component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x02fd54, text +0x02fbd4.
extern "C" float field_ro_evaluate_float_fields_at_02fd54(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    float value_0=field<const volatile float>(&frame,48);
    return value_0;
}

// File 0x02fd6c, text +0x02fbec.
extern "C" float field_ro_evaluate_float_fields_at_02fd6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0)
{
    field<volatile float>(&frame,104)=component_0;
    float value_1=field<const volatile float>(&frame,52);
    float value_2=-value_1;
    field<volatile float>(&frame,108)=value_2;
    float value_4=field<const volatile float>(&frame,56);
    float value_5=-value_4;
    field<volatile float>(&frame,112)=value_5;
    return value_5;
}

// File 0x02fdb8, text +0x02fc38.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02fdb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,16);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x02fdd0, text +0x02fc50.
extern "C" float field_ro_evaluate_float_fields_at_02fdd0(float component_0, float component_1, float, float component_3)
{
    float value_0=component_0 + component_3 * component_3;
    float value_1=value_0 + component_1 * component_1;
    return value_1;
}

// File 0x02fde0, text +0x02fc60.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02fde0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_0;
    float value_1=component_3 * component_0;
    float value_2=component_1 * component_0;
    FloatQuad result={component_0, value_2, value_0, value_1};
    return result;
}

// File 0x02fdf0, text +0x02fc70.
extern "C" void field_ro_evaluate_float_fields_at_02fdf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float, float component_1)
{
    field<volatile float>(&frame,16)=component_1;
}

// File 0x02fe10, text +0x02fc90.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02fe10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,8);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x02fe30, text +0x02fcb0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_02fe30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float component_0, float, float component_2, float component_3)
{
    field<volatile float>(&frame,64)=component_0;
    float value_1=component_0 * component_0;
    field<volatile float>(&frame,68)=component_3;
    field<volatile float>(&frame,72)=component_2;
    float value_4=value_1 + component_3 * component_3;
    float value_5=value_4 + component_2 * component_2;
    FloatPair result={component_0, value_5};
    return result;
}

// File 0x02fe68, text +0x02fce8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_02fe68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_0 * component_1;
    float value_1=component_3 * component_1;
    float value_2=component_2 * component_1;
    field<volatile float>(&frame,64)=value_0;
    FloatQuad result={value_0, value_2, component_2, value_1};
    return result;
}

// File 0x02fe7c, text +0x02fcfc.
extern "C" void field_ro_evaluate_float_fields_at_02fe7c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float component_1, float, float component_3)
{
    field<volatile float>(&frame,68)=component_3;
    field<volatile float>(&frame,72)=component_1;
}

// File 0x02fee4, text +0x02fd64.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_02fee4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,68);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x031084, text +0x030f04.
extern "C" float field_ro_evaluate_float_fields_at_031084(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    return value_0;
}

// File 0x031660, text +0x0314e0.
extern "C" float field_ro_evaluate_float_fields_at_031660(float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    return value_0;
}

// File 0x03252c, text +0x0323ac.
extern "C" void field_ro_evaluate_float_fields_at_03252c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float component_1)
{
    field<volatile float>(&frame,72)=component_1;
}

// File 0x032534, text +0x0323b4.
extern "C" void field_ro_evaluate_float_fields_at_032534(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float, float component_1)
{
    field<volatile float>(&frame,80)=component_1;
}

// File 0x032870, text +0x0326f0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_032870(float component_0, float, float, float, float component_4, float component_5, float component_6)
{
    float value_0=component_4 * component_0;
    float value_1=component_4 * component_5;
    float value_2=component_4 * component_6;
    FloatQuad result={component_0, value_0, value_1, value_2};
    return result;
}

// File 0x03288c, text +0x03270c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03288c(float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    float value_1=component_1 + component_9 * component_6;
    float value_2=component_2 + component_7 * component_0;
    float value_3=component_3 + component_8 * component_5;
    float value_5=value_1 - component_7 * component_5;
    float value_6=value_2 - component_8 * component_6;
    float value_7=value_3 - component_9 * component_0;
    FloatQuad result={component_0, value_5, value_6, value_7};
    return result;
}

// File 0x033360, text +0x0331e0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_033360(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 - component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0335e0, text +0x033460.
extern "C" void field_ro_evaluate_float_fields_at_0335e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0)
{
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,44)=component_0;
    field<volatile float>(&frame,48)=component_0;
    field<volatile float>(&frame,52)=component_0;
    field<volatile float>(&frame,56)=component_0;
    field<volatile float>(&frame,60)=component_0;
    field<volatile float>(&frame,64)=component_0;
}

// File 0x033764, text +0x0335e4.
extern "C" void field_ro_evaluate_float_fields_at_033764(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
}

// File 0x033a08, text +0x033888.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_033a08(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float, float, float component_2)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,20);
    float value_2=field<const volatile float>(&frame,12);
    FloatQuad result={value_2, value_0, component_2, value_1};
    return result;
}

// File 0x033a18, text +0x033898.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_033a18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,16);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x033a28, text +0x0338a8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_033a28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_1;
    field<volatile float>(&frame,20)=value_0;
    float value_2=field<const volatile float>(&frame,24);
    float value_3=value_2 + component_0;
    field<volatile float>(&frame,24)=value_3;
    float value_5=field<const volatile float>(&frame,28);
    float value_6=value_5 + component_2;
    field<volatile float>(&frame,28)=value_6;
    FloatPair result={value_6, value_2};
    return result;
}

// File 0x033aa0, text +0x033920.
extern "C" float field_ro_evaluate_float_fields_at_033aa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    field<volatile float>(&frame,20)=value_0;
    return value_0;
}

// File 0x033ab4, text +0x033934.
extern "C" float field_ro_evaluate_float_fields_at_033ab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    field<volatile float>(&frame,8)=value_0;
    return value_0;
}

// File 0x033ac0, text +0x033940.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_033ac0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,24);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x033ac8, text +0x033948.
extern "C" float field_ro_evaluate_float_fields_at_033ac8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    field<volatile float>(&frame,24)=value_0;
    return value_0;
}

// File 0x033ad4, text +0x033954.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_033ad4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,12);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x033e84, text +0x033d04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_033e84(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_1=component_2 - component_1;
    FloatQuad result={component_0, component_1, value_1, value_0};
    return result;
}

// File 0x033e90, text +0x033d10.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_033e90(float component_0, float component_1, float, float component_3)
{
    float value_0=component_3 - component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x033ec0, text +0x033d40.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_033ec0(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_1 - component_5;
    float value_1=component_0 - component_3;
    float value_2=component_2 - component_4;
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x033f28, text +0x033da8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_033f28(uintptr_t, uintptr_t owner_1, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),260);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),268);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),264);
    FloatQuad result={component_0, value_1, value_2, value_0};
    return result;
}

// File 0x033fa8, text +0x033e28.
extern "C" float field_ro_evaluate_float_fields_at_033fa8(uintptr_t owner_0, float, float, float, float, float component_4, float component_5)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_1=component_5 * component_5;
    float value_2=value_1 + value_0 * value_0;
    float value_3=value_2 + component_4 * component_4;
    return value_3;
}

// File 0x034028, text +0x033ea8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_034028(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_3;
    float value_1=component_1 + component_4;
    float value_2=component_0 + component_5;
    field<volatile float>(&frame,0)=value_0;
    field<volatile float>(&frame,4)=value_1;
    field<volatile float>(&frame,8)=value_2;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x034048, text +0x033ec8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_034048(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_3;
    float value_1=component_1 + component_4;
    float value_2=component_0 + component_5;
    field<volatile float>(&frame,12)=value_0;
    field<volatile float>(&frame,16)=value_1;
    field<volatile float>(&frame,20)=value_2;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x034088, text +0x033f08.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034088(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    field<volatile float>(&frame,12)=value_0;
    float value_2=field<const volatile float>(&frame,16);
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x034098, text +0x033f18.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034098(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    field<volatile float>(&frame,16)=value_0;
    float value_2=field<const volatile float>(&frame,20);
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x0340a8, text +0x033f28.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0340a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    field<volatile float>(&frame,20)=value_0;
    float value_2=field<const volatile float>(&frame,0);
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x0340b8, text +0x033f38.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0340b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    field<volatile float>(&frame,0)=value_0;
    float value_2=field<const volatile float>(&frame,4);
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x0340c8, text +0x033f48.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0340c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    field<volatile float>(&frame,4)=value_0;
    float value_2=field<const volatile float>(&frame,8);
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x0340d8, text +0x033f58.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0340d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    field<volatile float>(&frame,8)=value_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x034264, text +0x0340e4.
extern "C" float field_ro_evaluate_float_fields_at_034264(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame)
{
    float value_0=field<const volatile float>(&frame,128);
    return value_0;
}

// File 0x034298, text +0x034118.
extern "C" float field_ro_evaluate_float_fields_at_034298(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame)
{
    float value_0=field<const volatile float>(&frame,132);
    return value_0;
}

// File 0x0342b4, text +0x034134.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0342b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float, float, float component_2)
{
    float value_0=field<const volatile float>(&frame,68);
    float value_1=field<const volatile float>(&frame,56);
    float value_2=field<const volatile float>(&frame,28);
    float value_3=field<const volatile float>(&frame,32);
    float value_4=field<const volatile float>(&frame,64);
    float value_5=value_0 + value_1 * value_2;
    float value_6=field<const volatile float>(&frame,60);
    float value_7=field<const volatile float>(&frame,80);
    FloatQuad result={value_6, value_5, component_2, value_2};
    return result;
}

// File 0x0342d8, text +0x034158.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0342d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_0 * component_4;
    float value_1=field<const volatile float>(&frame,36);
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x0342ec, text +0x03416c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0342ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_2 + component_5 * component_0;
    float value_1=field<const volatile float>(&frame,72);
    float value_2=component_1 + value_0;
    float value_3=field<const volatile float>(&frame,84);
    float value_4=value_3 + value_1 * component_3;
    float value_5=field<const volatile float>(&frame,76);
    float value_6=value_5 * component_4;
    float value_7=value_6 + component_6 * component_0;
    float value_8=field<const volatile float>(&frame,88);
    float value_9=value_4 + value_7;
    float value_10=field<const volatile float>(&frame,100);
    float value_12=field<const volatile float>(&frame,92);
    float value_13=value_12 * component_4;
    float value_14=field<const volatile float>(&frame,96);
    field<volatile float>(&frame,28)=value_2;
    FloatQuad result={component_0, value_9, value_2, value_13};
    return result;
}

// File 0x03432c, text +0x0341ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03432c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    field<volatile float>(&frame,32)=component_1;
    float value_1=component_3 + component_4 * component_0;
    float value_2=component_5 + value_1;
    field<volatile float>(&frame,36)=value_2;
    float value_4=field<const volatile float>(&frame,148);
    FloatQuad result={value_2, component_1, component_2, value_4};
    return result;
}

// File 0x034368, text +0x0341e8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_034368(float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    float value_0=component_10 - component_7 * component_1;
    float value_1=component_4 + component_7 * component_0;
    float value_3=component_9 + component_6 * component_1;
    float value_4=value_0 - component_8 * component_0;
    float value_5=value_1 - component_8 * component_1;
    float value_7=-component_8;
    float value_8=value_3 - component_7 * component_2;
    float value_9=-component_6;
    float value_10=-component_7;
    float value_11=value_4 * value_7;
    float value_12=value_4 * value_9;
    float value_13=value_4 * value_10;
    float value_14=value_11 + value_8 * component_3;
    float value_15=value_12 + value_5 * component_3;
    FloatTriple result={value_15, value_13, value_14};
    return result;
}

// File 0x0343a8, text +0x034228.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0343a8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    float value_0=component_1 + component_5 * component_3;
    float value_1=component_2 + component_4 * component_7;
    float value_2=component_0 + component_5 * component_8;
    float value_3=value_0 + component_9 * component_6;
    float value_4=value_1 - component_5 * component_6;
    float value_5=value_2 - component_9 * component_7;
    float value_6=value_3 - component_4 * component_8;
    FloatTriple result={value_5, value_6, value_4};
    return result;
}

// File 0x034404, text +0x034284.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034404(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,152);
    float value_1=value_0 * component_0;
    field<volatile float>(&frame,152)=value_1;
    float value_3=field<const volatile float>(&frame,156);
    float value_4=value_3 * component_0;
    field<volatile float>(&frame,156)=value_4;
    float value_6=field<const volatile float>(&frame,160);
    float value_7=value_6 * component_0;
    field<volatile float>(&frame,160)=value_7;
    FloatPair result={value_7, value_6};
    return result;
}

// File 0x034624, text +0x0344a4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034624(float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_1;
    float value_1=component_2 * component_1;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x034664, text +0x0344e4.
extern "C" float field_ro_evaluate_float_fields_at_034664(float component_0, float, float component_2, float, float, float, float component_6)
{
    float value_0=component_0 - component_6 * component_2;
    return value_0;
}

// File 0x034690, text +0x034510.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034690(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 - component_3 * component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0348a0, text +0x034720.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0348a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,36);
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x0348bc, text +0x03473c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0348bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,40);
    float value_1=component_1 + component_2;
    float value_2=field<const volatile float>(&frame,52);
    FloatQuad result={component_0, value_1, value_2, value_0};
    return result;
}

// File 0x0348e0, text +0x034760.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0348e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0, float, float component_2, float component_3)
{
    float value_0=component_2 + component_3;
    field<volatile float>(&frame,120)=value_0;
    float value_2=field<const volatile float>(&frame,56);
    float value_3=field<const volatile float>(&frame,116);
    float value_4=field<const volatile float>(&frame,120);
    float value_5=component_0 + value_2;
    FloatQuad result={component_0, value_3, value_5, value_4};
    return result;
}

// File 0x034900, text +0x034780.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034900(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord144 frame, float, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_1 + component_4;
    float value_1=component_3 + component_5;
    field<volatile float>(&frame,112)=component_2;
    field<volatile float>(&frame,140)=component_2;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x034940, text +0x0347c0.
extern "C" float field_ro_evaluate_float_fields_at_034940(float, float component_1, float component_2, float, float component_4)
{
    float value_0=component_4 * component_2;
    float value_1=value_0 * component_1;
    return value_1;
}

// File 0x034ad0, text +0x034950.
extern "C" float field_ro_evaluate_float_fields_at_034ad0(float component_0, float component_1)
{
    float value_0=component_0 * component_0;
    float value_1=value_0 * component_1;
    return value_1;
}

// File 0x034b20, text +0x0349a0.
extern "C" float field_ro_evaluate_float_fields_at_034b20(float component_0, float, float, float component_3, float, float component_5)
{
    float value_0=component_0 - component_5 * component_3;
    return value_0;
}

// File 0x034b4c, text +0x0349cc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034b4c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 - component_2 * component_3;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x034d94, text +0x034c14.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_034d94(float component_0, float component_1, float component_2)
{
    float value_0=component_2 - component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x034da0, text +0x034c20.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034da0(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_1=value_0 - component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x034df0, text +0x034c70.
extern "C" float field_ro_evaluate_float_fields_at_034df0(uintptr_t, uintptr_t, uintptr_t owner_2, float, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),20);
    float value_1=value_0 - component_1;
    return value_1;
}

// File 0x034e00, text +0x034c80.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034e00(uintptr_t, uintptr_t owner_1, uintptr_t owner_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),28);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_2=value_0 - value_1;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x034e18, text +0x034c98.
extern "C" void field_ro_evaluate_float_fields_at_034e18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_0;
}

// File 0x034e28, text +0x034ca8.
extern "C" void field_ro_evaluate_float_fields_at_034e28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0)
{
    field<volatile float>(&frame,48)=component_0;
    field<volatile float>(&frame,52)=component_0;
    field<volatile float>(&frame,56)=component_0;
}

// File 0x034ee4, text +0x034d64.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_034ee4(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0360e0, text +0x035f60.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0360e0(float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 * component_3;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0360ec, text +0x035f6c.
extern "C" float field_ro_evaluate_float_fields_at_0360ec(float component_0, float component_1, float component_2)
{
    float value_0=component_0 - component_1 * component_2;
    return value_0;
}

// File 0x0361b4, text +0x036034.
extern "C" void field_ro_evaluate_float_fields_at_0361b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float, float component_1)
{
    field<volatile float>(&frame,4)=component_1;
}

// File 0x0362a0, text +0x036120.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0362a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,36);
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x036c4c, text +0x036acc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_036c4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float, float component_2)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,20);
    float value_2=field<const volatile float>(&frame,40);
    float value_3=value_0 + value_1;
    float value_4=value_3 + value_2;
    FloatQuad result={value_1, value_0, component_2, value_4};
    return result;
}

// File 0x036c74, text +0x036af4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_036c74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float, float, float, float component_4)
{
    float value_0=sqrtf(component_0);
    float value_2=field<const volatile float>(&frame,36);
    float value_3=component_4 / value_0;
    float value_4=field<const volatile float>(&frame,24);
    float value_6=field<const volatile float>(&frame,8);
    float value_8=field<const volatile float>(&frame,32);
    float value_10=field<const volatile float>(&frame,16);
    float value_12=field<const volatile float>(&frame,4);
    float value_13=value_12 - value_10;
    FloatTriple result={value_3, value_13, value_10};
    return result;
}

// File 0x036d00, text +0x036b80.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_036d00(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_2=component_2 / value_0;
    float value_3=field<const volatile float>(&frame,16);
    float value_4=field<const volatile float>(&frame,4);
    float value_6=field<const volatile float>(&frame,32);
    float value_8=field<const volatile float>(&frame,8);
    float value_10=field<const volatile float>(&frame,24);
    float value_12=field<const volatile float>(&frame,36);
    float value_13=value_12 - value_10;
    FloatTriple result={value_2, value_13, value_10};
    return result;
}

// File 0x036d4c, text +0x036bcc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_036d4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_2=component_2 / value_0;
    float value_3=field<const volatile float>(&frame,36);
    float value_4=field<const volatile float>(&frame,24);
    float value_6=field<const volatile float>(&frame,4);
    float value_8=field<const volatile float>(&frame,16);
    float value_10=field<const volatile float>(&frame,32);
    float value_12=field<const volatile float>(&frame,8);
    float value_13=value_12 - value_10;
    FloatTriple result={value_2, value_13, value_10};
    return result;
}

// File 0x036d98, text +0x036c18.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_036d98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_2=component_2 / value_0;
    float value_3=field<const volatile float>(&frame,8);
    float value_4=field<const volatile float>(&frame,32);
    float value_6=field<const volatile float>(&frame,24);
    float value_8=field<const volatile float>(&frame,36);
    float value_10=field<const volatile float>(&frame,4);
    float value_12=field<const volatile float>(&frame,16);
    float value_13=value_12 - value_10;
    FloatTriple result={value_2, value_13, value_10};
    return result;
}

// File 0x0370d0, text +0x036f50.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0370d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float component_0, float, float component_2, float component_3)
{
    float value_0=component_2 + component_3;
    field<volatile float>(&frame,96)=value_0;
    float value_2=value_0;
    FloatQuad result={component_0, value_0, component_2, value_2};
    return result;
}

// File 0x0370e4, text +0x036f64.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0370e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,148);
    float value_1=field<const volatile float>(&frame,92);
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x0370f0, text +0x036f70.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0370f0(float component_0, float component_1, float, float, float, float, float component_6)
{
    float value_0=component_1 + component_6;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0370f8, text +0x036f78.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0370f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,88)=component_1;
    field<volatile float>(&frame,56)=component_1;
    float value_4=component_1 + component_0;
    FloatPair result={component_0, value_4};
    return result;
}

// File 0x037118, text +0x036f98.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_037118(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float, float component_1, float component_2, float component_3, float, float component_5)
{
    field<volatile float>(&frame,60)=component_5;
    float value_1=field<const volatile float>(&frame,96);
    float value_2=component_5 + component_2;
    field<volatile float>(&frame,64)=value_1;
    float value_4=value_1 + component_3;
    field<volatile float>(&frame,96)=value_4;
    FloatTriple result={value_4, component_1, value_2};
    return result;
}

// File 0x037154, text +0x036fd4.
extern "C" void field_ro_evaluate_float_fields_at_037154(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0)
{
    field<volatile float>(&frame,92)=component_0;
}

// File 0x0373cc, text +0x03724c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0373cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame)
{
    float value_0=field<const volatile float>(&frame,84);
    float value_1=field<const volatile float>(&frame,72);
    float value_2=field<const volatile float>(&frame,80);
    float value_3=field<const volatile float>(&frame,96);
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x0373e0, text +0x037260.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0373e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,76);
    float value_1=field<const volatile float>(&frame,112);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0373f4, text +0x037274.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0373f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,88);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,100);
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x037404, text +0x037284.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_037404(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,92);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x037410, text +0x037290.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_037410(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,104);
    float value_1=component_1 + component_2;
    float value_2=field<const volatile float>(&frame,116);
    FloatQuad result={component_0, value_1, value_2, value_0};
    return result;
}

// File 0x037420, text +0x0372a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_037420(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,108);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x037434, text +0x0372b4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_037434(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float component_0, float, float component_2, float component_3)
{
    float value_0=component_2 + component_3;
    field<volatile float>(&frame,128)=value_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x037448, text +0x0372c8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_037448(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float component_0, float, float component_2, float component_3)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=field<const volatile float>(&frame,48);
    float value_2=field<const volatile float>(&frame,40);
    float value_3=field<const volatile float>(&frame,44);
    float value_4=value_0 + value_1;
    float value_5=component_2 + value_2;
    float value_6=component_3 + value_3;
    float value_7=field<const volatile float>(&frame,124);
    field<volatile float>(&frame,128)=value_4;
    FloatQuad result={component_0, value_4, value_5, value_6};
    return result;
}

// File 0x037470, text +0x0372f0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_037470(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 + component_0;
    field<volatile float>(&frame,8)=component_1;
    float value_2=component_1 + component_4;
    FloatPair result={value_0, value_2};
    return result;
}

// File 0x037480, text +0x037300.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_037480(float component_0, float component_1, float, float component_3, float, float component_5)
{
    float value_0=component_3 + component_5;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x037488, text +0x037308.
extern "C" float field_ro_evaluate_float_fields_at_037488(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,120)=component_0;
    field<volatile float>(&frame,124)=component_2;
    field<volatile float>(&frame,128)=component_1;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_2;
    field<volatile float>(&frame,20)=component_1;
    float value_6=field<const volatile float>(&frame,64);
    return value_6;
}

// File 0x0374b0, text +0x037330.
extern "C" void field_ro_evaluate_float_fields_at_0374b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord128 frame, float component_0)
{
    field<volatile float>(&frame,124)=component_0;
}

// File 0x0374d0, text +0x037350.
extern "C" float field_ro_evaluate_float_fields_at_0374d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame)
{
    float value_0=field<const volatile float>(&frame,68);
    return value_0;
}

// File 0x037f18, text +0x037d98.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_037f18(uintptr_t owner_0, uintptr_t owner_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),944);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),948);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),952);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    float value_6=value_0 - value_3;
    float value_7=value_1 - value_4;
    float value_8=value_2 - value_5;
    FloatQuad result={value_8, value_7, value_6, value_5};
    return result;
}

// File 0x03835c, text +0x0381dc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03835c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    float value_0=field<const volatile float>(&frame,48);
    field<volatile float>(&frame,0)=value_0;
    float value_2=field<const volatile float>(&frame,52);
    field<volatile float>(&frame,4)=value_2;
    float value_4=field<const volatile float>(&frame,56);
    field<volatile float>(&frame,8)=value_4;
    FloatPair result={value_0, value_4};
    return result;
}

// File 0x038944, text +0x0387c4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_038944(uintptr_t owner_0, uintptr_t owner_1, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),64);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_2=value_0 / value_1;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_4=value_3 * value_2;
    FloatQuad result={component_0, value_4, value_3, value_1};
    return result;
}

// File 0x038ec4, text +0x038d44.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_038ec4(float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x038ed0, text +0x038d50.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_038ed0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 + component_3 * component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0390a4, text +0x038f24.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0390a4(float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6, float, float component_8, float component_9)
{
    float value_0=component_0 + component_5 * component_6;
    float value_1=component_1 + component_3 * component_8;
    float value_2=value_0 - component_4 * component_8;
    float value_3=value_1 - component_5 * component_9;
    FloatPair result={value_2, value_3};
    return result;
}

// File 0x0390e4, text +0x038f64.
extern "C" float field_ro_evaluate_float_fields_at_0390e4(float, float, float, float component_3)
{
    float value_0=component_3 * component_3;
    return value_0;
}

// File 0x0390ec, text +0x038f6c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0390ec(float component_0, float, float component_2)
{
    float value_0=component_0 + component_2 * component_2;
    float value_1=sqrtf(value_0);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x039104, text +0x038f84.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_039104(float component_0, float, float component_2, float component_3)
{
    float value_0=component_3 * component_0;
    float value_1=component_2 * component_0;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x03966c, text +0x0394ec.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03966c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_0 - component_3;
    float value_1=component_2 * component_2;
    float value_2=value_1 + component_1 * component_1;
    float value_3=value_2 + value_0 * value_0;
    FloatTriple result={value_0, component_1, value_3};
    return result;
}

// File 0x0396fc, text +0x03957c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0396fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,4);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x039708, text +0x039588.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_039708(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=component_2 - component_5;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x03975c, text +0x0395dc.
extern "C" float field_ro_evaluate_float_fields_at_03975c(float, float component_1, float, float, float, float component_5)
{
    float value_0=component_1 * component_5;
    return value_0;
}

// File 0x0398ac, text +0x03972c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0398ac(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_1=component_1 + component_5 * component_2;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x039a40, text +0x0398c0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_039a40(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    float value_1=value_0 + component_0 * component_0;
    float value_2=value_1 + component_1 * component_1;
    float value_3=sqrtf(value_2);
    FloatTriple result={value_3, component_1, value_2};
    return result;
}

// File 0x039b8c, text +0x039a0c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_039b8c(float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_1 - component_6;
    float value_1=component_2 - component_3;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x039be0, text +0x039a60.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_039be0(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_4 * component_4;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_2 * component_2;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x039c34, text +0x039ab4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_039c34(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_4 * component_3;
    float value_1=component_1 * component_3;
    float value_2=component_2 * component_3;
    float value_3=value_0 * component_0;
    float value_5=value_2 * component_0;
    FloatQuad result={value_5, value_1, value_2, value_3};
    return result;
}

// File 0x039c50, text +0x039ad0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_039c50(float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0=component_1 + component_3;
    float value_1=component_2 + component_4;
    float value_2=component_6 + component_0;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x039cec, text +0x039b6c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_039cec(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_1=component_3 + component_5 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x03a260, text +0x03a0e0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03a260(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_2=value_0 - value_1;
    float value_3=value_2 / component_2;
    FloatQuad result={value_3, component_1, component_2, value_2};
    return result;
}

// File 0x03a284, text +0x03a104.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03a284(float component_0, float component_1, float component_2)
{
    float value_0=component_0 - component_2;
    float value_1=value_0 / component_1;
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x03a3e4, text +0x03a264.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03a3e4(float component_0, float component_1)
{
    float value_0=-component_0;
    float value_1=value_0 / component_1;
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x03a64c, text +0x03a4cc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03a64c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x03a6b8, text +0x03a538.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03a6b8(uintptr_t, uintptr_t owner_1, float component_0, float, float, float, float, float, float, float, float, float, float component_10)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=value_0;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_5=value_2;
    float value_6=component_0 * component_10;
    FloatQuad result={value_6, value_2, value_3, value_5};
    return result;
}

// File 0x03a6ec, text +0x03a56c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03a6ec(float component_0, float component_1, float component_2, float, float, float, float, float, float component_8, float component_9, float component_10)
{
    float value_1=component_0 * component_10;
    float value_2=component_2;
    float value_3=component_1 + component_9 * value_1;
    float value_4=value_2 + component_8 * value_1;
    FloatPair result={value_4, value_3};
    return result;
}

// File 0x03a728, text +0x03a5a8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03a728(float component_0, float, float component_2, float, float, float, float component_6)
{
    float value_4=component_6 * component_2;
    FloatPair result={component_0, value_4};
    return result;
}

// File 0x03a76c, text +0x03a5ec.
extern "C" void field_ro_evaluate_float_fields_at_03a76c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float, float, float, float, float, float, float, float, float component_10)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,16)=component_1;
    field<volatile float>(&frame,32)=component_10;
}

// File 0x03a77c, text +0x03a5fc.
extern "C" void field_ro_evaluate_float_fields_at_03a77c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float, float component_2, float component_3, float component_4, float, float component_6, float, float, float, float, float, float component_12)
{
    field<volatile float>(&frame,4)=component_2;
    field<volatile float>(&frame,20)=component_3;
    field<volatile float>(&frame,36)=component_6;
    field<volatile float>(&frame,8)=component_4;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,40)=component_12;
}

// File 0x03b03c, text +0x03aebc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03b03c(float, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=-component_3;
    float value_2=-component_2;
    float value_3=-component_4;
    FloatQuad result={value_3, component_1, value_2, value_0};
    return result;
}

// File 0x03c0f4, text +0x03bf74.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03c0f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_1 + component_5 * component_2;
    float value_1=field<const volatile float>(&frame,80);
    float value_2=component_0 + value_0;
    float value_3=field<const volatile float>(&frame,92);
    float value_4=value_3 + value_1 * component_3;
    float value_5=field<const volatile float>(&frame,84);
    FloatPair result={value_2, value_4};
    return result;
}

// File 0x03c120, text +0x03bfa0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03c120(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_1 + component_5;
    float value_1=field<const volatile float>(&frame,108);
    float value_3=field<const volatile float>(&frame,100);
    float value_4=field<const volatile float>(&frame,20);
    float value_5=value_3 * component_4;
    float value_6=field<const volatile float>(&frame,104);
    float value_7=value_5 + value_6 * component_2;
    FloatQuad result={component_0, value_0, component_2, value_7};
    return result;
}

// File 0x03c144, text +0x03bfc4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03c144(float component_0, float component_1, float, float component_3, float, float component_5)
{
    float value_0=component_5 + component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x03c154, text +0x03bfd4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03c154(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,4);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x03c15c, text +0x03bfdc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03c15c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=value_0 * component_0;
    float value_2=value_1 + component_3 * component_2;
    float value_3=field<const volatile float>(&frame,8);
    float value_4=value_2 + value_3 * component_5;
    float value_5=field<const volatile float>(&frame,12);
    float value_6=value_4 + value_5 * component_4;
    float value_7=field<const volatile float>(&frame,16);
    float value_8=value_7 * component_0;
    FloatQuad result={component_0, value_6, component_2, value_8};
    return result;
}

// File 0x03c184, text +0x03c004.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03c184(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_3 + component_6 * component_2;
    float value_1=field<const volatile float>(&frame,24);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x03c190, text +0x03c010.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03c190(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_3 + component_6 * component_5;
    float value_1=field<const volatile float>(&frame,28);
    float value_2=value_0 + value_1 * component_4;
    float value_3=field<const volatile float>(&frame,48);
    float value_4=value_3 * component_0;
    float value_5=field<const volatile float>(&frame,52);
    float value_6=value_4 + value_5 * component_2;
    float value_7=field<const volatile float>(&frame,56);
    float value_8=value_6 + value_7 * component_5;
    float value_9=field<const volatile float>(&frame,60);
    FloatQuad result={value_8, component_1, value_9, value_2};
    return result;
}

// File 0x03c1c0, text +0x03c040.
extern "C" float field_ro_evaluate_float_fields_at_03c1c0(float component_0, float, float component_2, float, float component_4)
{
    float value_0=component_0 + component_2 * component_4;
    return value_0;
}

// File 0x03c1d8, text +0x03c058.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03c1d8(float, float component_1, float, float component_3, float component_4, float component_5)
{
    float value_0=component_3 * component_5;
    float value_1=component_1 * component_4;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x03ccb8, text +0x03cb38.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03ccb8(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_4 * component_4;
    FloatTriple result={component_0, component_1, value_2};
    return result;
}

// File 0x03cccc, text +0x03cb4c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03cccc(float component_0, float component_1, float, float component_3, float component_4)
{
    float value_0=component_0 * component_3;
    float value_1=component_1 * component_3;
    float value_2=component_4 * component_3;
    FloatQuad result={value_0, component_1, value_1, value_2};
    return result;
}

// File 0x03cd14, text +0x03cb94.
extern "C" float field_ro_evaluate_float_fields_at_03cd14(float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_0;
    float value_1=value_0 + component_1 * component_2;
    return value_1;
}

// File 0x03cd30, text +0x03cbb0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03cd30(float component_0, float component_1)
{
    float value_0=sqrtf(component_1);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x03cda0, text +0x03cc20.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03cda0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_3;
    float value_1=component_0 * component_0;
    FloatQuad result={component_0, value_0, component_2, value_1};
    return result;
}

// File 0x03cf50, text +0x03cdd0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03cf50(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_1 + component_4 * component_2;
    float value_1=component_0 + component_3 * component_2;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x03cf78, text +0x03cdf8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03cf78(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float, float, float component_11)
{
    float value_0=component_3 + component_11 * component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x03cf94, text +0x03ce14.
extern "C" void field_ro_evaluate_float_fields_at_03cf94(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float component_1, float, float, float, float component_5, float, float, float component_8)
{
    field<volatile float>(&frame,0)=component_1;
    field<volatile float>(&frame,16)=component_8;
    field<volatile float>(&frame,32)=component_5;
}

// File 0x03cfa4, text +0x03ce24.
extern "C" void field_ro_evaluate_float_fields_at_03cfa4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float, float, float component_10)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,20)=component_2;
    field<volatile float>(&frame,36)=component_7;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,40)=component_10;
}

// File 0x03e830, text +0x03e6b0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03e830(float, float component_1, float component_2, float component_3, float component_4)
{
    float value_1=component_1 * component_4;
    float value_2=component_3 * component_4;
    float value_3=component_2 * component_4;
    float value_7=value_2 * value_2;
    FloatQuad result={value_1, value_3, value_7, value_2};
    return result;
}

// File 0x03e87c, text +0x03e6fc.
extern "C" float field_ro_evaluate_float_fields_at_03e87c(float component_0, float, float, float component_3)
{
    float value_0=component_3 * component_0;
    return value_0;
}

// File 0x03e8c8, text +0x03e748.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03e8c8(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_5 * component_0;
    float value_1=component_5 * component_5;
    float value_2=value_0 + component_1 * component_3;
    float value_3=component_2 + value_1;
    FloatTriple result={value_2, component_1, value_3};
    return result;
}

// File 0x03ea10, text +0x03e890.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03ea10(float component_0, float component_1, float component_2, float, float, float, float component_6)
{
    float value_0=component_2 + component_6 * component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x03ea2c, text +0x03e8ac.
extern "C" void field_ro_evaluate_float_fields_at_03ea2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float component_1, float, float, float, float component_5, float component_6)
{
    field<volatile float>(&frame,0)=component_1;
    field<volatile float>(&frame,16)=component_6;
    field<volatile float>(&frame,32)=component_5;
}

// File 0x03ea3c, text +0x03e8bc.
extern "C" void field_ro_evaluate_float_fields_at_03ea3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8, float, float, float component_11)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,20)=component_2;
    field<volatile float>(&frame,36)=component_8;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,40)=component_11;
}

// File 0x03ef54, text +0x03edd4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03ef54(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_2=value_0 + component_2 * component_2;
    float value_3=value_2 + component_0 * component_0;
    FloatQuad result={component_0, value_3, component_2, value_1};
    return result;
}

// File 0x03efc0, text +0x03ee40.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_03efc0(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 - component_3;
    float value_1=component_0 - component_4;
    float value_2=component_1 - component_5;
    float value_3=value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=value_4 + value_2 * value_2;
    FloatTriple result={value_1, value_2, value_5};
    return result;
}

// File 0x03ff68, text +0x03fde8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_03ff68(float, float component_1, float, float, float, float, float component_6, float, float, float, float component_10)
{
    float value_0=component_1 * component_6;
    float value_1=component_1 * component_10;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x03ff74, text +0x03fdf4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_03ff74(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9, float component_10)
{
    float value_0=component_3 + component_8 * component_10;
    float value_1=component_2 + component_9 * component_10;
    float value_2=component_0 + component_7 * component_10;
    float value_3=component_1 - component_8 * component_5;
    float value_4=value_0 + component_9 * component_6;
    float value_5=value_1 + component_7 * component_5;
    float value_6=value_2 + component_8 * component_4;
    float value_7=value_3 - component_9 * component_4;
    float value_8=value_4 - component_7 * component_4;
    float value_9=value_5 - component_8 * component_6;
    float value_10=value_6 - component_9 * component_5;
    float value_11=value_7 - component_7 * component_6;
    FloatQuad result={value_10, value_11, value_9, value_8};
    return result;
}

// File 0x04024c, text +0x0400cc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04024c(float component_0, float component_1, float component_2, float component_3, float component_4, float, float, float, float component_8, float, float component_10)
{
    float value_0=component_3 + component_4 * component_0;
    float value_3=component_2 - component_4 * component_10;
    float value_4=value_0 - component_8 * component_10;
    float value_7=value_3 - component_8 * component_0;
    FloatQuad result={component_0, component_1, value_7, value_4};
    return result;
}

// File 0x040670, text +0x0404f0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_040670(uintptr_t owner_0, float, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=component_1 + component_4 * component_2;
    float value_2=value_0 + component_3 * component_2;
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x0406a0, text +0x040520.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0406a0(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_4 * component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0406bc, text +0x04053c.
extern "C" void field_ro_evaluate_float_fields_at_0406bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float component_1, float, float, float component_4, float, float component_6)
{
    field<volatile float>(&frame,0)=component_1;
    field<volatile float>(&frame,16)=component_4;
    field<volatile float>(&frame,32)=component_6;
}

// File 0x0406d4, text +0x040554.
extern "C" void field_ro_evaluate_float_fields_at_0406d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1, float, float component_3, float, float, float, float, float component_8, float, float, float component_11)
{
    field<volatile float>(&frame,36)=component_8;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,40)=component_11;
}

// File 0x0408cc, text +0x04074c.
extern "C" void field_ro_evaluate_float_fields_at_0408cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0)
{
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
}

// File 0x041778, text +0x0415f8.
extern "C" void field_ro_evaluate_float_fields_at_041778(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,64)=component_1;
    field<volatile float>(&frame,68)=component_0;
    field<volatile float>(&frame,72)=component_2;
}

// File 0x041804, text +0x041684.
extern "C" float field_ro_evaluate_float_fields_at_041804(float, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_1 * component_1;
    float value_1=value_0 + component_2 * component_2;
    float value_2=value_1 + component_3 * component_3;
    float value_3=value_2 + component_4 * component_4;
    return value_3;
}

// File 0x04181c, text +0x04169c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04181c(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    float value_3=component_4 * component_0;
    FloatQuad result={value_3, value_0, value_1, value_2};
    return result;
}

// File 0x0418b8, text +0x041738.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0418b8(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_2 * component_3;
    float value_1=component_2 * component_2;
    float value_2=value_0 + component_0 * component_1;
    float value_3=component_4 + value_1;
    FloatQuad result={component_0, component_1, value_3, value_2};
    return result;
}

// File 0x041a08, text +0x041888.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_041a08(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 + component_4 * component_1;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x044578, text +0x0443f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_044578(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_2 * component_2;
    float value_3=value_2 + component_4 * component_4;
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x044590, text +0x044410.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_044590(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 * component_3;
    float value_1=component_1 * component_3;
    float value_2=component_2 * component_3;
    float value_3=component_4 * component_3;
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x04477c, text +0x0445fc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04477c(float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_3 + component_6 * component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0447a8, text +0x044628.
extern "C" void field_ro_evaluate_float_fields_at_0447a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float component_8)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,20)=component_2;
    field<volatile float>(&frame,36)=component_8;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,40)=component_7;
}

// File 0x044e3c, text +0x044cbc.
extern "C" float field_ro_evaluate_float_fields_at_044e3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    float value_0=field<const volatile float>(&frame,88);
    return value_0;
}

// File 0x044f50, text +0x044dd0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_044f50(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_2 * component_2;
    float value_3=value_2 + component_5 * component_5;
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x044f68, text +0x044de8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_044f68(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_1 * component_4;
    float value_1=component_2 * component_4;
    float value_2=component_0 * component_4;
    float value_3=component_5 * component_4;
    FloatQuad result={value_2, value_1, value_3, value_0};
    return result;
}

// File 0x04500c, text +0x044e8c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04500c(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 * component_1;
    float value_1=component_3 * component_3;
    float value_2=value_0 + component_2 * component_0;
    float value_3=component_4 + value_1;
    FloatTriple result={component_0, value_2, value_3};
    return result;
}

// File 0x045128, text +0x044fa8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_045128(uintptr_t owner_0, float, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=value_0 + component_4 * component_2;
    float value_2=component_1 + component_3 * component_2;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x045158, text +0x044fd8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_045158(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_4 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x045174, text +0x044ff4.
extern "C" void field_ro_evaluate_float_fields_at_045174(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float, float, float, float component_4, float, float component_6)
{
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,40)=component_4;
    field<volatile float>(&frame,56)=component_6;
}

// File 0x045184, text +0x045004.
extern "C" void field_ro_evaluate_float_fields_at_045184(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8, float, float, float component_11)
{
    field<volatile float>(&frame,28)=component_1;
    field<volatile float>(&frame,44)=component_2;
    field<volatile float>(&frame,60)=component_8;
    field<volatile float>(&frame,32)=component_3;
    field<volatile float>(&frame,48)=component_0;
    field<volatile float>(&frame,64)=component_11;
}

// File 0x0473dc, text +0x04725c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0473dc(float component_0, float component_1)
{
    float value_0=component_0 / component_1;
    float value_1=-value_0;
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x0481d4, text +0x048054.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0481d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,24);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x048200, text +0x048080.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_048200(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float, float, float component_4)
{
    float value_0=sqrtf(component_0);
    float value_2=field<const volatile float>(&frame,48);
    float value_3=component_4 / value_0;
    float value_4=field<const volatile float>(&frame,60);
    float value_6=field<const volatile float>(&frame,32);
    float value_8=field<const volatile float>(&frame,56);
    float value_10=field<const volatile float>(&frame,40);
    float value_12=field<const volatile float>(&frame,28);
    float value_13=value_12 - value_10;
    FloatTriple result={value_3, value_13, value_10};
    return result;
}

// File 0x04828c, text +0x04810c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04828c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    float value_2=component_1 / value_0;
    float value_3=field<const volatile float>(&frame,40);
    float value_4=field<const volatile float>(&frame,28);
    float value_5=value_3 + value_4;
    float value_6=field<const volatile float>(&frame,56);
    FloatTriple result={value_2, value_5, value_6};
    return result;
}

// File 0x0482b0, text +0x048130.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0482b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0)
{
    float value_1=field<const volatile float>(&frame,48);
    float value_3=field<const volatile float>(&frame,60);
    float value_4=value_3 - value_1;
    FloatTriple result={component_0, value_4, value_1};
    return result;
}

// File 0x0482f0, text +0x048170.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0482f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    float value_2=component_1 / value_0;
    float value_3=field<const volatile float>(&frame,60);
    float value_4=field<const volatile float>(&frame,48);
    float value_6=field<const volatile float>(&frame,28);
    float value_8=field<const volatile float>(&frame,40);
    float value_10=field<const volatile float>(&frame,56);
    float value_12=field<const volatile float>(&frame,32);
    float value_13=value_12 - value_10;
    FloatTriple result={value_2, value_13, value_10};
    return result;
}

// File 0x04833c, text +0x0481bc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04833c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1)
{
    float value_0=sqrtf(component_0);
    float value_2=component_1 / value_0;
    float value_3=field<const volatile float>(&frame,32);
    float value_4=field<const volatile float>(&frame,56);
    float value_6=field<const volatile float>(&frame,48);
    float value_8=field<const volatile float>(&frame,60);
    float value_10=field<const volatile float>(&frame,28);
    float value_12=field<const volatile float>(&frame,40);
    float value_13=value_12 - value_10;
    FloatTriple result={value_2, value_13, value_10};
    return result;
}

// File 0x04bb1c, text +0x04b99c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04bb1c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x04bb28, text +0x04b9a8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04bb28(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_2 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x04c4dc, text +0x04c35c.
extern "C" float field_ro_evaluate_float_fields_at_04c4dc(uintptr_t owner_0, float, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=component_1 * value_0;
    return value_1;
}

// File 0x04c800, text +0x04c680.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04c800(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 - component_0;
    float value_1=component_4 - component_1;
    float value_2=component_5 - component_2;
    float value_3=value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    FloatTriple result={value_4, value_1, value_2};
    return result;
}

// File 0x04c818, text +0x04c698.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04c818(float component_0, float component_1, float component_2)
{
    float value_0=component_0 + component_2 * component_2;
    float value_1=sqrtf(value_0);
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x04cb20, text +0x04c9a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04cb20(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=component_0 * value_0;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_6=value_3 + value_4 * value_1;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_8=value_6 + value_2 * value_7;
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_10=value_9 * value_0;
    float value_11=value_10 + value_5 * value_1;
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_13=value_11 + value_12 * value_7;
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    float value_15=value_14 * value_0;
    FloatQuad result={value_7, value_8, value_13, value_15};
    return result;
}

// File 0x04cb60, text +0x04c9e0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04cb60(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),36);
    float value_1=component_3 + value_0 * component_4;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),40);
    float value_3=value_1 + value_2 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x04cca0, text +0x04cb20.
extern "C" float field_ro_evaluate_float_fields_at_04cca0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,4)=component_2;
    float value_2=field<const volatile float>(&frame,144);
    float value_3=field<const volatile float>(&frame,152);
    float value_4=field<const volatile float>(&frame,148);
    float value_5=value_2;
    return value_5;
}

// File 0x04cd9c, text +0x04cc1c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04cd9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,12);
    float value_3=field<const volatile float>(&frame,24);
    float value_4=value_0 + value_1 * value_2;
    float value_5=field<const volatile float>(&frame,20);
    FloatTriple result={value_2, value_4, value_5};
    return result;
}

// File 0x04cdb8, text +0x04cc38.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04cdb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1, float, float component_3, float component_4)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=component_3 + component_4 * value_0;
    float value_2=field<const volatile float>(&frame,48);
    float value_3=component_1 + value_1;
    float value_4=field<const volatile float>(&frame,60);
    float value_5=value_4 + value_2 * component_0;
    float value_6=field<const volatile float>(&frame,52);
    float value_7=field<const volatile float>(&frame,56);
    FloatQuad result={value_6, value_3, value_0, value_5};
    return result;
}

// File 0x04cddc, text +0x04cc5c.
extern "C" float field_ro_evaluate_float_fields_at_04cddc(float component_0, float, float component_2, float, float component_4)
{
    float value_0=component_0 + component_4 * component_2;
    return value_0;
}

// File 0x04cf70, text +0x04cdf0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04cf70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=field<const volatile float>(&frame,64);
    float value_2=field<const volatile float>(&frame,80);
    float value_3=value_0 * value_0;
    float value_4=field<const volatile float>(&frame,100);
    float value_5=field<const volatile float>(&frame,116);
    float value_6=field<const volatile float>(&frame,132);
    FloatTriple result={value_2, value_1, value_3};
    return result;
}

// File 0x04cfb0, text +0x04ce30.
extern "C" float field_ro_evaluate_float_fields_at_04cfb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_2;
    float value_1=value_0 * component_1;
    field<volatile float>(&frame,32)=value_1;
    return value_0;
}

// File 0x04cfec, text +0x04ce6c.
extern "C" void field_ro_evaluate_float_fields_at_04cfec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord144 frame, float component_0)
{
    field<volatile float>(&frame,140)=component_0;
}

// File 0x04d008, text +0x04ce88.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04d008(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,20);
    float value_3=value_0 * value_0;
    FloatQuad result={value_3, value_2, value_1, value_0};
    return result;
}

// File 0x04d024, text +0x04cea4.
extern "C" float field_ro_evaluate_float_fields_at_04d024(float component_0, float component_1, float component_2)
{
    float value_0=component_0 + component_2 * component_2;
    float value_1=value_0 + component_1 * component_1;
    return value_1;
}

// File 0x04d048, text +0x04cec8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04d048(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,8);
    float value_3=value_0 * value_0;
    FloatQuad result={value_3, value_2, value_1, value_0};
    return result;
}

// File 0x04d074, text +0x04cef4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04d074(float component_0, float component_1, float component_2, float component_3)
{
    float value_1=component_3 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x04d088, text +0x04cf08.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04d088(uintptr_t, uintptr_t, uintptr_t owner_2, uintptr_t, StackRecord16 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),48);
    field<volatile float>(&frame,12)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),52);
    FloatPair result={value_0, value_2};
    return result;
}

// File 0x04d098, text +0x04cf18.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04d098(uintptr_t, uintptr_t, uintptr_t owner_2, uintptr_t, StackRecord20 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,16)=component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),56);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x04d0a4, text +0x04cf24.
extern "C" void field_ro_evaluate_float_fields_at_04d0a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float, float component_2)
{
    field<volatile float>(&frame,20)=component_2;
    float value_1=field<const volatile float>(&frame,28);
}

// File 0x04d18c, text +0x04d00c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04d18c(float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float component_7, float component_8)
{
    float value_0=component_2 * component_6;
    float value_1=component_3 * component_6;
    float value_2=component_0 * component_6;
    float value_3=component_8 + value_0;
    float value_4=component_1 + value_1;
    float value_5=component_7 + value_2;
    FloatQuad result={value_5, value_4, value_3, value_1};
    return result;
}

// File 0x04d7e0, text +0x04d660.
extern "C" float field_ro_evaluate_float_fields_at_04d7e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    float value_0=field<const volatile float>(&frame,60);
    return value_0;
}

// File 0x04d7e8, text +0x04d668.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04d7e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,16)=component_0;
    float value_1=field<const volatile float>(&frame,64);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x04d7f4, text +0x04d674.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04d7f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,20)=component_2;
    float value_1=field<const volatile float>(&frame,68);
    field<volatile float>(&frame,24)=value_1;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x04d804, text +0x04d684.
extern "C" float field_ro_evaluate_float_fields_at_04d804(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 * component_3;
    float value_1=value_0 + component_2 * component_4;
    float value_2=value_1 + component_1 * component_5;
    return value_2;
}

// File 0x04d908, text +0x04d788.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04d908(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,0)=component_1;
    float value_1=field<const volatile float>(&frame,20);
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x04d914, text +0x04d794.
extern "C" void field_ro_evaluate_float_fields_at_04d914(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,4)=component_3;
    float value_1=field<const volatile float>(&frame,24);
}

// File 0x04d920, text +0x04d7a0.
extern "C" void field_ro_evaluate_float_fields_at_04d920(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame,8)=component_4;
}

// File 0x04d928, text +0x04d7a8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04d928(float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0=component_5 * component_1;
    float value_1=value_0 + component_6 * component_3;
    float value_2=value_1 + component_7 * component_4;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x04da38, text +0x04d8b8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04da38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,60);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x04da40, text +0x04d8c0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04da40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float, float, float component_2)
{
    field<volatile float>(&frame,16)=component_2;
    float value_1=component_2 * component_2;
    float value_2=field<const volatile float>(&frame,68);
    field<volatile float>(&frame,24)=value_2;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x04da64, text +0x04d8e4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04da64(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x04da6c, text +0x04d8ec.
extern "C" float field_ro_evaluate_float_fields_at_04da6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    field<volatile float>(&frame,68)=value_0;
    return value_0;
}

// File 0x04daa8, text +0x04d928.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04daa8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,60);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x04dab0, text +0x04d930.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04dab0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame,44)=component_1;
    float value_1=component_1 * component_1;
    float value_2=field<const volatile float>(&frame,68);
    FloatQuad result={value_1, component_1, component_2, value_2};
    return result;
}

// File 0x04dac0, text +0x04d940.
extern "C" void field_ro_evaluate_float_fields_at_04dac0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,52)=component_3;
}

// File 0x04dacc, text +0x04d94c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04dacc(float component_0, float component_1, float, float component_3)
{
    float value_0=component_0 + component_3 * component_3;
    float value_1=sqrtf(value_0);
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x04dad8, text +0x04d958.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04dad8(float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x04dae0, text +0x04d960.
extern "C" float field_ro_evaluate_float_fields_at_04dae0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float, float, float component_3)
{
    float value_0=component_3 * component_0;
    field<volatile float>(&frame,68)=value_0;
    return value_0;
}

// File 0x04daf0, text +0x04d970.
extern "C" void field_ro_evaluate_float_fields_at_04daf0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0)
{
    field<volatile float>(&frame,52)=component_0;
}

// File 0x04db00, text +0x04d980.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04db00(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_1 * component_3;
    float value_1=value_0 + component_2 * component_4;
    float value_2=value_1 + component_0 * component_5;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x04dc54, text +0x04dad4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04dc54(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    field<volatile float>(&frame,16)=value_0;
    field<volatile float>(&frame,20)=value_1;
    float value_6=-value_0;
    field<volatile float>(&frame,24)=value_2;
    float value_9=-value_2;
    field<volatile float>(&frame,28)=value_3;
    field<volatile float>(&frame,120)=value_6;
    FloatQuad result={component_0, value_9, value_6, value_3};
    return result;
}

// File 0x04dc88, text +0x04db08.
extern "C" void field_ro_evaluate_float_fields_at_04dc88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame, float, float component_1, float, float component_3, float component_4)
{
    field<volatile float>(&frame,124)=component_4;
    field<volatile float>(&frame,128)=component_1;
    field<volatile float>(&frame,132)=component_3;
}

// File 0x04dc9c, text +0x04db1c.
extern "C" void field_ro_evaluate_float_fields_at_04dc9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0)
{
    field<volatile float>(&frame,112)=component_0;
}

// File 0x04edf8, text +0x04ec78.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04edf8(float component_0, float, float component_2)
{
    float value_0=component_2 - component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x04ee00, text +0x04ec80.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04ee00(float component_0, float component_1, float, float component_3)
{
    float value_0=component_3 * component_3;
    float value_1=value_0 + component_0 * component_0;
    float value_2=value_1 + component_1 * component_1;
    FloatTriple result={component_0, component_1, value_2};
    return result;
}

// File 0x04ee38, text +0x04ecb8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04ee38(float component_0, float component_1, float component_2)
{
    float value_1=component_0;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x04ee74, text +0x04ecf4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04ee74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,32);
    field<volatile float>(&frame,8)=value_0;
    float value_2=field<const volatile float>(&frame,36);
    field<volatile float>(&frame,12)=value_2;
    FloatTriple result={component_0, value_2, value_0};
    return result;
}

// File 0x04f184, text +0x04f004.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f184(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,0);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x04f18c, text +0x04f00c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f18c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,32)=component_3;
    float value_1=component_3 * component_3;
    float value_2=field<const volatile float>(&frame,8);
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x04f19c, text +0x04f01c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04f19c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,40)=component_0;
    float value_1=field<const volatile float>(&frame,12);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x04f1a8, text +0x04f028.
extern "C" void field_ro_evaluate_float_fields_at_04f1a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float, float, float component_2)
{
    field<volatile float>(&frame,44)=component_2;
}

// File 0x04f1bc, text +0x04f03c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f1bc(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_0 * component_0;
    float value_1=value_0 + component_2 * component_2;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x04f1d0, text +0x04f050.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f1d0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_1;
    float value_1=component_0 * component_1;
    float value_2=component_2 * component_1;
    FloatQuad result={value_1, value_2, component_2, value_0};
    return result;
}

// File 0x04f270, text +0x04f0f0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f270(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float, float component_2)
{
    field<volatile float>(&frame,16)=component_2;
    float value_1=component_2 * component_2;
    float value_2=field<const volatile float>(&frame,8);
    field<volatile float>(&frame,24)=value_2;
    float value_4=field<const volatile float>(&frame,12);
    field<volatile float>(&frame,28)=value_4;
    FloatQuad result={value_4, value_2, component_2, value_1};
    return result;
}

// File 0x04f290, text +0x04f110.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f290(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_1 * component_1;
    float value_1=value_0 + component_0 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x04f2a0, text +0x04f120.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f2a0(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 * component_4;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x04f2a8, text +0x04f128.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f2a8(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_1 * component_4;
    float value_1=component_0 * component_4;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x04f2b4, text +0x04f134.
extern "C" void field_ro_evaluate_float_fields_at_04f2b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,0)=component_3;
    field<volatile float>(&frame,4)=component_2;
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_3;
    field<volatile float>(&frame,20)=component_2;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,28)=component_0;
}

// File 0x04f348, text +0x04f1c8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f348(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,0);
    field<volatile float>(&frame,48)=value_0;
    float value_2=field<const volatile float>(&frame,8);
    field<volatile float>(&frame,56)=value_2;
    float value_4=field<const volatile float>(&frame,12);
    field<volatile float>(&frame,60)=value_4;
    FloatQuad result={component_0, value_0, value_4, value_2};
    return result;
}

// File 0x04f394, text +0x04f214.
extern "C" float field_ro_evaluate_float_fields_at_04f394(float, float component_1)
{
    float value_0=component_1 * component_1;
    return value_0;
}

// File 0x04f3a0, text +0x04f220.
extern "C" float field_ro_evaluate_float_fields_at_04f3a0(float component_0, float, float component_2, float component_3)
{
    float value_0=component_0 + component_3 * component_3;
    float value_1=value_0 + component_2 * component_2;
    return value_1;
}

// File 0x04f3b8, text +0x04f238.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04f3b8(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_0;
    float value_1=component_2 * component_0;
    FloatQuad result={component_0, component_1, value_1, value_0};
    return result;
}

// File 0x04f3c4, text +0x04f244.
extern "C" void field_ro_evaluate_float_fields_at_04f3c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float, float component_1, float component_2, float component_3, float component_4)
{
    field<volatile float>(&frame,0)=component_1;
    field<volatile float>(&frame,4)=component_4;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,12)=component_2;
    field<volatile float>(&frame,48)=component_1;
    field<volatile float>(&frame,52)=component_4;
    field<volatile float>(&frame,56)=component_3;
    field<volatile float>(&frame,60)=component_2;
}

// File 0x04f3e8, text +0x04f268.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f3e8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_1 * component_5;
    float value_1=value_0 + component_4 * component_6;
    float value_2=value_1 + component_3 * component_7;
    float value_3=value_2 + component_2 * component_8;
    FloatPair result={component_0, value_3};
    return result;
}

// File 0x04f4d4, text +0x04f354.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04f4d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float, float component_1)
{
    field<volatile float>(&frame,0)=component_1;
    float value_1=component_1 * component_1;
    float value_2=field<const volatile float>(&frame,20);
    field<volatile float>(&frame,8)=value_2;
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x04f51c, text +0x04f39c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f51c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 + component_3 * component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x04f558, text +0x04f3d8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f558(float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 + component_0 * component_3;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x04f7ec, text +0x04f66c.
extern "C" float field_ro_evaluate_float_fields_at_04f7ec(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_0 + component_1 * component_4;
    return value_0;
}

// File 0x04f814, text +0x04f694.
extern "C" float field_ro_evaluate_float_fields_at_04f814(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    return value_0;
}

// File 0x04f8a8, text +0x04f728.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04f8a8(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=component_0 * component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),544);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x04fa8c, text +0x04f90c.
extern "C" void field_ro_evaluate_float_fields_at_04fa8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,64)=component_0;
    field<volatile float>(&frame,68)=component_2;
    field<volatile float>(&frame,72)=component_1;
    field<volatile float>(&frame,76)=component_3;
}

// File 0x04fba0, text +0x04fa20.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04fba0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=field<const volatile float>(&frame,16);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x04fdfc, text +0x04fc7c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04fdfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,24);
    float value_3=field<const volatile float>(&frame,56);
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x04fe1c, text +0x04fc9c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04fe1c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,60);
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x04fe2c, text +0x04fcac.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_04fe2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,52);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x04fe64, text +0x04fce4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_04fe64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord220 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,216);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x04feb0, text +0x04fd30.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04feb0(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_3=component_1 * value_0;
    float value_4=component_2 * value_0;
    float value_5=component_3 * value_0;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_13=value_9 * value_7;
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_1),44);
    FloatQuad result={value_13, value_3, value_4, value_5};
    return result;
}

// File 0x04fef0, text +0x04fd70.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04fef0(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0, float, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_3 + component_6;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    float value_2=component_4 + component_0;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_4=component_2 + component_7;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),36);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),40);
    float value_7=value_1 * value_3;
    float value_8=value_5 * value_3;
    float value_9=value_6 * value_3;
    float value_10=component_8 * value_3;
    float value_11=component_5 + value_7;
    float value_12=value_4 + value_8;
    float value_13=value_0 + value_9;
    float value_14=value_2 + value_10;
    FloatQuad result={value_14, value_11, value_13, value_12};
    return result;
}

// File 0x04ff44, text +0x04fdc4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04ff44(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=value_0 * value_0;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    FloatQuad result={component_0, component_1, value_1, value_3};
    return result;
}

// File 0x04ff68, text +0x04fde8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04ff68(float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_3 + component_2 * component_2;
    float value_1=value_0 + component_5 * component_5;
    float value_2=value_1 + component_4 * component_4;
    float value_3=sqrtf(value_2);
    float value_4=component_1 / value_3;
    float value_5=component_2 * value_4;
    float value_7=component_6 * value_4;
    float value_11=value_7 * value_7;
    FloatQuad result={value_3, component_1, value_5, value_11};
    return result;
}

// File 0x04ffec, text +0x04fe6c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_04ffec(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_2=component_1;
    float value_3=value_2 - component_4 * component_2;
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x05001c, text +0x04fe9c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05001c(float component_0, float component_1)
{
    float value_2=component_0 - component_1;
    FloatTriple result={component_0, component_1, value_2};
    return result;
}

// File 0x050030, text +0x04feb0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050030(float component_0, float component_1, float component_2)
{
    float value_0=fabsf(component_2);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x050040, text +0x04fec0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050040(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x05004c, text +0x04fecc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05004c(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x050058, text +0x04fed8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050058(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x050064, text +0x04fee4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050064(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x050070, text +0x04fef0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050070(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x05007c, text +0x04fefc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05007c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x050088, text +0x04ff08.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050088(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x050094, text +0x04ff14.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050094(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x0500a0, text +0x04ff20.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0500a0(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x0500ac, text +0x04ff2c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0500ac(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x0500b8, text +0x04ff38.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0500b8(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_1=value_0 * component_0;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x0500c4, text +0x04ff44.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0500c4(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),12);
    float value_1=value_0 * component_0;
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x0501c0, text +0x050040.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0501c0(float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0501d4, text +0x050054.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0501d4(float component_0, float component_1, float component_2)
{
    float value_0=component_0 - component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0504e0, text +0x050360.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0504e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float, float, float component_2)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(&frame,52);
    FloatQuad result={value_0, value_1, component_2, value_2};
    return result;
}

// File 0x0504f0, text +0x050370.
extern "C" float field_ro_evaluate_float_fields_at_0504f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(&frame,20);
    return value_0;
}

// File 0x0504fc, text +0x05037c.
extern "C" float field_ro_evaluate_float_fields_at_0504fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    return value_0;
}

// File 0x050510, text +0x050390.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_050510(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,40);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x050518, text +0x050398.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_050518(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,48);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x050524, text +0x0503a4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_050524(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,56);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x050584, text +0x050404.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_050584(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 - component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0505b0, text +0x050430.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0505b0(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_1=component_3 * component_5;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0505c0, text +0x050440.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0505c0(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0=component_7 * component_4;
    float value_1=component_6 * value_0;
    float value_2=component_3 * value_0;
    float value_3=component_5 * value_0;
    float value_4=component_1 + value_1;
    float value_5=component_0 + value_2;
    float value_6=component_2 + value_3;
    FloatTriple result={value_5, value_4, value_6};
    return result;
}

// File 0x050948, text +0x0507c8.
extern "C" void field_ro_evaluate_float_fields_at_050948(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
}

// File 0x050990, text +0x050810.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_050990(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,4);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0509a0, text +0x050820.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0509a0(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    FloatQuad result={value_0, component_1, component_2, value_1};
    return result;
}

// File 0x0509ac, text +0x05082c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0509ac(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 + component_3 * component_2;
    field<volatile float>(&frame,24)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_3=component_0 + value_2 * component_2;
    field<volatile float>(&frame,32)=value_3;
    FloatPair result={value_3, value_2};
    return result;
}

// File 0x050c3c, text +0x050abc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_050c3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    float value_0=field<const volatile float>(&frame,84);
    float value_1=field<const volatile float>(&frame,12);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x050d70, text +0x050bf0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050d70(uintptr_t, uintptr_t owner_1, float component_0, float, float, float component_3, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_4=value_0 + value_1 * component_3;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_6=value_5 * component_4;
    float value_7=value_6 + value_2 * component_0;
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_9=value_4 + value_7;
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_11=value_10 + value_8 * component_3;
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_15=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    FloatTriple result={component_0, value_11, value_9};
    return result;
}

// File 0x050db0, text +0x050c30.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_050db0(uintptr_t owner_0, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_1 + component_5;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),44);
    float value_2=value_1 + component_6 * component_3;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),36);
    float value_4=value_3 * component_4;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),40);
    field<volatile float>(reinterpret_cast<void *>(owner_0),0)=component_2;
    field<volatile float>(reinterpret_cast<void *>(owner_0),4)=value_0;
    float value_8=value_4 + value_5 * component_0;
    float value_9=value_2 + value_8;
    FloatQuad result={value_9, value_0, component_2, value_8};
    return result;
}

// File 0x050ddc, text +0x050c5c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_050ddc(uintptr_t owner_0, uintptr_t, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_5=value_0 + value_1 * value_2;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),24);
    float value_8=value_6 * value_3;
    float value_9=value_8 + value_4 * component_0;
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_2),16);
    float value_11=value_5 + value_9;
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_2),28);
    float value_13=value_12 + value_10 * value_2;
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_2),20);
    FloatQuad result={component_0, value_2, value_11, value_13};
    return result;
}

// File 0x050e1c, text +0x050c9c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_050e1c(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_5 + component_6 * component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),32);
    float value_2=component_3 + value_0;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),44);
    float value_4=value_3 + value_1 * component_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_2),36);
    float value_6=value_5 * component_4;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),40);
    float value_8=value_6 + value_7 * component_0;
    float value_9=value_4 + value_8;
    FloatQuad result={value_9, value_8, component_2, value_2};
    return result;
}

// File 0x050f60, text +0x050de0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_050f60(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_1=component_0 + component_1 * component_4;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=value_1 + value_2 * component_3;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_5=value_4 * component_2;
    float value_6=value_5 + value_0 * component_4;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_8=value_6 + value_7 * component_3;
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    float value_10=value_9 * component_2;
    float value_11=field<const volatile float>(reinterpret_cast<void *>(owner_1),36);
    float value_12=value_10 + value_11 * component_4;
    FloatTriple result={value_3, value_8, value_12};
    return result;
}

// File 0x050fd8, text +0x050e58.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_050fd8(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    FloatQuad result={component_0, component_1, value_2, value_1};
    return result;
}

// File 0x050ff0, text +0x050e70.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_050ff0(uintptr_t, uintptr_t owner_1, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_14)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_2=component_14;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),44);
    FloatPair result={value_2, value_0};
    return result;
}

// File 0x051014, text +0x050e94.
extern "C" float field_ro_evaluate_float_fields_at_051014(float component_0, float, float component_2, float, float, float, float, float, float, float, float, float component_11)
{
    float value_0=component_0 - component_11 * component_2;
    return value_0;
}

// File 0x051050, text +0x050ed0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_051050(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float component_9)
{
    float value_3=component_3 * component_9;
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x051064, text +0x050ee4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_051064(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_3=component_3 - component_4 * component_2;
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x051120, text +0x050fa0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_051120(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,0);
    float value_3=field<const volatile float>(&frame,4);
    float value_4=field<const volatile float>(&frame,24);
    float value_5=value_0 + value_1 * value_2;
    float value_6=field<const volatile float>(&frame,20);
    float value_7=field<const volatile float>(&frame,40);
    FloatQuad result={value_5, value_6, value_2, value_3};
    return result;
}

// File 0x051144, text +0x050fc4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_051144(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0)
{
    float value_1=field<const volatile float>(&frame,8);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x051150, text +0x050fd0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_051150(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_4 + component_5 * component_1;
    float value_1=field<const volatile float>(&frame,32);
    float value_2=component_0 + value_0;
    float value_3=field<const volatile float>(&frame,44);
    float value_4=value_3 + value_1 * component_2;
    float value_5=field<const volatile float>(&frame,36);
    float value_6=value_5 * component_3;
    float value_7=value_6 + component_6 * component_1;
    float value_8=field<const volatile float>(&frame,48);
    float value_9=value_4 + value_7;
    float value_10=field<const volatile float>(&frame,60);
    float value_12=field<const volatile float>(&frame,52);
    float value_13=value_12 * component_3;
    float value_14=field<const volatile float>(&frame,56);
    field<volatile float>(&frame,0)=value_2;
    FloatQuad result={value_9, component_1, value_13, value_14};
    return result;
}

// File 0x051190, text +0x051010.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_051190(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_2 + component_3 * component_1;
    float value_1=component_5 + value_0;
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x05203c, text +0x051ebc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05203c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    float value_0=field<const volatile float>(&frame,52);
    float value_1=field<const volatile float>(&frame,40);
    float value_2=field<const volatile float>(&frame,28);
    float value_3=field<const volatile float>(&frame,32);
    float value_4=field<const volatile float>(&frame,48);
    float value_5=value_0 + value_1 * value_2;
    float value_6=field<const volatile float>(&frame,44);
    float value_7=field<const volatile float>(&frame,64);
    FloatQuad result={value_5, value_6, value_2, value_3};
    return result;
}

// File 0x052060, text +0x051ee0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_052060(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float, float, float component_2, float component_3, float, float, float component_6)
{
    float value_1=field<const volatile float>(&frame,36);
    float value_4=field<const volatile float>(&frame,68);
    float value_5=field<const volatile float>(&frame,56);
    float value_6=value_4 + value_5 * component_2;
    float value_7=field<const volatile float>(&frame,60);
    float value_8=value_7 * component_3;
    float value_9=value_8 + component_6 * value_1;
    float value_10=field<const volatile float>(&frame,72);
    float value_11=value_6 + value_9;
    float value_12=field<const volatile float>(&frame,84);
    float value_14=field<const volatile float>(&frame,76);
    float value_15=value_14 * component_3;
    FloatTriple result={value_11, value_1, value_15};
    return result;
}

// File 0x0520a0, text +0x051f20.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0520a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=field<const volatile float>(&frame,80);
    field<volatile float>(&frame,28)=component_5;
    float value_2=component_2 + value_0 * component_1;
    float value_3=component_4 + value_2;
    FloatQuad result={component_0, value_3, value_2, value_0};
    return result;
}

// File 0x054334, text +0x0541b4.
extern "C" float field_ro_evaluate_float_fields_at_054334(uintptr_t owner_0, float, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=value_0 + component_1;
    return value_1;
}

// File 0x054368, text +0x0541e8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_054368(float component_0, float component_1, float component_2)
{
    float value_0=component_2 - component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x054b08, text +0x054988.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_054b08(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_2=value_0 - component_1;
    FloatQuad result={component_0, value_2, component_2, value_1};
    return result;
}

// File 0x054b2c, text +0x0549ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_054b2c(float component_0, float component_1, float component_2)
{
    float value_0=component_1 / component_0;
    float value_1=component_2 / component_0;
    FloatQuad result={component_0, value_1, component_2, value_0};
    return result;
}

// File 0x054c50, text +0x054ad0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_054c50(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_4 - component_1;
    float value_1=component_3 - component_2;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x055450, text +0x0552d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_055450(float component_0, float component_1, float component_2, float component_3)
{
    float value_1=component_3 - component_2;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x055470, text +0x0552f0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_055470(float component_0, float, float, float component_3, float component_4)
{
    float value_0=component_4 / component_0;
    float value_1=component_3 / component_0;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x0554e8, text +0x055368.
extern "C" float field_ro_evaluate_float_fields_at_0554e8(float component_0, float, float component_2)
{
    float value_0=component_2 - component_0;
    return value_0;
}

// File 0x055e84, text +0x055d04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_055e84(uintptr_t, uintptr_t owner_1, float, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_5=component_1 + value_0;
    float value_6=component_2 + value_1;
    float value_7=component_3 + value_2;
    FloatQuad result={value_3, value_5, value_6, value_7};
    return result;
}

// File 0x055eb4, text +0x055d34.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_055eb4(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 * component_0;
    float value_1=component_4 * component_0;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x056ab0, text +0x056930.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_056ab0(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 * component_4;
    float value_1=component_1 * component_4;
    float value_2=component_2 * component_4;
    float value_3=component_0 * component_4;
    FloatQuad result={value_3, value_1, value_2, value_0};
    return result;
}

// File 0x056b58, text +0x0569d8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_056b58(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 + component_0 * component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x056f34, text +0x056db4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_056f34(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,12);
    float value_2=field<const volatile float>(&frame,16);
    float value_3=field<const volatile float>(&frame,20);
    float value_4=field<const volatile float>(&frame,24);
    float value_5=field<const volatile float>(&frame,44);
    FloatQuad result={component_0, component_1, value_3, value_0};
    return result;
}

// File 0x056fb4, text +0x056e34.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_056fb4(uintptr_t owner_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),524);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),512);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),528);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),516);
    float value_4=value_0 * value_1;
    float value_5=value_2 * value_3;
    FloatQuad result={value_5, value_3, value_4, value_1};
    return result;
}

// File 0x057070, text +0x056ef0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_057070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord268 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,264);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x057078, text +0x056ef8.
extern "C" void field_ro_evaluate_float_fields_at_057078(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord272 frame, float, float, float component_2)
{
    field<volatile float>(&frame,136)=component_2;
    float value_1=field<const volatile float>(&frame,268);
}

// File 0x057084, text +0x056f04.
extern "C" void field_ro_evaluate_float_fields_at_057084(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord276 frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame,140)=component_4;
    float value_1=field<const volatile float>(&frame,272);
}

// File 0x057090, text +0x056f10.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_057090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord280 frame, float component_0, float, float, float, float, float, float, float, float component_8)
{
    field<volatile float>(&frame,144)=component_8;
    float value_1=field<const volatile float>(&frame,276);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x05709c, text +0x056f1c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05709c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord308 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,148)=component_1;
    float value_1=field<const volatile float>(&frame,280);
    field<volatile float>(&frame,152)=value_1;
    float value_3=field<const volatile float>(&frame,284);
    field<volatile float>(&frame,156)=value_3;
    float value_5=field<const volatile float>(&frame,288);
    field<volatile float>(&frame,160)=value_5;
    float value_7=field<const volatile float>(&frame,292);
    field<volatile float>(&frame,164)=value_7;
    float value_10=field<const volatile float>(&frame,296);
    field<volatile float>(&frame,168)=value_10;
    float value_12=field<const volatile float>(&frame,300);
    field<volatile float>(&frame,172)=value_12;
    float value_14=field<const volatile float>(&frame,304);
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x0570dc, text +0x056f5c.
extern "C" void field_ro_evaluate_float_fields_at_0570dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord312 frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_13)
{
    field<volatile float>(&frame,176)=component_13;
    float value_3=field<const volatile float>(&frame,308);
    field<volatile float>(&frame,180)=value_3;
}

// File 0x057128, text +0x056fa8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_057128(float component_0, float component_1, float component_2, float, float, float, float, float, float, float component_9)
{
    float value_1=component_2 * component_9;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x057140, text +0x056fc0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_057140(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_1=component_2 - component_3 * component_8;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x057830, text +0x0576b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_057830(uintptr_t owner_0, float, float, float, float component_3, float component_4, float component_5)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),28);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),44);
    float value_3=value_0 + component_3;
    float value_4=value_1 + component_4;
    float value_5=value_2 + component_5;
    FloatTriple result={value_4, value_3, value_5};
    return result;
}

// File 0x05784c, text +0x0576cc.
extern "C" void field_ro_evaluate_float_fields_at_05784c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,48)=component_1;
    field<volatile float>(&frame,52)=component_0;
    field<volatile float>(&frame,56)=component_2;
}

// File 0x0578fc, text +0x05777c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0578fc(float, float, float, float, float, float, float, float, float component_8, float component_9, float component_10)
{
    float value_8=-component_8;
    float value_9=-component_9;
    float value_10=-component_10;
    FloatTriple result={value_9, value_8, value_10};
    return result;
}

// File 0x0579ac, text +0x05782c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0579ac(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_1 * component_4;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0579b4, text +0x057834.
extern "C" float field_ro_evaluate_float_fields_at_0579b4(float component_0, float, float, float, float component_4)
{
    float value_0=component_0 * component_4;
    return value_0;
}

// File 0x0586a8, text +0x058528.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0586a8(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 + component_4 * component_2;
    float value_1=component_1 + component_3 * component_2;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x0586d0, text +0x058550.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0586d0(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float, float, float component_11)
{
    float value_0=component_3 + component_11 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0586ec, text +0x05856c.
extern "C" void field_ro_evaluate_float_fields_at_0586ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float, float, float, float, float component_5, float, float, float component_8)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,16)=component_8;
    field<volatile float>(&frame,32)=component_5;
}

// File 0x0586fc, text +0x05857c.
extern "C" void field_ro_evaluate_float_fields_at_0586fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float, float, float component_10)
{
    field<volatile float>(&frame,4)=component_1;
    field<volatile float>(&frame,20)=component_2;
    field<volatile float>(&frame,36)=component_7;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,40)=component_10;
}

// File 0x058924, text +0x0587a4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_058924(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x058944, text +0x0587c4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_058944(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_4;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x058954, text +0x0587d4.
extern "C" float field_ro_evaluate_float_fields_at_058954(float, float, float, float component_3, float, float component_5)
{
    float value_0=component_3 + component_5;
    return value_0;
}

// File 0x05895c, text +0x0587dc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05895c(float component_0, float, float component_2, float component_3)
{
    float value_0=sqrtf(component_0);
    float value_1=component_3 / value_0;
    float value_2=value_0 * component_2;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x058994, text +0x058814.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_058994(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x0589ec, text +0x05886c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0589ec(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_4 - component_1;
    float value_1=value_0 - component_0;
    float value_2=value_1 + component_5;
    float value_3=sqrtf(value_2);
    float value_4=value_3 * component_2;
    float value_5=component_2 / value_3;
    FloatQuad result={value_5, value_3, component_2, value_4};
    return result;
}

// File 0x058a24, text +0x0588a4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_058a24(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2;
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x058a30, text +0x0588b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_058a30(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x058a4c, text +0x0588cc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_058a4c(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_1 - component_0;
    float value_1=value_0 - component_4;
    float value_2=value_1 + component_5;
    float value_3=sqrtf(value_2);
    float value_4=value_3 * component_2;
    float value_5=component_2 / value_3;
    FloatQuad result={value_5, value_3, component_2, value_4};
    return result;
}

// File 0x058a68, text +0x0588e8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_058a68(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x058a98, text +0x058918.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_058a98(float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    float value_1=value_0 * component_0;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x058aac, text +0x05892c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_058aac(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_0 - component_1;
    float value_1=value_0 - component_4;
    float value_2=value_1 + component_5;
    float value_3=sqrtf(value_2);
    float value_4=value_3 * component_2;
    float value_5=component_2 / value_3;
    FloatQuad result={value_5, value_3, component_2, value_4};
    return result;
}

// File 0x059780, text +0x059600.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_059780(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,8);
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x059794, text +0x059614.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_059794(float component_0, float component_1, float component_2, float component_3)
{
    float value_2=component_3 - component_2;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x0598bc, text +0x05973c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0598bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    float value_0=field<const volatile float>(&frame,28);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,24);
    float value_3=field<const volatile float>(&frame,40);
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x0598e4, text +0x059764.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0598e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,44);
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x0598f4, text +0x059774.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0598f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,36);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x059900, text +0x059780.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_059900(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,56);
    float value_2=field<const volatile float>(&frame,60);
    float value_3=field<const volatile float>(&frame,48);
    FloatQuad result={component_0, value_2, value_3, value_0};
    return result;
}

// File 0x059978, text +0x0597f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_059978(float component_0, float component_1)
{
    float value_14=component_1;
    float value_15=component_0;
    FloatQuad result={component_0, component_1, value_15, value_14};
    return result;
}

// File 0x0599c4, text +0x059844.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0599c4(float component_0, float, float, float, float, float, float, float, float component_8)
{
    float value_0=fabsf(component_8);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0599d4, text +0x059854.
extern "C" float field_ro_evaluate_float_fields_at_0599d4(float component_0, float, float component_2, float, float, float, float component_6, float component_7)
{
    float value_0=component_0 * component_6;
    float value_1=value_0 + component_2 * component_7;
    return value_1;
}

// File 0x059a3c, text +0x0598bc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_059a3c(float component_0, float, float, float, float component_4)
{
    float value_1=component_4;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x059a58, text +0x0598d8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_059a58(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_2 * component_5;
    float value_1=component_1 * component_5;
    float value_2=component_0 * component_5;
    float value_3=component_3 * component_5;
    FloatQuad result={value_2, value_1, value_0, value_3};
    return result;
}

// File 0x059b30, text +0x0599b0.
extern "C" float field_ro_evaluate_float_fields_at_059b30(float component_0, float, float component_2, float component_3)
{
    float value_0=component_0 + component_3 * component_2;
    return value_0;
}

// File 0x059c4c, text +0x059acc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_059c4c(float component_0, float component_1, float component_2, float, float, float, float, float component_7, float component_8)
{
    float value_0=component_1 + component_8 * component_2;
    float value_1=component_0 + component_7 * component_2;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x059c94, text +0x059b14.
extern "C" void field_ro_evaluate_float_fields_at_059c94(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame, float, float component_1, float, float component_3, float, float component_5)
{
    field<volatile float>(&frame,136)=component_1;
    field<volatile float>(&frame,152)=component_3;
    field<volatile float>(&frame,168)=component_5;
}

// File 0x059ca4, text +0x059b24.
extern "C" void field_ro_evaluate_float_fields_at_059ca4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame, float component_0, float component_1, float component_2, float, float component_4)
{
    field<volatile float>(&frame,140)=component_0;
    field<volatile float>(&frame,156)=component_2;
    field<volatile float>(&frame,144)=component_4;
    field<volatile float>(&frame,160)=component_1;
}

// File 0x05a150, text +0x059fd0.
extern "C" void field_ro_evaluate_float_fields_at_05a150(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,4)=component_2;
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,12)=component_0;
}

// File 0x05a160, text +0x059fe0.
extern "C" void field_ro_evaluate_float_fields_at_05a160(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,0)=component_3;
}

// File 0x05a190, text +0x05a010.
extern "C" void field_ro_evaluate_float_fields_at_05a190(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,0)=component_3;
    field<volatile float>(&frame,4)=component_2;
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,12)=component_0;
}

// File 0x05a2dc, text +0x05a15c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a2dc(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 - component_3;
    float value_1=component_1 - component_4;
    float value_2=component_2 * component_2;
    float value_3=value_2 + value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    FloatQuad result={value_0, value_1, component_2, value_4};
    return result;
}

// File 0x05a2f8, text +0x05a178.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a2f8(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_3;
    float value_1=component_0 * component_3;
    float value_2=component_1 * component_3;
    float value_3=value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=value_4 + value_2 * value_2;
    FloatQuad result={value_1, value_2, value_0, value_5};
    return result;
}

// File 0x05a338, text +0x05a1b8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a338(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 - component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05a364, text +0x05a1e4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05a364(uintptr_t owner_0, float component_0, float, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=value_0 + component_2;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x05a370, text +0x05a1f0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05a370(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=value_0 + component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x05a3a4, text +0x05a224.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a3a4(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_4 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_1 * component_0;
    FloatQuad result={value_2, component_1, value_1, value_0};
    return result;
}

// File 0x05a5e0, text +0x05a460.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a5e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,20);
    float value_3=field<const volatile float>(&frame,8);
    float value_4=field<const volatile float>(&frame,24);
    float value_5=field<const volatile float>(&frame,12);
    float value_6=value_0 - value_1;
    float value_7=value_2 - value_3;
    float value_8=value_4 - value_5;
    FloatQuad result={value_7, value_6, value_8, value_5};
    return result;
}

// File 0x05a640, text +0x05a4c0.
extern "C" void field_ro_evaluate_float_fields_at_05a640(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0)
{
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_0;
    field<volatile float>(&frame,48)=component_0;
}

// File 0x05a68c, text +0x05a50c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05a68c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,4);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x05a698, text +0x05a518.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05a698(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 + component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x05a6a4, text +0x05a524.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05a6a4(float component_0, float component_1, float, float, float component_4, float component_5)
{
    float value_0=component_0 + component_4;
    float value_1=component_1 + component_5;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x05a918, text +0x05a798.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05a918(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord204 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    field<volatile float>(&frame,200)=value_2;
    FloatTriple result={value_2, value_0, value_1};
    return result;
}

// File 0x05a9ac, text +0x05a82c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a9ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,152);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05a9f8, text +0x05a878.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05a9f8(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_2;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05aa44, text +0x05a8c4.
extern "C" float field_ro_evaluate_float_fields_at_05aa44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord208 frame)
{
    float value_3=field<const volatile float>(&frame,204);
    return value_3;
}

// File 0x05aa60, text +0x05a8e0.
extern "C" float field_ro_evaluate_float_fields_at_05aa60(float component_0, float component_1, float component_2)
{
    float value_0=component_0 + component_1 * component_1;
    float value_1=value_0 + component_2 * component_2;
    return value_1;
}

// File 0x05aa74, text +0x05a8f4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05aa74(float component_0, float, float, float, float, float, float, float, float, float component_9)
{
    float value_0=component_9 + component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x05aa98, text +0x05a918.
extern "C" float field_ro_evaluate_float_fields_at_05aa98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord184 frame)
{
    float value_0=field<const volatile float>(&frame,180);
    return value_0;
}

// File 0x05ab08, text +0x05a988.
extern "C" float field_ro_evaluate_float_fields_at_05ab08(float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_2 * component_2;
    return value_2;
}

// File 0x05ab58, text +0x05a9d8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05ab58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,88);
    float value_1=field<const volatile float>(&frame,100);
    float value_2=field<const volatile float>(&frame,92);
    float value_3=value_0 * value_0;
    FloatTriple result={component_0, value_1, value_3};
    return result;
}

// File 0x05ab6c, text +0x05a9ec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05ab6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=field<const volatile float>(&frame,104);
    float value_1=field<const volatile float>(&frame,96);
    float value_2=field<const volatile float>(&frame,108);
    float value_3=component_2 + component_4 * component_4;
    FloatQuad result={component_0, component_1, value_3, value_1};
    return result;
}

// File 0x05ab80, text +0x05aa00.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05ab80(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 + component_3 * component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x05ab88, text +0x05aa08.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05ab88(float component_0, float component_1, float component_2)
{
    float value_0=sqrtf(component_2);
    float value_1=fabsf(component_1);
    float value_2=component_0 + value_0;
    FloatQuad result={value_2, value_1, component_2, value_0};
    return result;
}

// File 0x05abb8, text +0x05aa38.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05abb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord176 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,168);
    float value_1=field<const volatile float>(&frame,172);
    float value_2=field<const volatile float>(&frame,136);
    FloatTriple result={component_0, value_0, value_2};
    return result;
}

// File 0x05abcc, text +0x05aa4c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05abcc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord180 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(&frame,176);
    float value_1=component_3 * component_3;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x05abd8, text +0x05aa58.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05abd8(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_4 * component_4;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05abe0, text +0x05aa60.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05abe0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_2 * component_2;
    float value_1=fabsf(component_1);
    float value_2=sqrtf(value_0);
    float value_3=component_0 + value_2;
    FloatQuad result={value_3, value_1, value_2, value_0};
    return result;
}

// File 0x05ac14, text +0x05aa94.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05ac14(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,144);
    float value_1=field<const volatile float>(&frame,148);
    float value_2=field<const volatile float>(&frame,120);
    FloatTriple result={component_0, value_0, value_2};
    return result;
}

// File 0x05ac28, text +0x05aaa8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05ac28(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(&frame,152);
    float value_1=component_3 * component_3;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x05ac64, text +0x05aae4.
extern "C" void field_ro_evaluate_float_fields_at_05ac64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float component_0)
{
    field<volatile float>(&frame,64)=component_0;
    field<volatile float>(&frame,68)=component_0;
    field<volatile float>(&frame,72)=component_0;
}

// File 0x05ad48, text +0x05abc8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05ad48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0)
{
    float value_0=component_0;
    float value_1=field<const volatile float>(&frame,64);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x05ad5c, text +0x05abdc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05ad5c(float component_0, float component_1, float, float, float, float, float, float, float, float component_9)
{
    float value_0=component_9 + component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x05b0dc, text +0x05af5c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05b0dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float component_2, float, float, float, float, float, float, float component_9)
{
    float value_0=field<const volatile float>(&frame,64);
    float value_1=component_9 + component_0;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x05b578, text +0x05b3f8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05b578(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 - component_3;
    float value_1=component_1 - component_5;
    float value_2=component_0 - component_4;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x05b884, text +0x05b704.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05b884(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_1 + component_2 * component_5;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x05b9f4, text +0x05b874.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05b9f4(float component_0, float component_1, float component_2)
{
    float value_0=component_1 / component_0;
    float value_1=value_0 / component_2;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x05bc24, text +0x05baa4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05bc24(uintptr_t owner_0, uintptr_t owner_1, uintptr_t owner_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_4=value_0 * value_1;
    float value_5=value_0 * value_2;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    FloatQuad result={value_4, value_5, value_3, value_0};
    return result;
}

// File 0x05bc54, text +0x05bad4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05bc54(float component_0, float component_1, float component_2, float, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_0 + component_2 * component_8;
    float value_1=component_1 + component_2 * component_7;
    float value_2=value_0 + component_4 * component_6;
    float value_3=value_1 + component_4 * component_5;
    float value_5=fabsf(value_3);
    FloatPair result={value_2, value_5};
    return result;
}

// File 0x05bc7c, text +0x05bafc.
extern "C" float field_ro_evaluate_float_fields_at_05bc7c(float component_0, float, float component_2, float component_3, float component_4, float, float component_6, float component_7)
{
    float value_0=component_3 * component_0;
    float value_1=value_0 + component_2 * component_6;
    float value_2=value_1 + component_4 * component_7;
    float value_3=fabsf(value_2);
    return value_3;
}

// File 0x05bc8c, text +0x05bb0c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05bc8c(float component_0, float component_1, float, float, float, float component_5)
{
    float value_0=component_5 + component_1;
    float value_1=value_0 + component_0;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x05bcb0, text +0x05bb30.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05bcb0(float, float, float, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_6 * component_7;
    float value_1=component_8 * component_4;
    float value_2=component_3 * component_5;
    float value_3=value_0 - component_5 * component_8;
    float value_4=value_1 - component_7 * component_3;
    float value_5=value_2 - component_4 * component_6;
    FloatTriple result={value_5, value_3, value_4};
    return result;
}

// File 0x05bd40, text +0x05bbc0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05bd40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,0);
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x05bd98, text +0x05bc18.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05bd98(float component_0, float, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=-component_6;
    float value_1=component_0 * component_8;
    float value_2=component_0 * component_7;
    float value_3=value_1 + component_3 * component_2;
    float value_4=value_2 + component_5 * component_2;
    float value_5=value_3 + component_4 * component_7;
    float value_6=value_4 + component_3 * value_0;
    float value_7=value_5 - component_5 * value_0;
    float value_8=value_6 - component_4 * component_8;
    FloatPair result={value_8, value_7};
    return result;
}

// File 0x05c420, text +0x05c2a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c420(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_4 + component_2 * component_2;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_5 * component_5;
    float value_3=sqrtf(value_2);
    float value_4=component_1 / value_3;
    float value_5=component_0 * value_4;
    float value_6=component_2 * value_4;
    float value_7=component_3 * value_4;
    FloatQuad result={value_5, component_1, value_6, value_7};
    return result;
}

// File 0x05c4dc, text +0x05c35c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c4dc(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 * component_3;
    float value_1=component_2 * component_2;
    float value_3=value_0 + component_4 * component_0;
    float value_4=component_5 + value_1;
    FloatQuad result={component_0, component_1, value_4, value_3};
    return result;
}

// File 0x05c5f8, text +0x05c478.
extern "C" float field_ro_evaluate_float_fields_at_05c5f8(float component_0)
{
    float value_3=-component_0;
    return value_3;
}

// File 0x05c704, text +0x05c584.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c704(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05c7b8, text +0x05c638.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c7b8(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_4 - component_2;
    float value_1=value_0 - component_0;
    float value_2=value_1 + component_5;
    float value_3=sqrtf(value_2);
    float value_4=value_3 * component_1;
    float value_5=component_1 / value_3;
    FloatQuad result={value_5, component_1, value_3, value_4};
    return result;
}

// File 0x05c818, text +0x05c698.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c818(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_2 - component_0;
    float value_1=value_0 - component_4;
    float value_2=value_1 + component_5;
    float value_3=sqrtf(value_2);
    float value_4=value_3 * component_1;
    float value_5=component_1 / value_3;
    FloatQuad result={value_5, component_1, value_3, value_4};
    return result;
}

// File 0x05c878, text +0x05c6f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c878(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_0 - component_2;
    float value_1=value_0 - component_4;
    float value_2=value_1 + component_5;
    float value_3=sqrtf(value_2);
    float value_4=value_3 * component_1;
    float value_5=component_1 / value_3;
    FloatQuad result={value_5, component_1, value_3, value_4};
    return result;
}

// File 0x05c974, text +0x05c7f4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05c974(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,44);
    FloatQuad result={value_1, value_2, component_2, value_0};
    return result;
}

// File 0x05c9ac, text +0x05c82c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05c9ac(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_2;
    float value_1=component_4 + component_0;
    float value_2=component_5 + component_1;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x05ca64, text +0x05c8e4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05ca64(float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6)
{
    float value_0=component_5 + component_1 * component_1;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_2 * component_2;
    float value_3=component_6 / value_2;
    float value_4=component_1 * value_3;
    float value_5=component_0 * value_3;
    float value_6=component_3 * value_3;
    float value_10=component_0 * value_5;
    float value_11=component_2 * value_4;
    float value_14=component_2 * value_6;
    float value_15=component_0 * value_6;
    FloatQuad result={value_15, value_11, value_14, value_10};
    return result;
}

// File 0x05caa4, text +0x05c924.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05caa4(float component_0, float component_1, float component_2, float, float, float component_5, float component_6, float, float, float component_9)
{
    float value_3=component_5 - component_2;
    float value_5=component_5 + component_2;
    float value_6=component_0 - component_1;
    float value_7=component_9 - component_6;
    FloatQuad result={value_7, value_6, value_5, value_3};
    return result;
}

// File 0x05cad4, text +0x05c954.
extern "C" void field_ro_evaluate_float_fields_at_05cad4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame, float component_0, float component_1, float component_2, float, float, float component_5, float component_6, float component_7, float component_8)
{
    field<volatile float>(&frame,104)=component_6;
    field<volatile float>(&frame,120)=component_2;
    field<volatile float>(&frame,124)=component_7;
    field<volatile float>(&frame,128)=component_0;
    field<volatile float>(&frame,136)=component_1;
    field<volatile float>(&frame,140)=component_5;
    field<volatile float>(&frame,144)=component_8;
}

// File 0x05cb04, text +0x05c984.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05cb04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord236 frame)
{
    float value_0=field<const volatile float>(&frame,224);
    float value_1=field<const volatile float>(&frame,232);
    field<volatile float>(&frame,188)=value_0;
    float value_3=value_0 * value_0;
    FloatTriple result={value_0, value_1, value_3};
    return result;
}

// File 0x05cb18, text +0x05c998.
extern "C" void field_ro_evaluate_float_fields_at_05cb18(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord200 frame, float, float component_1)
{
    field<volatile float>(&frame,196)=component_1;
}

// File 0x05cb20, text +0x05c9a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05cb20(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_1 * component_1;
    float value_1=sqrtf(value_0);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x05cb2c, text +0x05c9ac.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05cb2c(float component_0, float component_1, float component_2)
{
    float value_0=component_0 * component_2;
    float value_1=component_1 * component_2;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x05cb38, text +0x05c9b8.
extern "C" float field_ro_evaluate_float_fields_at_05cb38(float component_0)
{
    float value_1=-component_0;
    return value_1;
}

// File 0x05cbdc, text +0x05ca5c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05cbdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord236 frame)
{
    float value_0=field<const volatile float>(&frame,192);
    field<volatile float>(&frame,228)=value_0;
    float value_2=field<const volatile float>(&frame,196);
    float value_3=-value_0;
    field<volatile float>(&frame,232)=value_2;
    FloatPair result={value_3, value_2};
    return result;
}

// File 0x05cd08, text +0x05cb88.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05cd08(float component_0, float component_1, float, float, float, float component_5)
{
    float value_0=component_1 + component_5;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x05cd14, text +0x05cb94.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05cd14(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_2 + component_3;
    float value_1=component_0 + component_4;
    FloatTriple result={value_1, component_1, value_0};
    return result;
}

// File 0x05cd94, text +0x05cc14.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05cd94(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x05d3b0, text +0x05d230.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05d3b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,28);
    float value_3=field<const volatile float>(&frame,12);
    float value_4=value_0 - value_1;
    float value_5=field<const volatile float>(&frame,32);
    float value_6=value_2 - value_3;
    float value_7=field<const volatile float>(&frame,16);
    FloatQuad result={value_6, value_7, value_4, value_5};
    return result;
}

// File 0x05d3d8, text +0x05d258.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05d3d8(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 - component_1;
    float value_1=component_2 * component_2;
    float value_2=value_1 + component_0 * component_0;
    float value_3=value_2 + value_0 * value_0;
    float value_4=sqrtf(value_3);
    FloatTriple result={value_4, value_0, value_3};
    return result;
}

// File 0x05d4b0, text +0x05d330.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05d4b0(uintptr_t, uintptr_t, uintptr_t owner_2, uintptr_t, StackRecord80 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,76)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x05d4bc, text +0x05d33c.
extern "C" void field_ro_evaluate_float_fields_at_05d4bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float, float, float component_2)
{
    field<volatile float>(&frame,80)=component_2;
}

// File 0x05d4e8, text +0x05d368.
extern "C" void field_ro_evaluate_float_fields_at_05d4e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,72)=component_3;
    field<volatile float>(&frame,76)=component_0;
    field<volatile float>(&frame,80)=component_2;
    field<volatile float>(&frame,36)=component_1;
    field<volatile float>(&frame,40)=component_1;
    field<volatile float>(&frame,44)=component_1;
    field<volatile float>(&frame,48)=component_1;
    field<volatile float>(&frame,52)=component_1;
    field<volatile float>(&frame,56)=component_1;
}

// File 0x05d51c, text +0x05d39c.
extern "C" float field_ro_evaluate_float_fields_at_05d51c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame)
{
    float value_0=field<const volatile float>(&frame,80);
    return value_0;
}

// File 0x05d8d4, text +0x05d754.
extern "C" void field_ro_evaluate_float_fields_at_05d8d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,16)=component_0;
}

// File 0x05d8e0, text +0x05d760.
extern "C" void field_ro_evaluate_float_fields_at_05d8e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0)
{
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,32)=component_0;
}

// File 0x05d8ec, text +0x05d76c.
extern "C" void field_ro_evaluate_float_fields_at_05d8ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0)
{
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,48)=component_0;
}

// File 0x05d900, text +0x05d780.
extern "C" void field_ro_evaluate_float_fields_at_05d900(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,56)=component_0;
    field<volatile float>(&frame,60)=component_6;
}

// File 0x05d90c, text +0x05d78c.
extern "C" void field_ro_evaluate_float_fields_at_05d90c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float, float, float component_3, float, float component_5)
{
    field<volatile float>(&frame,0)=component_5;
    field<volatile float>(&frame,12)=component_3;
}

// File 0x05d918, text +0x05d798.
extern "C" void field_ro_evaluate_float_fields_at_05d918(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1, float component_2, float, float component_4)
{
    field<volatile float>(&frame,20)=component_4;
    field<volatile float>(&frame,28)=component_2;
    field<volatile float>(&frame,40)=component_1;
}

// File 0x05da4c, text +0x05d8cc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05da4c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=-component_0;
    float value_1=-component_1;
    float value_2=-component_2;
    float value_3=-component_3;
    FloatQuad result={value_0, value_1, value_2, value_3};
    return result;
}

// File 0x05da78, text +0x05d8f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05da78(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),28);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x05da94, text +0x05d914.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05da94(float component_0, float component_1, float component_2)
{
    float value_0=-component_0;
    float value_1=-component_2;
    float value_2=-component_1;
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x05dc84, text +0x05db04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05dc84(uintptr_t, uintptr_t owner_1, float component_0, float, float, float, float, float component_5)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=value_4 + value_2 * value_2;
    float value_6=sqrtf(value_5);
    float value_7=component_5 / value_6;
    FloatQuad result={component_0, value_7, value_2, value_1};
    return result;
}

// File 0x05dfb8, text +0x05de38.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05dfb8(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0)
{
    field<volatile float>(&frame,0)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    field<volatile float>(&frame,4)=value_1;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    field<volatile float>(&frame,8)=value_3;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x05e00c, text +0x05de8c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05e00c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 - component_0;
    float value_1=component_4 - component_2;
    float value_2=component_5 - component_1;
    field<volatile float>(&frame,60)=value_0;
    float value_4=value_0 * value_0;
    field<volatile float>(&frame,64)=value_1;
    field<volatile float>(&frame,68)=value_2;
    FloatTriple result={value_4, value_2, value_1};
    return result;
}

// File 0x05e03c, text +0x05debc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05e03c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,68);
    float value_1=component_0 + value_0 * value_0;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x05e05c, text +0x05dedc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05e05c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,88);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x05e064, text +0x05dee4.
extern "C" void field_ro_evaluate_float_fields_at_05e064(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float, float, float component_2)
{
    field<volatile float>(&frame,60)=component_2;
}

// File 0x05e06c, text +0x05deec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05e06c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,92);
    field<volatile float>(&frame,64)=value_0;
    float value_3=field<const volatile float>(&frame,96);
    FloatQuad result={component_0, component_1, component_2, value_3};
    return result;
}

// File 0x05e080, text +0x05df00.
extern "C" void field_ro_evaluate_float_fields_at_05e080(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,68)=component_3;
}

// File 0x05e0a4, text +0x05df24.
extern "C" float field_ro_evaluate_float_fields_at_05e0a4(float component_0, float component_1, float, float component_3)
{
    float value_1=component_0 + component_1 * component_3;
    return value_1;
}

// File 0x05e0b4, text +0x05df34.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05e0b4(float component_0, float component_1)
{
    float value_0=component_0 - component_1;
    float value_1=fabsf(value_0);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x05e0d4, text +0x05df54.
extern "C" float field_ro_evaluate_float_fields_at_05e0d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame, float, float component_1)
{
    float value_0=component_1;
    field<volatile float>(&frame,76)=component_1;
    return value_0;
}

// File 0x05e0e8, text +0x05df68.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05e0e8(float component_0, float component_1, float component_2)
{
    float value_0=component_0 - component_2;
    float value_1=fabsf(value_0);
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x05e104, text +0x05df84.
extern "C" void field_ro_evaluate_float_fields_at_05e104(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame, float, float component_1)
{
    field<volatile float>(&frame,76)=component_1;
}

// File 0x05e400, text +0x05e280.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05e400(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_3 - component_8;
    float value_1=component_4 - component_6;
    float value_2=component_5 - component_7;
    field<volatile float>(&frame,32)=value_0;
    field<volatile float>(&frame,36)=value_1;
    field<volatile float>(&frame,40)=value_2;
    float value_6=field<const volatile float>(&frame,40);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05e430, text +0x05e2b0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05e430(float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_6 + component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x05e440, text +0x05e2c0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_05e440(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3;
    float value_1=component_4 + component_1;
    field<volatile float>(&frame,20)=value_0;
    field<volatile float>(&frame,24)=component_4;
    float value_4=field<const volatile float>(&frame,40);
    float value_5=value_0 + component_0;
    field<volatile float>(&frame,28)=value_4;
    float value_7=value_4 + component_2;
    FloatQuad result={value_5, value_1, value_7, value_4};
    return result;
}

// File 0x05eb04, text +0x05e984.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_05eb04(float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_1;
    float value_1=value_0 + component_2 * component_2;
    float value_2=value_1 + component_0 * component_0;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x05f3f4, text +0x05f274.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_05f3f4(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_0 - component_4;
    float value_1=component_1 - component_5;
    float value_2=component_2 * component_2;
    float value_3=value_2 + value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=sqrtf(value_4);
    FloatTriple result={value_5, value_1, value_4};
    return result;
}

// File 0x05f8f4, text +0x05f774.
extern "C" void field_ro_evaluate_float_fields_at_05f8f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame, float component_0)
{
    field<volatile float>(&frame,132)=component_0;
}

// File 0x05f8fc, text +0x05f77c.
extern "C" void field_ro_evaluate_float_fields_at_05f8fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0)
{
    field<volatile float>(&frame,136)=component_0;
}

// File 0x060f04, text +0x060d84.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_060f04(uintptr_t, uintptr_t, uintptr_t owner_2, float, float, float component_2, float, float, float, float, float, float component_8)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),12);
    float value_3=component_2 * component_8;
    float value_5=component_2 * value_1;
    float value_6=component_2 * value_2;
    FloatQuad result={value_5, value_3, value_6, value_2};
    return result;
}

// File 0x060f24, text +0x060da4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_060f24(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float, float component_3, float, float, float, float, float, float component_9)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_2=component_1 + component_9 * component_3;
    float value_4=component_0 + value_1 * component_3;
    FloatPair result={value_4, value_2};
    return result;
}

// File 0x060f3c, text +0x060dbc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_060f3c(float component_0, float component_1, float component_2, float, float component_4, float component_5, float component_6, float component_7, float component_8, float component_9)
{
    float value_0=component_1 + component_6 * component_7;
    float value_2=component_0 + component_9 * component_5;
    float value_3=component_2 - component_6 * component_5;
    float value_4=value_0 - component_4 * component_5;
    float value_6=value_2 - component_6 * component_8;
    float value_7=value_3 - component_4 * component_7;
    FloatTriple result={value_6, value_4, value_7};
    return result;
}

// File 0x060fb0, text +0x060e30.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_060fb0(float component_0, float component_1, float, float, float, float component_5)
{
    float value_0=component_1 + component_5;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x060fc0, text +0x060e40.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_060fc0(float, float, float component_2, float, float, float component_5)
{
    float value_0=component_2 + component_5;
    float value_1=sqrtf(value_0);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x060fe0, text +0x060e60.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_060fe0(float, float component_1, float, float, float component_4)
{
    float value_0=component_4 - component_1;
    float value_1=sqrtf(value_0);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x061248, text +0x0610c8.
extern "C" void field_ro_evaluate_float_fields_at_061248(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,4)=component_0;
}

// File 0x061264, text +0x0610e4.
extern "C" void field_ro_evaluate_float_fields_at_061264(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,16)=component_1;
    field<volatile float>(&frame,20)=component_1;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
}

// File 0x061634, text +0x0614b4.
extern "C" float field_ro_evaluate_float_fields_at_061634(uintptr_t owner_0, float, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_1=value_0 * component_1;
    float value_2=value_1;
    return value_2;
}

// File 0x061a5c, text +0x0618dc.
extern "C" void field_ro_evaluate_float_fields_at_061a5c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_0;
}

// File 0x061f78, text +0x061df8.
extern "C" void field_ro_evaluate_float_fields_at_061f78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(&frame,24)=component_7;
    field<volatile float>(&frame,28)=component_7;
    field<volatile float>(&frame,32)=component_7;
}

// File 0x0621fc, text +0x06207c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0621fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,24);
    float value_3=field<const volatile float>(&frame,0);
    float value_4=field<const volatile float>(&frame,8);
    FloatTriple result={component_0, component_1, value_3};
    return result;
}

// File 0x06221c, text +0x06209c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06221c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,16);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x062224, text +0x0620a4.
extern "C" float field_ro_evaluate_float_fields_at_062224(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_3=field<const volatile float>(&frame,28);
    float value_4=field<const volatile float>(&frame,44);
    return value_0;
}

// File 0x062380, text +0x062200.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_062380(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,80);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x06238c, text +0x06220c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06238c(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_1;
    float value_1=component_2 + value_0;
    float value_2=value_1 / component_0;
    FloatQuad result={component_0, value_0, value_1, value_2};
    return result;
}

// File 0x0623ac, text +0x06222c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0623ac(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_1;
    float value_1=value_0 / component_0;
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x063628, text +0x0634a8.
extern "C" void field_ro_evaluate_float_fields_at_063628(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float, float, float component_2)
{
    field<volatile float>(&frame,0)=component_2;
}

// File 0x063654, text +0x0634d4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_063654(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    FloatTriple result={component_0, value_2, value_1};
    return result;
}

// File 0x063664, text +0x0634e4.
extern "C" float field_ro_evaluate_float_fields_at_063664(float, float component_1, float component_2)
{
    float value_0=sqrtf(component_2);
    float value_1=component_1 - value_0;
    return value_1;
}

// File 0x0639e0, text +0x063860.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0639e0(float component_0, float component_1)
{
    float value_0=component_1 + component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0639ec, text +0x06386c.
extern "C" void field_ro_evaluate_float_fields_at_0639ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float component_1)
{
    field<volatile float>(&frame,28)=component_1;
}

// File 0x063ab0, text +0x063930.
extern "C" float field_ro_evaluate_float_fields_at_063ab0(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    field<volatile float>(&frame,32)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_2=-value_1;
    field<volatile float>(&frame,36)=value_2;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_5=-value_4;
    field<volatile float>(&frame,40)=value_5;
    return value_5;
}

// File 0x063ae4, text +0x063964.
extern "C" void field_ro_evaluate_float_fields_at_063ae4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0)
{
    field<volatile float>(&frame,28)=component_0;
}

// File 0x063b40, text +0x0639c0.
extern "C" void field_ro_evaluate_float_fields_at_063b40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_2;
}

// File 0x063b74, text +0x0639f4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_063b74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2, float component_3, float, float component_5, float, float component_7)
{
    float value_0=component_2 + component_0;
    float value_1=component_3 + component_1;
    float value_2=component_7 - component_1;
    field<volatile float>(&frame,16)=component_5;
    FloatQuad result={component_0, value_2, value_0, value_1};
    return result;
}

// File 0x063b8c, text +0x063a0c.
extern "C" void field_ro_evaluate_float_fields_at_063b8c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,20)=component_1;
    field<volatile float>(&frame,24)=component_6;
    field<volatile float>(&frame,28)=component_0;
}

// File 0x063c44, text +0x063ac4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_063c44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_1;
    float value_1=field<const volatile float>(&frame,16);
    float value_2=field<const volatile float>(&frame,20);
    FloatQuad result={component_0, value_0, component_2, value_2};
    return result;
}

// File 0x063c60, text +0x063ae0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_063c60(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2 * component_2;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    FloatTriple result={component_0, value_0, value_1};
    return result;
}

// File 0x063c6c, text +0x063aec.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_063c6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 + component_0 * component_0;
    float value_1=sqrtf(value_0);
    float value_2=component_2 - value_1;
    float value_3=field<const volatile float>(&frame,12);
    float value_5=value_3 * value_2;
    float value_6=component_3 * value_2;
    FloatTriple result={value_6, value_5, value_3};
    return result;
}

// File 0x063c98, text +0x063b18.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_063c98(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_2 * component_0;
    float value_1=component_3 * component_0;
    float value_2=component_4 * component_0;
    float value_3=component_1 + value_0;
    float value_4=component_6 + value_1;
    float value_5=component_5 + value_2;
    FloatQuad result={value_3, value_5, value_4, value_1};
    return result;
}

// File 0x063ce4, text +0x063b64.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_063ce4(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_0 - component_4;
    float value_1=component_2 * component_2;
    float value_2=value_1 + component_1 * component_1;
    float value_3=value_2 + value_0 * value_0;
    FloatTriple result={value_0, component_1, value_3};
    return result;
}

// File 0x064934, text +0x0647b4.
extern "C" float field_ro_evaluate_float_fields_at_064934(float component_0, float, float, float component_3)
{
    float value_0=component_0 - component_3;
    return value_0;
}

// File 0x064940, text +0x0647c0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_064940(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_2 - component_4;
    float value_1=component_1 - component_5;
    field<volatile float>(&frame,0)=value_0;
    field<volatile float>(&frame,4)=value_1;
    field<volatile float>(&frame,8)=component_0;
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x0649a8, text +0x064828.
extern "C" void field_ro_evaluate_float_fields_at_0649a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0)
{
    field<volatile float>(&frame,104)=component_0;
    field<volatile float>(&frame,20)=component_0;
}

// File 0x0649f8, text +0x064878.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0649f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    float value_0=field<const volatile float>(&frame,56);
    float value_1=field<const volatile float>(&frame,104);
    float value_2=field<const volatile float>(&frame,72);
    float value_3=field<const volatile float>(&frame,88);
    float value_4=value_0 * value_1;
    float value_5=value_2 * value_1;
    float value_6=value_3 * value_1;
    float value_7=field<const volatile float>(&frame,60);
    float value_8=field<const volatile float>(&frame,108);
    float value_9=field<const volatile float>(&frame,92);
    float value_10=field<const volatile float>(&frame,76);
    float value_11=field<const volatile float>(&frame,64);
    float value_12=field<const volatile float>(&frame,112);
    float value_13=field<const volatile float>(&frame,96);
    float value_14=value_4 + value_7 * value_8;
    float value_15=value_5 + value_10 * value_8;
    FloatQuad result={value_15, value_6, value_14, value_12};
    return result;
}

// File 0x064a38, text +0x0648b8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_064a38(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0, float component_1, float, float, float component_4, float, float, float, float component_8)
{
    float value_0=component_1 + component_8 * component_4;
    float value_1=field<const volatile float>(&frame,80);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x064a50, text +0x0648d0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_064a50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float, float, float component_10, float component_11)
{
    float value_0=component_2 + component_10 * component_3;
    float value_1=component_0 + component_7 * component_3;
    float value_2=component_1 + component_11 * component_3;
    field<volatile float>(&frame,104)=value_0;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x064ee0, text +0x064d60.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_064ee0(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord40 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    field<volatile float>(&frame,32)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    field<volatile float>(&frame,36)=value_2;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    FloatTriple result={value_2, value_0, value_4};
    return result;
}

// File 0x064ef8, text +0x064d78.
extern "C" void field_ro_evaluate_float_fields_at_064ef8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float, float component_2)
{
    field<volatile float>(&frame,40)=component_2;
}

// File 0x064f04, text +0x064d84.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_064f04(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 - component_1;
    float value_1=component_4 - component_0;
    float value_2=component_5 - component_2;
    field<volatile float>(&frame,60)=value_0;
    field<volatile float>(&frame,64)=value_1;
    field<volatile float>(&frame,68)=value_2;
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x064f20, text +0x064da0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_064f20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,20);
    float value_2=field<const volatile float>(&frame,4);
    float value_3=field<const volatile float>(&frame,24);
    float value_4=value_0 * value_1;
    float value_5=field<const volatile float>(&frame,8);
    float value_6=field<const volatile float>(&frame,28);
    FloatQuad result={value_4, component_1, value_5, value_6};
    return result;
}

// File 0x064f40, text +0x064dc0.
extern "C" float field_ro_evaluate_float_fields_at_064f40(float component_0, float, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 + component_4 * component_5;
    float value_1=value_0 + component_2 * component_3;
    return value_1;
}

// File 0x065afc, text +0x06597c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_065afc(uintptr_t, uintptr_t owner_1, uintptr_t owner_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_5=value_0 + value_1 * value_2;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    FloatQuad result={value_2, value_6, value_3, value_5};
    return result;
}

// File 0x065b24, text +0x0659a4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_065b24(uintptr_t, uintptr_t owner_1, float, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_4 + component_5 * component_2;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_2=component_3 + value_0;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),28);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_1),44);
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_1),36);
    float value_13=value_12 * component_1;
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_1),40);
    float value_15=value_13 + value_14 * component_2;
    FloatQuad result={value_15, value_14, component_2, value_2};
    return result;
}

// File 0x065b64, text +0x0659e4.
extern "C" float field_ro_evaluate_float_fields_at_065b64(float component_0, float, float, float, float, float component_5)
{
    float value_0=component_5 + component_0;
    return value_0;
}

// File 0x065d60, text +0x065be0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_065d60(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(&frame,0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=field<const volatile float>(&frame,8);
    float value_4=value_0 - value_1;
    float value_5=value_2 - value_3;
    FloatQuad result={value_5, value_4, value_2, value_3};
    return result;
}

// File 0x065d7c, text +0x065bfc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_065d7c(float component_0, float component_1)
{
    float value_0=component_1 * component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x065d84, text +0x065c04.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_065d84(float component_0, float component_1)
{
    float value_0=component_1 + component_0 * component_0;
    float value_1=sqrtf(value_0);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x065ec8, text +0x065d48.
extern "C" void field_ro_evaluate_float_fields_at_065ec8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float, float, float component_2)
{
    field<volatile float>(&frame,36)=component_2;
}

// File 0x065ed0, text +0x065d50.
extern "C" void field_ro_evaluate_float_fields_at_065ed0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_2;
    field<volatile float>(&frame,8)=component_2;
    field<volatile float>(&frame,12)=component_0;
}

// File 0x065ee8, text +0x065d68.
extern "C" void field_ro_evaluate_float_fields_at_065ee8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float, float, float component_2)
{
    field<volatile float>(&frame,16)=component_2;
}

// File 0x065f38, text +0x065db8.
extern "C" float field_ro_evaluate_float_fields_at_065f38(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    field<volatile float>(&frame,36)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),56);
    return value_1;
}

// File 0x065f44, text +0x065dc4.
extern "C" float field_ro_evaluate_float_fields_at_065f44(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    field<volatile float>(&frame,40)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),60);
    return value_1;
}

// File 0x065f50, text +0x065dd0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_065f50(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,44)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),92);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),108);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),104);
    FloatTriple result={value_2, component_1, value_3};
    return result;
}

// File 0x065f6c, text +0x065dec.
extern "C" float field_ro_evaluate_float_fields_at_065f6c(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float, float, float, float, float component_4)
{
    field<volatile float>(&frame,8)=component_4;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),96);
    return value_1;
}

// File 0x065f78, text +0x065df8.
extern "C" float field_ro_evaluate_float_fields_at_065f78(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0)
{
    field<volatile float>(&frame,12)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),100);
    return value_1;
}

// File 0x066290, text +0x066110.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_066290(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_4=value_0 - value_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_6=value_2 - value_3;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_8=value_5 - value_7;
    float value_9=value_4 * value_4;
    float value_10=value_9 + value_6 * value_6;
    float value_11=value_10 + value_8 * value_8;
    float value_12=sqrtf(value_11);
    float value_13=value_12 + component_0;
    FloatQuad result={value_13, value_12, value_8, value_11};
    return result;
}

// File 0x067054, text +0x066ed4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067054(float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float, float component_11)
{
    float value_0=component_11 * component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x067060, text +0x066ee0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067060(float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float, float, float, float component_10)
{
    float value_0=component_3 - component_2 * component_6;
    float value_1=component_0 - component_1 * component_10;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x06707c, text +0x066efc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_06707c(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x067088, text +0x066f08.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_067088(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x067094, text +0x066f14.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_067094(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670a0, text +0x066f20.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670a0(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670ac, text +0x066f2c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670b8, text +0x066f38.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670c4, text +0x066f44.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670d0, text +0x066f50.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),12);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670dc, text +0x066f5c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670dc(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),32);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670e8, text +0x066f68.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670e8(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0670f4, text +0x066f74.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0670f4(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),40);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x067100, text +0x066f80.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_067100(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),44);
    float value_1=value_0 * component_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x067134, text +0x066fb4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_067134(uintptr_t owner_0, float component_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    float value_1=value_0 * component_0;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x0671b4, text +0x067034.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0671b4(float component_0, float component_1, float component_2)
{
    float value_0=component_1 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0671d8, text +0x067058.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0671d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float, float, float, float, float, float, float component_6)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_3=value_0 - component_6;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x0671ec, text +0x06706c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0671ec(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_2 - component_4;
    float value_1=component_1 - component_5;
    float value_2=component_0 * component_0;
    float value_3=value_2 + value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=sqrtf(value_4);
    FloatTriple result={component_0, value_1, value_5};
    return result;
}

// File 0x067210, text +0x067090.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067210(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 - component_2;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0672f0, text +0x067170.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0672f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,0);
    float value_2=field<const volatile float>(&frame,20);
    float value_3=field<const volatile float>(&frame,8);
    float value_4=value_0 - value_1;
    float value_5=value_2 - value_3;
    FloatQuad result={value_4, value_5, value_3, value_1};
    return result;
}

// File 0x067390, text +0x067210.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_067390(float component_0, float component_1, float component_2, float, float, float, float component_6)
{
    float value_0=component_2 - component_6;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x067398, text +0x067218.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_067398(float component_0, float component_1, float, float, float component_4, float component_5)
{
    float value_0=component_0 - component_4;
    float value_1=component_1 - component_5;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x0673c4, text +0x067244.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0673c4(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 - component_4;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0673e0, text +0x067260.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0673e0(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 / component_4;
    float value_1=component_0 * value_0;
    float value_2=component_1 * value_0;
    float value_3=component_2 * value_0;
    FloatTriple result={value_1, value_2, value_3};
    return result;
}

// File 0x0673f8, text +0x067278.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0673f8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_0;
    float value_1=component_4 + component_1;
    float value_2=component_5 + component_2;
    FloatQuad result={value_1, component_1, value_2, value_0};
    return result;
}

// File 0x067578, text +0x0673f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067578(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_2=component_3 * component_6;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x0675ec, text +0x06746c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0675ec(uintptr_t, uintptr_t, uintptr_t owner_2, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=component_0 * component_1;
    float value_5=value_1 * value_1;
    float value_9=value_5 * value_1;
    FloatTriple result={value_1, value_5, value_9};
    return result;
}

// File 0x06763c, text +0x0674bc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06763c(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float, float, float, float, float, float, float, float, float component_10)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_4=value_1 * component_10;
    FloatTriple result={component_0, component_1, value_4};
    return result;
}

// File 0x067678, text +0x0674f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067678(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8, float, float, float, float component_12)
{
    float value_3=component_3 * component_2;
    float value_6=component_3 * component_0;
    float value_9=component_12 - value_3;
    float value_12=value_9 - component_8;
    FloatQuad result={component_0, component_1, value_12, value_6};
    return result;
}

// File 0x0676b8, text +0x067538.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0676b8(float component_0, float, float, float, float, float, float, float component_7, float component_8, float, float, float, float, float component_13, float component_14)
{
    float value_1=component_13 + component_8;
    float value_2=component_14 + component_7;
    FloatTriple result={component_0, value_2, value_1};
    return result;
}

// File 0x0676c8, text +0x067548.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0676c8(uintptr_t, uintptr_t owner_1, float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_2 + component_5;
    float value_1=component_1 + component_3;
    float value_2=component_6 + component_4;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_6=value_0 + value_3;
    float value_7=value_1 + value_5;
    float value_8=value_2 + value_4;
    FloatQuad result={value_7, value_8, value_1, value_6};
    return result;
}

// File 0x067c7c, text +0x067afc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067c7c(uintptr_t owner_0, uintptr_t owner_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),116);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),120);
    float value_4=value_0 - value_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    float value_6=value_2 - value_3;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_0),124);
    float value_8=value_5 - value_7;
    float value_9=value_4 * value_4;
    float value_10=value_9 + value_6 * value_6;
    float value_11=value_10 + value_8 * value_8;
    float value_12=sqrtf(value_11);
    FloatQuad result={value_12, value_6, value_5, value_2};
    return result;
}

// File 0x067fa4, text +0x067e24.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_067fa4(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x068120, text +0x067fa0.
extern "C" void field_ro_evaluate_float_fields_at_068120(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0)
{
    field<volatile float>(&frame,16)=component_0;
    field<volatile float>(&frame,20)=component_0;
}

// File 0x068130, text +0x067fb0.
extern "C" void field_ro_evaluate_float_fields_at_068130(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,32)=component_1;
    field<volatile float>(&frame,36)=component_1;
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_0;
}

// File 0x068158, text +0x067fd8.
extern "C" void field_ro_evaluate_float_fields_at_068158(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float, float, float, float, float, float component_5, float component_6)
{
    field<volatile float>(&frame,16)=component_5;
    field<volatile float>(&frame,52)=component_6;
}

// File 0x068388, text +0x068208.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_068388(uintptr_t, uintptr_t owner_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),20);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_1),32);
    FloatTriple result={value_6, value_1, value_9};
    return result;
}

// File 0x0683c0, text +0x068240.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0683c0(float, float, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    float value_0=component_8 + component_4 * component_4;
    float value_1=component_6 + component_2 * component_2;
    float value_2=component_7 + component_3 * component_3;
    float value_3=value_0 + component_5 * component_5;
    float value_4=sqrtf(value_1);
    float value_5=sqrtf(value_2);
    float value_6=sqrtf(value_3);
    FloatTriple result={value_4, value_5, value_6};
    return result;
}

// File 0x068e68, text +0x068ce8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_068e68(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord44 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    field<volatile float>(&frame,36)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    field<volatile float>(&frame,40)=value_2;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    FloatTriple result={value_4, value_0, value_2};
    return result;
}

// File 0x068e80, text +0x068d00.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_068e80(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,44)=component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_4=value_1 - component_1;
    float value_5=value_2 - component_2;
    float value_6=value_3 - component_0;
    FloatQuad result={value_6, value_5, component_2, value_4};
    return result;
}

// File 0x068ea0, text +0x068d20.
extern "C" void field_ro_evaluate_float_fields_at_068ea0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float, float component_3)
{
    field<volatile float>(&frame,60)=component_3;
    field<volatile float>(&frame,64)=component_1;
    field<volatile float>(&frame,68)=component_0;
}

// File 0x068eb0, text +0x068d30.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_068eb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=field<const volatile float>(&frame,0);
    float value_2=field<const volatile float>(&frame,52);
    float value_3=field<const volatile float>(&frame,4);
    float value_4=value_0 * value_1;
    float value_5=field<const volatile float>(&frame,56);
    float value_6=field<const volatile float>(&frame,8);
    FloatQuad result={component_0, value_4, value_5, value_6};
    return result;
}

// File 0x068ed0, text +0x068d50.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_068ed0(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_1 + component_4 * component_5;
    float value_1=value_0 + component_2 * component_3;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x069150, text +0x068fd0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069150(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord8 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),48);
    field<volatile float>(&frame,0)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),52);
    field<volatile float>(&frame,4)=value_2;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),56);
    FloatTriple result={value_2, value_0, value_4};
    return result;
}

// File 0x069178, text +0x068ff8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_069178(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord72 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_5 - component_1;
    float value_1=component_3 - component_0;
    float value_2=component_4 - component_2;
    field<volatile float>(&frame,60)=value_0;
    field<volatile float>(&frame,64)=value_1;
    field<volatile float>(&frame,68)=value_2;
    FloatQuad result={value_2, value_0, component_2, value_1};
    return result;
}

// File 0x069194, text +0x069014.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_069194(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(&frame,52);
    float value_3=field<const volatile float>(&frame,40);
    float value_4=value_0 * value_1;
    float value_5=field<const volatile float>(&frame,56);
    float value_6=field<const volatile float>(&frame,44);
    FloatQuad result={component_0, value_4, value_5, value_6};
    return result;
}

// File 0x069650, text +0x0694d0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069650(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,36);
    float value_2=field<const volatile float>(&frame,24);
    float value_3=field<const volatile float>(&frame,40);
    FloatTriple result={value_0, value_3, value_2};
    return result;
}

// File 0x06966c, text +0x0694ec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06966c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7, float, float, float, float component_11)
{
    float value_0=component_3 + component_6 * component_6;
    float value_1=value_0 + component_7 * component_7;
    float value_2=sqrtf(value_1);
    float value_3=component_11 / value_2;
    float value_4=component_5 * value_3;
    float value_5=component_6 * value_3;
    float value_6=component_7 * value_3;
    field<volatile float>(&frame,0)=value_4;
    field<volatile float>(&frame,16)=value_5;
    FloatQuad result={component_0, component_1, component_2, value_6};
    return result;
}

// File 0x0696ac, text +0x06952c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0696ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float, float, float, float, float, float component_8, float, float component_10, float component_11)
{
    float value_0=component_0 * component_8;
    float value_2=component_10 * component_10;
    field<volatile float>(&frame,20)=value_0;
    float value_4=value_2 + component_2 * component_2;
    float value_5=value_4 + component_1 * component_1;
    float value_6=sqrtf(value_5);
    float value_7=component_11 / value_6;
    float value_8=component_2 * value_7;
    float value_9=component_1 * value_7;
    field<volatile float>(&frame,24)=value_8;
    field<volatile float>(&frame,40)=value_9;
    FloatTriple result={value_0, value_9, value_8};
    return result;
}

// File 0x069774, text +0x0695f4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_069774(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame)
{
    float value_1=field<const volatile float>(&frame,0);
    float value_2=field<const volatile float>(&frame,16);
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x069950, text +0x0697d0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069950(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=field<const volatile float>(&frame,52);
    float value_2=field<const volatile float>(&frame,56);
    float value_4=field<const volatile float>(&frame,60);
    FloatTriple result={component_0, value_0, value_4};
    return result;
}

// File 0x069968, text +0x0697e8.
extern "C" void field_ro_evaluate_float_fields_at_069968(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,44)=component_0;
}

// File 0x069978, text +0x0697f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_069978(float component_0, float component_1, float component_2, float, float component_4, float component_5, float component_6, float component_7)
{
    float value_0=component_7 + component_6 * component_6;
    float value_1=value_0 + component_5 * component_5;
    float value_2=value_1 + component_2 * component_2;
    float value_3=component_4 / value_2;
    float value_6=component_5 * value_3;
    float value_13=component_1 * value_6;
    FloatQuad result={component_0, component_1, component_2, value_13};
    return result;
}

// File 0x0699b8, text +0x069838.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0699b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0, float, float, float component_3, float component_4, float component_5, float component_6, float, float component_8, float, float component_10, float, float component_12, float component_13)
{
    float value_0=component_10 + component_12;
    float value_1=component_5 + component_12;
    float value_3=component_3 + component_6;
    float value_4=component_3 - component_6;
    float value_7=component_4 - component_13;
    float value_8=component_8 - value_0;
    float value_10=component_8 - value_1;
    field<volatile float>(&frame,0)=value_8;
    field<volatile float>(&frame,4)=value_7;
    FloatQuad result={component_0, value_3, value_10, value_4};
    return result;
}

// File 0x0699fc, text +0x06987c.
extern "C" void field_ro_evaluate_float_fields_at_0699fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float, float component_1, float component_2, float, float component_4)
{
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,16)=component_4;
    field<volatile float>(&frame,20)=component_2;
}

// File 0x069a0c, text +0x06988c.
extern "C" void field_ro_evaluate_float_fields_at_069a0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float, float, float component_3, float, float, float component_6)
{
    field<volatile float>(&frame,24)=component_6;
    field<volatile float>(&frame,32)=component_3;
}

// File 0x069a20, text +0x0698a0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_069a20(float component_0, float, float, float, float, float component_5, float, float, float, float, float component_10)
{
    float value_0=component_10 + component_5;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x069a38, text +0x0698b8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069a38(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=component_5 + component_2;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x069a48, text +0x0698c8.
extern "C" float field_ro_evaluate_float_fields_at_069a48(float component_0, float, float, float component_3)
{
    float value_0=component_0 + component_3;
    return value_0;
}

// File 0x069ac8, text +0x069948.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_069ac8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,0);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x069aec, text +0x06996c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_069aec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_4 * component_1;
    float value_1=field<const volatile float>(&frame,4);
    float value_2=value_1 * component_2;
    float value_3=value_2 + component_5 * component_0;
    float value_4=field<const volatile float>(&frame,16);
    float value_5=value_0 + value_3;
    float value_6=field<const volatile float>(&frame,28);
    float value_8=field<const volatile float>(&frame,20);
    float value_11=field<const volatile float>(&frame,32);
    float value_13=field<const volatile float>(&frame,44);
    float value_15=field<const volatile float>(&frame,36);
    FloatQuad result={component_0, value_15, component_2, value_5};
    return result;
}

// File 0x069cac, text +0x069b2c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069cac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_5 + component_6 * component_3;
    float value_1=field<const volatile float>(&frame,96);
    float value_2=component_2 + value_0;
    float value_3=field<const volatile float>(&frame,108);
    float value_5=field<const volatile float>(&frame,100);
    float value_6=field<const volatile float>(&frame,20);
    float value_7=value_5 * component_4;
    float value_8=field<const volatile float>(&frame,104);
    float value_9=value_7 + value_8 * component_3;
    FloatTriple result={value_9, component_1, value_2};
    return result;
}

// File 0x069cec, text +0x069b6c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_069cec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,0);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x069cf4, text +0x069b74.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069cf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_1 * component_0;
    float value_1=field<const volatile float>(&frame,4);
    float value_2=value_0 + value_1 * component_5;
    float value_3=field<const volatile float>(&frame,8);
    float value_4=value_2 + value_3 * component_4;
    float value_5=field<const volatile float>(&frame,12);
    float value_6=value_4 + value_5 * component_3;
    float value_7=field<const volatile float>(&frame,16);
    float value_8=value_7 * component_0;
    float value_9=value_8 + component_6 * component_5;
    float value_10=field<const volatile float>(&frame,24);
    float value_11=value_9 + value_10 * component_4;
    float value_12=field<const volatile float>(&frame,28);
    float value_13=value_11 + value_12 * component_3;
    float value_14=field<const volatile float>(&frame,48);
    float value_15=value_14 * component_0;
    FloatTriple result={value_15, value_6, value_13};
    return result;
}

// File 0x069d58, text +0x069bd8.
extern "C" float field_ro_evaluate_float_fields_at_069d58(float component_0, float, float, float component_3, float component_4)
{
    float value_0=component_0 + component_4 * component_3;
    return value_0;
}

// File 0x069d70, text +0x069bf0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_069d70(float component_0, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_2 / component_0;
    float value_1=component_1 / component_0;
    float value_2=value_0 * component_5;
    float value_3=value_1 * component_4;
    FloatQuad result={value_2, value_3, value_1, value_0};
    return result;
}

// File 0x069e90, text +0x069d10.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_069e90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float, float, float component_4, float component_5)
{
    field<volatile float>(&frame,0)=component_0;
    float value_1=component_1 * component_4;
    field<volatile float>(&frame,8)=component_0;
    float value_3=value_1 + component_5;
    FloatTriple result={component_0, value_1, value_3};
    return result;
}

// File 0x069eb8, text +0x069d38.
extern "C" float field_ro_evaluate_float_fields_at_069eb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float, float component_3)
{
    float value_0=component_0 * component_3;
    field<volatile float>(&frame,12)=value_0;
    field<volatile float>(&frame,4)=component_1;
    return value_0;
}

// File 0x069f10, text +0x069d90.
extern "C" float field_ro_evaluate_float_fields_at_069f10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float, float component_3)
{
    float value_0=component_0 * component_3;
    field<volatile float>(&frame,4)=value_0;
    field<volatile float>(&frame,12)=component_1;
    return value_0;
}

// File 0x06a598, text +0x06a418.
extern "C" void field_ro_evaluate_float_fields_at_06a598(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord204 frame, float component_0)
{
    field<volatile float>(&frame,200)=component_0;
}

// File 0x06a960, text +0x06a7e0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06a960(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 - component_3;
    float value_1=component_0 - component_4;
    float value_2=component_1 - component_5;
    float value_3=value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    float value_5=value_4 + value_2 * value_2;
    float value_6=sqrtf(value_5);
    FloatTriple result={value_6, value_2, value_5};
    return result;
}

// File 0x06b618, text +0x06b498.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06b618(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    FloatQuad result={component_0, component_1, value_1, value_0};
    return result;
}

// File 0x06b62c, text +0x06b4ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06b62c(float component_0, float component_1, float component_2, float component_3, float, float component_5, float, float component_7)
{
    float value_0=component_5 + component_1 * component_1;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_2 * component_2;
    float value_3=component_7 / value_2;
    float value_4=component_1 * value_3;
    float value_6=component_3 * value_3;
    float value_9=component_3 * value_6;
    float value_12=component_2 * value_4;
    float value_14=component_2 * value_6;
    float value_15=component_0 * value_6;
    FloatQuad result={value_15, value_12, value_14, value_9};
    return result;
}

// File 0x06b66c, text +0x06b4ec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06b66c(float, float component_1, float component_2, float component_3, float, float component_5, float component_6, float, float, float component_9)
{
    float value_0=component_9 + component_3;
    float value_5=component_5 - component_2;
    float value_6=component_5 + component_2;
    float value_9=component_6 - value_0;
    FloatQuad result={value_9, component_1, value_6, value_5};
    return result;
}

// File 0x06bb90, text +0x06ba10.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06bb90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    field<volatile float>(&frame,32)=component_0;
    float value_1=component_0;
    float value_2=component_0;
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_0;
    FloatTriple result={component_0, value_2, value_1};
    return result;
}

// File 0x06bc50, text +0x06bad0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06bc50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0)
{
    field<volatile float>(&frame,84)=component_0;
    float value_1=component_0;
    float value_2=component_0;
    field<volatile float>(&frame,88)=component_0;
    field<volatile float>(&frame,92)=component_0;
    FloatTriple result={component_0, value_2, value_1};
    return result;
}

// File 0x06beb4, text +0x06bd34.
extern "C" void field_ro_evaluate_float_fields_at_06beb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    field<volatile float>(&frame,28)=component_0;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_0;
}

// File 0x06bf3c, text +0x06bdbc.
extern "C" void field_ro_evaluate_float_fields_at_06bf3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0)
{
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
    field<volatile float>(&frame,28)=component_0;
}

// File 0x06cc40, text +0x06cac0.
extern "C" void field_ro_evaluate_float_fields_at_06cc40(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,44)=component_0;
}

// File 0x06d484, text +0x06d304.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06d484(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x06d4c0, text +0x06d340.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06d4c0(float component_0, float component_1, float component_2)
{
    float value_0=component_2 - component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x06d4d4, text +0x06d354.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06d4d4(float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x06d4e8, text +0x06d368.
extern "C" float field_ro_evaluate_float_fields_at_06d4e8(float, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    return value_0;
}

// File 0x06d6a0, text +0x06d520.
extern "C" float field_ro_evaluate_float_fields_at_06d6a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord268 frame)
{
    float value_0=field<const volatile float>(&frame,264);
    return value_0;
}

// File 0x06d6a8, text +0x06d528.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06d6a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord276 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,180)=component_0;
    float value_1=field<const volatile float>(&frame,268);
    field<volatile float>(&frame,184)=value_1;
    float value_3=field<const volatile float>(&frame,272);
    field<volatile float>(&frame,188)=value_3;
    FloatQuad result={component_0, value_3, component_2, value_1};
    return result;
}

// File 0x06d6c0, text +0x06d540.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06d6c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord256 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,252);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x06d6c8, text +0x06d548.
extern "C" void field_ro_evaluate_float_fields_at_06d6c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord140 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,132)=component_2;
    field<volatile float>(&frame,136)=component_0;
}

// File 0x06d6d4, text +0x06d554.
extern "C" float field_ro_evaluate_float_fields_at_06d6d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord260 frame)
{
    float value_0=field<const volatile float>(&frame,256);
    return value_0;
}

// File 0x06d6dc, text +0x06d55c.
extern "C" void field_ro_evaluate_float_fields_at_06d6dc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord252 frame, float component_0, float, float, float component_3)
{
    field<volatile float>(&frame,148)=component_0;
    field<volatile float>(&frame,152)=component_3;
    float value_2=field<const volatile float>(&frame,248);
}

// File 0x06d6ec, text +0x06d56c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06d6ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord264 frame, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=field<const volatile float>(&frame,260);
    field<volatile float>(&frame,160)=component_4;
    field<volatile float>(&frame,164)=value_0;
    field<volatile float>(&frame,168)=component_1;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x06d730, text +0x06d5b0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_06d730(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord148 frame)
{
    float value_1=field<const volatile float>(&frame,128);
    float value_2=field<const volatile float>(&frame,144);
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x06d7a0, text +0x06d620.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06d7a0(float component_0, float, float component_2)
{
    float value_0=-component_2;
    float value_1=component_0;
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x06d8a0, text +0x06d720.
extern "C" void field_ro_evaluate_float_fields_at_06d8a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord244 frame, float component_0)
{
    field<volatile float>(&frame,240)=component_0;
}

// File 0x06d8d0, text +0x06d750.
extern "C" void field_ro_evaluate_float_fields_at_06d8d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord164 frame, float, float, float, float component_3, float component_4)
{
    field<volatile float>(&frame,156)=component_4;
    field<volatile float>(&frame,160)=component_3;
}

// File 0x06d8e4, text +0x06d764.
extern "C" void field_ro_evaluate_float_fields_at_06d8e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord260 frame, float, float component_1)
{
    field<volatile float>(&frame,256)=component_1;
}

// File 0x06d8f0, text +0x06d770.
extern "C" void field_ro_evaluate_float_fields_at_06d8f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord268 frame, float, float, float component_2, float component_3)
{
    field<volatile float>(&frame,260)=component_3;
    field<volatile float>(&frame,264)=component_2;
}

// File 0x06d958, text +0x06d7d8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06d958(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,8);
    float value_2=field<const volatile float>(&frame,16);
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x06d974, text +0x06d7f4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06d974(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_2=field<const volatile float>(&frame,36);
    float value_3=field<const volatile float>(&frame,24);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x06d994, text +0x06d814.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_06d994(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0, float component_1)
{
    float value_0=component_0 + component_1;
    float value_1=field<const volatile float>(&frame,52);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x06d9c0, text +0x06d840.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06d9c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,40);
    float value_1=field<const volatile float>(&frame,48);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x06d9d0, text +0x06d850.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06d9d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,44);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x06d9d8, text +0x06d858.
extern "C" void field_ro_evaluate_float_fields_at_06d9d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord308 frame, float component_0)
{
    field<volatile float>(&frame,304)=component_0;
}

// File 0x06d9e8, text +0x06d868.
extern "C" float field_ro_evaluate_float_fields_at_06d9e8(float, float component_1, float component_2)
{
    float value_0=component_1 + component_2;
    return value_0;
}

// File 0x06d9f0, text +0x06d870.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_06d9f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord312 frame, float component_0)
{
    field<volatile float>(&frame,308)=component_0;
    float value_2=field<const volatile float>(&frame,288);
    float value_3=field<const volatile float>(&frame,304);
    FloatPair result={component_0, value_3};
    return result;
}

// File 0x06da0c, text +0x06d88c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_06da0c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_5 + component_1 * component_1;
    float value_1=component_4 + component_2 * component_2;
    float value_2=component_6 + component_2 * component_1;
    float value_3=value_0 + component_0 * component_0;
    float value_4=value_1 + component_3 * component_3;
    float value_5=value_2 + component_3 * component_0;
    float value_6=sqrtf(value_3);
    float value_7=sqrtf(value_4);
    float value_8=value_7 * value_6;
    float value_9=value_5 / value_8;
    FloatPair result={value_9, value_8};
    return result;
}

// File 0x06de64, text +0x06dce4.
extern "C" void field_ro_evaluate_float_fields_at_06de64(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,16)=component_1;
    field<volatile float>(&frame,20)=component_0;
    field<volatile float>(&frame,24)=component_0;
}

// File 0x06e150, text +0x06dfd0.
extern "C" float field_ro_evaluate_float_fields_at_06e150(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame)
{
    float value_0=field<const volatile float>(&frame,52);
    return value_0;
}

// File 0x06e284, text +0x06e104.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06e284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=component_0 + component_1;
    float value_2=field<const volatile float>(&frame,28);
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x06e294, text +0x06e114.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_06e294(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,20);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x06e2a0, text +0x06e120.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06e2a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=component_1 + component_2;
    float value_2=field<const volatile float>(&frame,44);
    FloatQuad result={component_0, value_1, value_2, value_0};
    return result;
}

// File 0x06e2c0, text +0x06e140.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06e2c0(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 + component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x06eb58, text +0x06e9d8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06eb58(float component_0, float component_1, float component_2)
{
    float value_0=component_1 / component_2;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x06ec48, text +0x06eac8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06ec48(float component_0, float component_1, float component_2)
{
    float value_0=component_1 - component_0;
    float value_1=value_0 / component_2;
    FloatQuad result={component_0, value_1, component_2, value_0};
    return result;
}

// File 0x06f058, text +0x06eed8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06f058(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float component_4, float, float, float component_7, float component_8, float, float, float, float, float component_13)
{
    float value_0=component_8 * component_4;
    float value_3=component_13 + value_0;
    float value_4=component_7 * component_3;
    float value_9=value_3 + value_4;
    float value_10=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_15=value_9 + value_10;
    FloatQuad result={component_0, component_1, component_2, value_15};
    return result;
}

// File 0x06f098, text +0x06ef18.
extern "C" float field_ro_evaluate_float_fields_at_06f098(float component_0, float, float, float component_3)
{
    float value_2=component_3 - component_0;
    return value_2;
}

// File 0x06f0c8, text +0x06ef48.
extern "C" float field_ro_evaluate_float_fields_at_06f0c8(float, float, float, float component_3)
{
    float value_2=component_3;
    return value_2;
}

// File 0x06fd9c, text +0x06fc1c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_06fd9c(float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float component_7, float, float, float component_10, float component_11)
{
    float value_2=component_10 - component_0;
    float value_3=component_11 - component_1;
    float value_4=component_3 - component_7;
    float value_5=component_2 - component_6;
    FloatQuad result={value_2, value_3, value_5, value_4};
    return result;
}

// File 0x06fdb8, text +0x06fc38.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_06fdb8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_5 * component_5;
    float value_1=component_4 * component_4;
    float value_2=value_0 + component_3 * component_3;
    float value_3=value_1 + component_0 * component_0;
    float value_4=value_2 + component_2 * component_2;
    float value_5=value_3 + component_1 * component_1;
    float value_6=sqrtf(value_4);
    float value_7=sqrtf(value_5);
    FloatPair result={value_7, value_6};
    return result;
}

// File 0x070048, text +0x06fec8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_070048(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,56);
    field<volatile float>(&frame,8)=value_0;
    float value_2=field<const volatile float>(&frame,60);
    field<volatile float>(&frame,12)=value_2;
    FloatTriple result={component_0, component_1, value_2};
    return result;
}

// File 0x070064, text +0x06fee4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_070064(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame, float component_0, float, float, float, float, float, float, float, float, float component_9)
{
    field<volatile float>(&frame,16)=component_9;
    float value_1=field<const volatile float>(&frame,68);
    field<volatile float>(&frame,20)=value_1;
    float value_3=field<const volatile float>(&frame,72);
    field<volatile float>(&frame,24)=value_3;
    float value_5=field<const volatile float>(&frame,76);
    FloatPair result={component_0, value_5};
    return result;
}

// File 0x07008c, text +0x06ff0c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07008c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,80);
    field<volatile float>(&frame,32)=value_0;
    float value_2=field<const volatile float>(&frame,84);
    field<volatile float>(&frame,36)=value_2;
    float value_4=field<const volatile float>(&frame,88);
    FloatQuad result={component_0, component_1, component_2, value_4};
    return result;
}

// File 0x0700a4, text +0x06ff24.
extern "C" float field_ro_evaluate_float_fields_at_0700a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,40)=component_3;
    float value_1=field<const volatile float>(&frame,92);
    field<volatile float>(&frame,44)=value_1;
    return value_1;
}

// File 0x0700f4, text +0x06ff74.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0700f4(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_4 + component_2 * component_2;
    float value_1=sqrtf(value_0);
    float value_2=component_3 / value_1;
    float value_3=component_1 * value_2;
    float value_4=component_2 * value_2;
    FloatQuad result={component_0, value_4, component_2, value_3};
    return result;
}

// File 0x07010c, text +0x06ff8c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07010c(float component_0, float component_1, float, float component_3, float component_4)
{
    float value_0=component_3 * component_3;
    float value_1=value_0 + component_4 * component_4;
    float value_2=value_1 + component_1 * component_1;
    FloatTriple result={component_0, component_1, value_2};
    return result;
}

// File 0x070128, text +0x06ffa8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_070128(float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_3 * component_5;
    float value_2=value_0 + component_4 * component_6;
    float value_4=value_2 + component_1 * component_0;
    FloatTriple result={component_0, component_1, value_4};
    return result;
}

// File 0x07019c, text +0x07001c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07019c(float component_0, float component_1, float component_2)
{
    float value_0=component_0 / component_1;
    float value_1=value_0 * component_2;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x070220, text +0x0700a0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070220(uintptr_t owner_0, float, float, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=value_0 - component_2;
    FloatQuad result={value_0, value_2, value_3, value_1};
    return result;
}

// File 0x070238, text +0x0700b8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_070238(float, float component_1, float, float component_3, float component_4, float component_5)
{
    float value_0=component_3 - component_4;
    float value_1=component_1 - component_5;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x070258, text +0x0700d8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_070258(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_4 + component_1 * component_1;
    float value_1=sqrtf(value_0);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0706c0, text +0x070540.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0706c0(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    FloatTriple result={value_4, value_1, value_2};
    return result;
}

// File 0x0706dc, text +0x07055c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0706dc(uintptr_t, uintptr_t, uintptr_t owner_2, uintptr_t owner_3, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    FloatTriple result={component_0, component_1, value_3};
    return result;
}

// File 0x0706f4, text +0x070574.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0706f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float, float component_11)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_1=component_2 - component_11;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x070700, text +0x070580.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070700(uintptr_t, uintptr_t, uintptr_t owner_2, uintptr_t owner_3, float, float, float component_2, float component_3, float, float component_5)
{
    float value_1=component_3;
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_6=value_3 - value_4;
    float value_7=value_5 - value_1;
    float value_8=component_5 * component_2;
    FloatQuad result={value_6, value_7, component_2, value_8};
    return result;
}

// File 0x07072c, text +0x0705ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07072c(float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float component_7)
{
    float value_0=component_3 + component_6 * component_1;
    float value_2=value_0 + component_7 * component_0;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x07076c, text +0x0705ec.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_07076c(uintptr_t, uintptr_t owner_1, uintptr_t owner_2, float, float, float, float, float, float component_5, float component_6, float component_7)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_4=value_0 - value_1;
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_7=value_2 - value_3;
    float value_8=value_5 - value_6;
    float value_9=component_5 * value_4;
    float value_11=value_9 + component_6 * value_8;
    float value_13=value_11 + component_7 * value_7;
    FloatPair result={value_13, value_8};
    return result;
}

// File 0x070800, text +0x070680.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_070800(float component_0, float, float, float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0=component_3 - component_0;
    float value_1=component_3 / value_0;
    float value_2=component_5 * value_1;
    float value_3=component_6 * value_1;
    float value_4=component_7 * value_1;
    FloatTriple result={value_4, value_3, value_2};
    return result;
}

// File 0x070818, text +0x070698.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_070818(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_2;
    float value_1=component_4 + component_1;
    float value_2=component_5 + component_0;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x07085c, text +0x0706dc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_07085c(float component_0, float, float, float, float, float, float, float, float component_8, float component_9, float component_10, float, float component_12, float, float component_14, float component_15)
{
    float value_0=component_8 * component_12;
    float value_2=value_0 + component_9 * component_14;
    float value_4=value_2 + component_10 * component_15;
    FloatPair result={component_0, value_4};
    return result;
}

// File 0x0708d4, text +0x070754.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0708d4(float, float component_1, float, float, float component_4)
{
    float value_0=component_4 - component_1;
    float value_1=component_4 / value_0;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x0708e0, text +0x070760.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0708e0(float, float component_1, float, float component_3, float component_4, float component_5, float, float, float component_8, float component_9, float component_10)
{
    float value_0=component_8 * component_1;
    float value_1=component_9 * component_1;
    float value_2=component_10 * component_1;
    float value_3=component_3 + value_0;
    float value_4=component_4 + value_1;
    float value_5=component_5 + value_2;
    FloatTriple result={value_3, value_5, value_4};
    return result;
}

// File 0x07090c, text +0x07078c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07090c(float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float, float component_11, float component_12)
{
    float value_0=component_0 * component_1;
    float value_1=value_0 - component_12 * component_11;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x070920, text +0x0707a0.
extern "C" float field_ro_evaluate_float_fields_at_070920(float component_0, float, float, float, float, float, float, float, float, float, float, float component_11)
{
    float value_0=component_11 - component_0;
    return value_0;
}

// File 0x07093c, text +0x0707bc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07093c(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2)
{
    float value_0=component_0 + component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    FloatQuad result={component_0, value_0, component_2, value_3};
    return result;
}

// File 0x07095c, text +0x0707dc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07095c(uintptr_t, uintptr_t owner_1, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_0 - component_3;
    float value_1=component_1 * component_4;
    float value_2=component_2 * component_4;
    float value_3=value_0 * component_4;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_5=component_6 + value_1;
    float value_6=component_5 + value_2;
    float value_7=value_4 + value_3;
    FloatQuad result={value_7, value_6, value_5, value_1};
    return result;
}

// File 0x070990, text +0x070810.
extern "C" float field_ro_evaluate_float_fields_at_070990(float, float, float, float component_3, float, float, float, float, float, float, float, float, float, float, float component_14)
{
    float value_0=component_3 + component_14;
    return value_0;
}

// File 0x070998, text +0x070818.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070998(uintptr_t, uintptr_t, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float, float, float, float component_5, float component_6, float component_7, float, float, float component_10, float, float, float component_13, float component_14)
{
    float value_0=component_0 + component_13;
    float value_1=component_1 / value_0;
    float value_2=component_14 * value_1;
    float value_3=component_13 * value_1;
    float value_4=component_6 * value_2;
    float value_5=component_7 * value_2;
    float value_6=component_5 * value_2;
    float value_7=field<const volatile float>(reinterpret_cast<void *>(owner_3),4);
    float value_8=field<const volatile float>(reinterpret_cast<void *>(owner_3),8);
    float value_9=field<const volatile float>(reinterpret_cast<void *>(owner_3),0);
    float value_10=value_7 + value_4;
    float value_11=value_8 + value_5;
    float value_12=value_9 + value_6;
    float value_15=component_10 * value_3;
    FloatQuad result={value_15, value_10, value_12, value_11};
    return result;
}

// File 0x0709d8, text +0x070858.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0709d8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_4;
    float value_1=component_1 + component_5;
    float value_2=component_3 + component_0;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x070ac4, text +0x070944.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070ac4(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float, float, float, float component_11, float component_12)
{
    float value_0=component_5 / component_7;
    float value_1=component_2 + value_0;
    float value_2=component_0 + component_6;
    float value_3=component_3 / component_7;
    float value_4=component_11 - value_1;
    float value_5=component_4 + value_3;
    float value_6=value_4 * value_4;
    float value_7=component_12 - value_5;
    float value_8=value_6 + component_1 * component_1;
    float value_9=value_8 + value_7 * value_7;
    float value_10=sqrtf(value_9);
    FloatQuad result={value_2, value_10, value_7, value_9};
    return result;
}

// File 0x070b14, text +0x070994.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070b14(uintptr_t, uintptr_t owner_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),8);
    float value_3=value_0 * value_0;
    FloatQuad result={value_3, value_2, value_1, value_0};
    return result;
}

// File 0x070b28, text +0x0709a8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070b28(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 + component_2 * component_2;
    float value_1=value_0 + component_1 * component_1;
    float value_2=sqrtf(value_1);
    float value_3=component_4 / value_2;
    float value_4=component_3 * value_3;
    float value_5=component_2 * value_3;
    float value_6=component_1 * value_3;
    FloatQuad result={value_6, component_1, value_5, value_4};
    return result;
}

// File 0x070f2c, text +0x070dac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070f2c(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x070f38, text +0x070db8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_070f38(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_0 * component_0;
    float value_1=value_0 + component_1 * component_1;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x070f64, text +0x070de4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_070f64(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_4;
    float value_3=value_2 + value_1 * component_5;
    float value_4=value_3 + value_0 * component_6;
    FloatTriple result={value_4, value_0, value_1};
    return result;
}

// File 0x072394, text +0x072214.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_072394(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord156 frame)
{
    float value_0=field<const volatile float>(&frame,128);
    float value_1=field<const volatile float>(&frame,92);
    float value_2=field<const volatile float>(&frame,152);
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x072550, text +0x0723d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_072550(float component_0, float component_1, float component_2, float component_3, float, float component_5, float, float component_7)
{
    float value_0=component_3 + component_7 * component_5;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x072570, text +0x0723f0.
extern "C" float field_ro_evaluate_float_fields_at_072570(float, float component_1, float, float component_3)
{
    float value_1=component_1 + component_3;
    return value_1;
}

// File 0x07257c, text +0x0723fc.
extern "C" void field_ro_evaluate_float_fields_at_07257c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float, float component_2, float, float component_4, float component_5)
{
    field<volatile float>(&frame,32)=component_4;
    field<volatile float>(&frame,4)=component_5;
    field<volatile float>(&frame,8)=component_2;
}

// File 0x0726f0, text +0x072570.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0726f0(float component_0, float component_1, float, float, float component_4)
{
    float value_0=component_1 + component_4;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0726f8, text +0x072578.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0726f8(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t owner_3, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_3),44);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x072708, text +0x072588.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_072708(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_0 + component_3;
    float value_1=component_2 + component_5;
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x07271c, text +0x07259c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07271c(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float, float, float component_6)
{
    float value_0=component_6 + component_3;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x072978, text +0x0727f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_072978(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),780);
    field<volatile float>(&frame,8)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),784);
    field<volatile float>(&frame,12)=value_2;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),788);
    field<volatile float>(&frame,16)=value_4;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x0729a0, text +0x072820.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0729a0(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float, float component_2)
{
    field<volatile float>(&frame,24)=component_2;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),800);
    field<volatile float>(&frame,28)=value_1;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),804);
    field<volatile float>(&frame,32)=value_4;
    FloatPair result={value_4, value_1};
    return result;
}

// File 0x072a24, text +0x0728a4.
extern "C" float field_ro_evaluate_float_fields_at_072a24(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord204 frame)
{
    float value_0=field<const volatile float>(&frame,200);
    return value_0;
}

// File 0x072a2c, text +0x0728ac.
extern "C" void field_ro_evaluate_float_fields_at_072a2c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord248 frame, float component_0)
{
    field<volatile float>(&frame,244)=component_0;
}

// File 0x072bfc, text +0x072a7c.
extern "C" void field_ro_evaluate_float_fields_at_072bfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame, float component_0)
{
    field<volatile float>(&frame,84)=component_0;
}

// File 0x072c0c, text +0x072a8c.
extern "C" void field_ro_evaluate_float_fields_at_072c0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame, float component_0)
{
    field<volatile float>(&frame,100)=component_0;
}

// File 0x072c50, text +0x072ad0.
extern "C" void field_ro_evaluate_float_fields_at_072c50(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float, float, float, float, float component_5)
{
    field<volatile float>(&frame,12)=component_5;
}

// File 0x072d1c, text +0x072b9c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_072d1c(uintptr_t owner_0)
{
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    FloatPair result={value_3, value_4};
    return result;
}

// File 0x072dd8, text +0x072c58.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_072dd8(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float, float, float, float, float, float component_13)
{
    float value_0=component_0 + component_1 * component_3;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),40);
    float value_2=component_13 + component_7;
    FloatQuad result={value_0, value_1, component_2, value_2};
    return result;
}

// File 0x072dec, text +0x072c6c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_072dec(float component_0, float component_1, float, float, float component_4, float component_5, float, float, float component_8, float, float, float component_11)
{
    float value_0=component_0 + component_1 * component_4;
    float value_1=component_8 + component_5;
    float value_4=component_11 + value_0;
    FloatPair result={value_4, value_1};
    return result;
}

// File 0x074c78, text +0x074af8.
extern "C" void field_ro_evaluate_float_fields_at_074c78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,12)=component_1;
}

// File 0x075038, text +0x074eb8.
extern "C" void field_ro_evaluate_float_fields_at_075038(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0)
{
    field<volatile float>(&frame,8)=component_0;
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_0;
}

// File 0x075480, text +0x075300.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_075480(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord496 frame)
{
    float value_0=field<const volatile float>(&frame,492);
    float value_1=field<const volatile float>(&frame,480);
    float value_2=field<const volatile float>(&frame,444);
    float value_3=field<const volatile float>(&frame,432);
    float value_4=field<const volatile float>(&frame,460);
    float value_5=field<const volatile float>(&frame,448);
    float value_6=field<const volatile float>(&frame,476);
    float value_7=field<const volatile float>(&frame,464);
    float value_8=value_0 - value_1;
    float value_9=value_2 - value_3;
    float value_10=value_4 - value_5;
    float value_11=value_6 - value_7;
    FloatQuad result={value_9, value_10, value_11, value_8};
    return result;
}

// File 0x0754ec, text +0x07536c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0754ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord496 frame)
{
    float value_0=field<const volatile float>(&frame,492);
    float value_1=field<const volatile float>(&frame,480);
    float value_2=field<const volatile float>(&frame,444);
    float value_3=field<const volatile float>(&frame,432);
    float value_4=field<const volatile float>(&frame,460);
    float value_5=field<const volatile float>(&frame,448);
    float value_6=field<const volatile float>(&frame,476);
    float value_7=field<const volatile float>(&frame,464);
    float value_8=value_0 + value_1;
    float value_9=value_2 + value_3;
    float value_10=value_4 + value_5;
    float value_11=value_6 + value_7;
    FloatQuad result={value_9, value_10, value_11, value_8};
    return result;
}

// File 0x075550, text +0x0753d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_075550(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord496 frame)
{
    float value_0=field<const volatile float>(&frame,492);
    float value_1=field<const volatile float>(&frame,484);
    float value_2=field<const volatile float>(&frame,476);
    float value_3=field<const volatile float>(&frame,468);
    float value_4=field<const volatile float>(&frame,460);
    float value_5=field<const volatile float>(&frame,452);
    float value_6=value_0 + value_1;
    float value_7=field<const volatile float>(&frame,444);
    float value_8=field<const volatile float>(&frame,436);
    float value_9=value_2 + value_3;
    float value_10=value_4 + value_5;
    float value_11=value_7 + value_8;
    FloatQuad result={value_9, value_6, value_11, value_10};
    return result;
}

// File 0x0755f0, text +0x075470.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0755f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord496 frame)
{
    float value_0=field<const volatile float>(&frame,492);
    float value_1=field<const volatile float>(&frame,484);
    float value_2=field<const volatile float>(&frame,444);
    float value_3=field<const volatile float>(&frame,436);
    float value_4=field<const volatile float>(&frame,460);
    float value_5=field<const volatile float>(&frame,452);
    float value_6=field<const volatile float>(&frame,476);
    float value_7=field<const volatile float>(&frame,468);
    float value_8=value_0 - value_1;
    float value_9=value_2 - value_3;
    float value_10=value_4 - value_5;
    float value_11=value_6 - value_7;
    FloatQuad result={value_9, value_10, value_11, value_8};
    return result;
}

// File 0x075650, text +0x0754d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_075650(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord496 frame)
{
    float value_0=field<const volatile float>(&frame,444);
    float value_1=field<const volatile float>(&frame,440);
    float value_2=field<const volatile float>(&frame,460);
    float value_3=field<const volatile float>(&frame,456);
    float value_4=field<const volatile float>(&frame,476);
    float value_5=field<const volatile float>(&frame,472);
    float value_6=field<const volatile float>(&frame,492);
    float value_7=field<const volatile float>(&frame,488);
    float value_8=value_0 - value_1;
    float value_9=value_2 - value_3;
    float value_10=value_4 - value_5;
    float value_11=value_6 - value_7;
    FloatQuad result={value_10, value_9, value_8, value_11};
    return result;
}

// File 0x075688, text +0x075508.
extern "C" void field_ro_evaluate_float_fields_at_075688(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord432 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,416)=component_2;
    field<volatile float>(&frame,420)=component_1;
    field<volatile float>(&frame,424)=component_0;
    field<volatile float>(&frame,428)=component_3;
}

// File 0x0756c4, text +0x075544.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0756c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord496 frame)
{
    float value_0=field<const volatile float>(&frame,492);
    float value_1=field<const volatile float>(&frame,488);
    float value_2=field<const volatile float>(&frame,444);
    float value_3=field<const volatile float>(&frame,440);
    float value_4=field<const volatile float>(&frame,460);
    float value_5=field<const volatile float>(&frame,456);
    float value_6=field<const volatile float>(&frame,476);
    float value_7=field<const volatile float>(&frame,472);
    float value_8=value_0 + value_1;
    float value_9=value_2 + value_3;
    float value_10=value_4 + value_5;
    float value_11=value_6 + value_7;
    FloatQuad result={value_9, value_10, value_11, value_8};
    return result;
}

// File 0x075e80, text +0x075d00.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_075e80(uintptr_t owner_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),116);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),132);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),136);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),84);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),140);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_0),100);
    float value_6=value_1 + value_0;
    FloatQuad result={value_3, value_5, value_0, value_6};
    return result;
}

// File 0x075ea0, text +0x075d20.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_075ea0(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float component_1, float component_2, float component_3, float, float, float component_6, float component_7)
{
    float value_0=component_6 + component_7;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),152);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),144);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),148);
    float value_8=value_2 + component_1;
    float value_9=value_3 + component_2;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,12)=value_0;
    FloatPair result={value_8, value_9};
    return result;
}

// File 0x075ed4, text +0x075d54.
extern "C" void field_ro_evaluate_float_fields_at_075ed4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float, float, float, float, float, float, float, float, float component_8)
{
    field<volatile float>(&frame,16)=component_8;
}

// File 0x075edc, text +0x075d5c.
extern "C" void field_ro_evaluate_float_fields_at_075edc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float, float, float, float, float, float, float component_7)
{
    field<volatile float>(&frame,28)=component_7;
}

// File 0x0777c8, text +0x077648.
extern "C" void field_ro_evaluate_float_fields_at_0777c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0)
{
    field<volatile float>(&frame,80)=component_0;
}

// File 0x0777e4, text +0x077664.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0777e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame,72)=component_2;
    float value_1=component_2 * component_2;
    float value_2=field<const volatile float>(&frame,28);
    FloatQuad result={value_2, component_1, component_2, value_1};
    return result;
}

// File 0x0777f4, text +0x077674.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0777f4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord84 frame, float component_0, float, float component_2, float component_3)
{
    field<volatile float>(&frame,76)=component_0;
    float value_1=field<const volatile float>(&frame,32);
    field<volatile float>(&frame,80)=value_1;
    float value_4=component_3 + component_0 * component_0;
    float value_5=value_4 + value_1 * value_1;
    FloatQuad result={component_0, value_1, component_2, value_5};
    return result;
}

// File 0x077824, text +0x0776a4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_077824(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7)
{
    float value_2=component_7 * component_3;
    field<volatile float>(&frame,32)=value_2;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x077870, text +0x0776f0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_077870(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_3;
    float value_1=component_1 * component_3;
    float value_2=component_0 * component_3;
    field<volatile float>(&frame,36)=value_0;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x07794c, text +0x0777cc.
extern "C" void field_ro_evaluate_float_fields_at_07794c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float component_0, float, float, float component_3, float component_4)
{
    field<volatile float>(&frame,88)=component_0;
    field<volatile float>(&frame,92)=component_4;
    field<volatile float>(&frame,96)=component_3;
}

// File 0x07795c, text +0x0777dc.
extern "C" void field_ro_evaluate_float_fields_at_07795c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float, float component_1, float component_2, float, float, float component_5)
{
    field<volatile float>(&frame,120)=component_1;
    field<volatile float>(&frame,124)=component_5;
    field<volatile float>(&frame,128)=component_2;
}

// File 0x077a6c, text +0x0778ec.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_077a6c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,28);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x077a74, text +0x0778f4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_077a74(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,4)=component_3;
    float value_1=component_3 * component_3;
    float value_2=field<const volatile float>(&frame,32);
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x077a84, text +0x077904.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_077a84(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,8)=component_1;
    float value_1=field<const volatile float>(&frame,36);
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x077a90, text +0x077910.
extern "C" void field_ro_evaluate_float_fields_at_077a90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float, float, float component_2)
{
    field<volatile float>(&frame,12)=component_2;
}

// File 0x077aa0, text +0x077920.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_077aa0(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 + component_1 * component_1;
    float value_1=value_0 + component_2 * component_2;
    float value_2=sqrtf(value_1);
    float value_3=component_4 / value_2;
    float value_4=component_2 * value_3;
    float value_5=component_3 * value_3;
    float value_6=component_1 * value_3;
    FloatQuad result={value_3, value_6, value_4, value_5};
    return result;
}

// File 0x078080, text +0x077f00.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_078080(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float, float, float, float, float component_4, float component_5, float component_6)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,20);
    float value_2=field<const volatile float>(&frame,16);
    float value_3=value_0 - component_4;
    float value_4=value_1 - component_6;
    float value_5=value_2 - component_5;
    FloatQuad result={value_1, value_5, value_4, value_3};
    return result;
}

// File 0x07809c, text +0x077f1c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07809c(float, float component_1, float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_0=component_3 * component_3;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_2 * component_2;
    float value_3=sqrtf(value_2);
    float value_4=component_8 / value_3;
    float value_5=component_3 * value_4;
    float value_6=component_1 * value_4;
    FloatQuad result={value_4, value_6, component_2, value_5};
    return result;
}

// File 0x0780c0, text +0x077f40.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0780c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6, float component_7)
{
    float value_0=component_3 * component_0;
    float value_1=component_1 * component_0;
    float value_2=component_7 * component_0;
    float value_3=component_4 + value_0;
    float value_4=component_5 + value_1;
    float value_5=component_6 + value_2;
    field<volatile float>(&frame,24)=value_3;
    field<volatile float>(&frame,28)=value_4;
    field<volatile float>(&frame,32)=value_5;
    FloatTriple result={value_5, value_4, value_3};
    return result;
}

// File 0x078280, text +0x078100.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_078280(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,56);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x078288, text +0x078108.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_078288(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0, float, float component_2)
{
    field<volatile float>(&frame,4)=component_2;
    float value_1=component_2 * component_2;
    float value_2=field<const volatile float>(&frame,60);
    FloatQuad result={component_0, value_2, component_2, value_1};
    return result;
}

// File 0x078298, text +0x078118.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_078298(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,8)=component_1;
    float value_1=field<const volatile float>(&frame,64);
    field<volatile float>(&frame,12)=value_1;
    float value_4=component_3 + component_1 * component_1;
    float value_5=value_4 + value_1 * value_1;
    FloatQuad result={value_1, component_1, component_2, value_5};
    return result;
}

// File 0x0782c8, text +0x078148.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0782c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7)
{
    float value_2=component_7 * component_3;
    field<volatile float>(&frame,64)=value_2;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x078310, text +0x078190.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_078310(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_3;
    float value_1=component_1 * component_3;
    float value_2=component_0 * component_3;
    field<volatile float>(&frame,32)=value_0;
    field<volatile float>(&frame,36)=value_1;
    field<volatile float>(&frame,40)=value_2;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x0783ec, text +0x07826c.
extern "C" void field_ro_evaluate_float_fields_at_0783ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float component_0, float, float component_2, float, float component_4)
{
    field<volatile float>(&frame,88)=component_0;
    field<volatile float>(&frame,92)=component_4;
    field<volatile float>(&frame,96)=component_2;
}

// File 0x078400, text +0x078280.
extern "C" void field_ro_evaluate_float_fields_at_078400(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float, float component_1, float, float component_3, float, float component_5)
{
    field<volatile float>(&frame,120)=component_1;
    field<volatile float>(&frame,124)=component_5;
    field<volatile float>(&frame,128)=component_3;
}

// File 0x078544, text +0x0783c4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_078544(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_0 + component_1 * component_1;
    float value_1=value_0 + component_2 * component_2;
    float value_2=sqrtf(value_1);
    float value_3=component_4 / value_2;
    float value_5=component_1 * value_3;
    float value_6=component_2 * value_3;
    FloatQuad result={value_3, component_1, value_6, value_5};
    return result;
}

// File 0x07856c, text +0x0783ec.
extern "C" void field_ro_evaluate_float_fields_at_07856c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,28)=component_1;
    field<volatile float>(&frame,32)=component_0;
    field<volatile float>(&frame,36)=component_2;
    float value_3=field<const volatile float>(&frame,16);
}

// File 0x078580, text +0x078400.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_078580(float component_0, float component_1, float, float, float, float component_5)
{
    float value_0=component_5 + component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x078588, text +0x078408.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_078588(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_3 + component_0;
    float value_1=component_4 + component_2;
    field<volatile float>(&frame,40)=component_1;
    field<volatile float>(&frame,44)=value_0;
    field<volatile float>(&frame,48)=value_1;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x0788e8, text +0x078768.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0788e8(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_0 * component_2;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x07a7a4, text +0x07a624.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07a7a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,8);
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x07a7c0, text +0x07a640.
extern "C" void field_ro_evaluate_float_fields_at_07a7c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,84)=component_1;
    field<volatile float>(&frame,88)=component_0;
    field<volatile float>(&frame,92)=component_2;
}

// File 0x07a954, text +0x07a7d4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07a954(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,8);
    FloatTriple result={value_0, value_2, value_1};
    return result;
}

// File 0x07a970, text +0x07a7f0.
extern "C" void field_ro_evaluate_float_fields_at_07a970(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float component_0, float component_1, float component_2)
{
    field<volatile float>(&frame,12)=component_0;
    field<volatile float>(&frame,16)=component_2;
    field<volatile float>(&frame,20)=component_1;
}

// File 0x07f388, text +0x07f208.
extern "C" float field_ro_evaluate_float_fields_at_07f388(float component_0, float component_1)
{
    float value_0=component_1 + component_0;
    return value_0;
}

// File 0x07f5e0, text +0x07f460.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_07f5e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,28);
    float value_2=field<const volatile float>(&frame,48);
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x07f60c, text +0x07f48c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_07f60c(float component_0, float, float component_2, float, float component_4)
{
    float value_0=sqrtf(component_0);
    float value_1=component_4 / value_0;
    float value_2=value_0 * component_2;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x07f61c, text +0x07f49c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f61c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=field<const volatile float>(&frame,44);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x07f630, text +0x07f4b0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f630(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,40);
    float value_1=field<const volatile float>(&frame,16);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x07f644, text +0x07f4c4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f644(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,24);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x07f6a8, text +0x07f528.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07f6a8(float component_0, float, float component_2)
{
    float value_0=sqrtf(component_0);
    float value_1=value_0 * component_2;
    float value_2=component_2 / value_0;
    FloatQuad result={value_2, value_0, component_2, value_1};
    return result;
}

// File 0x07f6b8, text +0x07f538.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f6b8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,12);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x07f6cc, text +0x07f54c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f6cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,40);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x07f6e0, text +0x07f560.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f6e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,44);
    float value_1=field<const volatile float>(&frame,32);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x07f710, text +0x07f590.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f710(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,44);
    float value_1=field<const volatile float>(&frame,32);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={component_0, value_3, value_1};
    return result;
}

// File 0x07f738, text +0x07f5b8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f738(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,40);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_0;
    FloatTriple result={value_3, value_2, value_1};
    return result;
}

// File 0x07f774, text +0x07f5f4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07f774(float, float component_1, float component_2)
{
    float value_0=sqrtf(component_1);
    float value_1=value_0 * component_2;
    float value_2=component_2 / value_0;
    FloatQuad result={value_0, value_2, component_2, value_1};
    return result;
}

// File 0x07f784, text +0x07f604.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f784(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,16);
    float value_1=field<const volatile float>(&frame,40);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_1;
    FloatTriple result={value_3, component_1, value_1};
    return result;
}

// File 0x07f798, text +0x07f618.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f798(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,44);
    float value_1=field<const volatile float>(&frame,32);
    float value_2=value_0 + value_1;
    float value_3=value_2 * component_1;
    FloatTriple result={value_3, component_1, value_1};
    return result;
}

// File 0x07f7ac, text +0x07f62c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f7ac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,12);
    float value_2=value_0 - value_1;
    float value_3=value_2 * component_1;
    FloatTriple result={value_3, component_1, value_1};
    return result;
}

// File 0x07f8f0, text +0x07f770.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07f8f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord348 frame, float component_0, float, float component_2)
{
    float value_0=field<const volatile float>(&frame,340);
    float value_1=field<const volatile float>(&frame,324);
    float value_2=field<const volatile float>(&frame,344);
    float value_3=field<const volatile float>(&frame,320);
    float value_4=field<const volatile float>(&frame,328);
    FloatQuad result={component_0, value_3, component_2, value_1};
    return result;
}

// File 0x07f910, text +0x07f790.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_07f910(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord368 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,336);
    float value_1=field<const volatile float>(&frame,332);
    float value_2=field<const volatile float>(&frame,348);
    float value_8=field<const volatile float>(&frame,364);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x07f980, text +0x07f800.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_07f980(float component_0, float component_1, float, float, float, float, float component_6)
{
    float value_1=component_1 * component_6;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x07f990, text +0x07f810.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_07f990(float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_1=component_1 - component_2 * component_5;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x07fa70, text +0x07f8f0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07fa70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord96 frame, float, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,56);
    float value_1=field<const volatile float>(&frame,92);
    FloatQuad result={value_0, component_1, component_2, value_1};
    return result;
}

// File 0x07fa88, text +0x07f908.
extern "C" float field_ro_evaluate_float_fields_at_07fa88(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame)
{
    float value_0=field<const volatile float>(&frame,64);
    return value_0;
}

// File 0x07fa90, text +0x07f910.
extern "C" float field_ro_evaluate_float_fields_at_07fa90(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame)
{
    float value_0=field<const volatile float>(&frame,72);
    return value_0;
}

// File 0x07fa98, text +0x07f918.
extern "C" float field_ro_evaluate_float_fields_at_07fa98(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    float value_0=field<const volatile float>(&frame,76);
    return value_0;
}

// File 0x07fab4, text +0x07f934.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07fab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord100 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,96);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x07fabc, text +0x07f93c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_07fabc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,104);
    float value_1=value_0 * component_1;
    float value_2=field<const volatile float>(&frame,108);
    float value_3=value_1 + value_2 * component_2;
    float value_4=field<const volatile float>(&frame,112);
    float value_5=value_3 + value_4 * component_0;
    FloatQuad result={component_0, value_5, value_4, value_2};
    return result;
}

// File 0x07fdc8, text +0x07fc48.
extern "C" void field_ro_evaluate_float_fields_at_07fdc8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,0)=component_0;
    field<volatile float>(&frame,4)=component_2;
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,12)=component_3;
}

// File 0x0800f4, text +0x07ff74.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0800f4(float, float component_1, float component_2, float, float component_4, float component_5)
{
    float value_0=component_4 * component_4;
    float value_1=value_0 + component_5 * component_5;
    float value_2=value_1 + component_2 * component_2;
    float value_3=value_2 + component_1 * component_1;
    float value_4=sqrtf(value_3);
    FloatQuad result={value_4, component_1, component_2, value_3};
    return result;
}

// File 0x08010c, text +0x07ff8c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08010c(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_5 * component_3;
    float value_1=component_2 * component_3;
    float value_3=component_1 * component_3;
    float value_4=value_0 * value_0;
    float value_9=value_3 * value_1;
    FloatQuad result={component_0, value_3, value_9, value_4};
    return result;
}

// File 0x080158, text +0x07ffd8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_080158(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float, float, float component_7, float component_8, float, float, float, float component_12)
{
    float value_0=component_4 - component_12 * component_1;
    float value_2=component_8 + component_2;
    float value_3=component_3 - component_7 * component_1;
    field<volatile float>(&frame,88)=value_0;
    FloatQuad result={component_0, component_1, value_2, value_3};
    return result;
}

// File 0x080178, text +0x07fff8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_080178(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord108 frame, float component_0, float component_1, float component_2, float, float, float, float component_6, float, float, float, float, float, float, float component_13)
{
    float value_3=component_2 - component_6 * component_1;
    field<volatile float>(&frame,104)=component_13;
    FloatTriple result={component_0, component_1, value_3};
    return result;
}

// File 0x0801a4, text +0x080024.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0801a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6, float, float component_8, float component_9, float, float, float component_12)
{
    field<volatile float>(&frame,120)=component_12;
    field<volatile float>(&frame,92)=component_8;
    field<volatile float>(&frame,108)=component_2;
    field<volatile float>(&frame,124)=component_6;
    field<volatile float>(&frame,96)=component_5;
    float value_5=fabsf(component_1);
    field<volatile float>(&frame,112)=component_9;
    field<volatile float>(&frame,128)=component_3;
    FloatPair result={component_0, value_5};
    return result;
}

// File 0x0801d0, text +0x080050.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0801d0(float component_0, float, float, float, float component_4)
{
    float value_0=component_4 * component_0;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0801e0, text +0x080060.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0801e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_0;
    float value_1=component_3 * component_0;
    field<volatile float>(&frame,88)=component_1;
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x0801f0, text +0x080070.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0801f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord104 frame, float component_0)
{
    float value_1=field<const volatile float>(&frame,100);
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x0801fc, text +0x08007c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0801fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float component_0, float component_1, float, float, float component_4, float, float, float, float, float, float, float, float, float component_13)
{
    float value_0=component_1 * component_0;
    field<volatile float>(&frame,100)=value_0;
    float value_2=component_13 * component_0;
    field<volatile float>(&frame,112)=component_4;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x080210, text +0x080090.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_080210(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0, float, float, float, float, float, float component_6)
{
    float value_0=component_6 * component_0;
    float value_1=field<const volatile float>(&frame,116);
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x08021c, text +0x08009c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08021c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0, float component_1, float, float, float, float, float, float, float, float, float, float, float component_12)
{
    float value_0=component_1 * component_0;
    field<volatile float>(&frame,116)=value_0;
    float value_2=component_12 * component_0;
    FloatPair result={component_0, value_2};
    return result;
}

// File 0x08022c, text +0x0800ac.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08022c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,132);
    float value_1=value_0 * component_0;
    field<volatile float>(&frame,132)=value_1;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x080250, text +0x0800d0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_080250(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,88);
    float value_1=field<const volatile float>(&frame,112);
    float value_2=field<const volatile float>(&frame,92);
    FloatQuad result={value_0, component_1, value_2, value_1};
    return result;
}

// File 0x080284, text +0x080104.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_080284(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord132 frame, float, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_1=component_1 + component_3;
    float value_2=component_2 + component_5;
    float value_3=field<const volatile float>(&frame,120);
    float value_4=field<const volatile float>(&frame,124);
    float value_5=field<const volatile float>(&frame,128);
    FloatQuad result={value_1, value_5, value_2, value_4};
    return result;
}

// File 0x080324, text +0x0801a4.
extern "C" void field_ro_evaluate_float_fields_at_080324(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float, float component_1)
{
    field<volatile float>(&frame,44)=component_1;
}

// File 0x080344, text +0x0801c4.
extern "C" void field_ro_evaluate_float_fields_at_080344(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame, float component_0)
{
    field<volatile float>(&frame,60)=component_0;
}

// File 0x08048c, text +0x08030c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08048c(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_0=component_3 - component_5;
    float value_1=component_0 - component_1;
    FloatQuad result={component_0, value_1, component_2, value_0};
    return result;
}

// File 0x080498, text +0x080318.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_080498(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 - component_4;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0811ec, text +0x08106c.
extern "C" float field_ro_evaluate_float_fields_at_0811ec(float component_0, float, float, float, float component_4)
{
    float value_0=component_0 - component_4;
    return value_0;
}

// File 0x0811f4, text +0x081074.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0811f4(float component_0, float component_1, float, float, float, float component_5)
{
    float value_0=component_1 - component_5;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x08158c, text +0x08140c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08158c(float component_0, float component_1, float component_2)
{
    float value_0=component_2 + component_0 * component_0;
    float value_1=sqrtf(value_0);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x0815f8, text +0x081478.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0815f8(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_3;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_2 * component_2;
    float value_3=sqrtf(value_2);
    FloatQuad result={component_0, value_3, component_2, value_2};
    return result;
}

// File 0x081998, text +0x081818.
extern "C" void field_ro_evaluate_float_fields_at_081998(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,44)=component_0;
    field<volatile float>(&frame,36)=component_1;
}

// File 0x0819b4, text +0x081834.
extern "C" void field_ro_evaluate_float_fields_at_0819b4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1)
{
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,44)=component_1;
}

// File 0x081cdc, text +0x081b5c.
extern "C" float field_ro_evaluate_float_fields_at_081cdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord244 frame)
{
    float value_0=field<const volatile float>(&frame,240);
    return value_0;
}

// File 0x082a18, text +0x082898.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_082a18(uintptr_t owner_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    FloatTriple result={value_1, value_4, value_0};
    return result;
}

// File 0x082a4c, text +0x0828cc.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_082a4c(float component_0, float component_1, float component_2, float component_3, float, float component_5)
{
    float value_1=component_0 * component_3;
    float value_2=component_5 * component_3;
    float value_8=component_1 * value_1;
    float value_10=component_1 * value_2;
    float value_11=component_2 * value_2;
    FloatQuad result={value_8, value_10, value_11, value_2};
    return result;
}

// File 0x082a8c, text +0x08290c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_082a8c(float component_0, float component_1, float component_2, float, float, float, float, float, float component_8, float component_9)
{
    float value_0=component_2 + component_0;
    float value_3=component_8 - component_9;
    FloatQuad result={value_3, component_1, component_2, value_0};
    return result;
}

// File 0x082aa4, text +0x082924.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_082aa4(float component_0, float, float, float, float, float, float, float, float component_8, float component_9)
{
    float value_0=component_8 + component_9;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x082aac, text +0x08292c.
extern "C" void field_ro_evaluate_float_fields_at_082aac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float, float, float, float, float, float component_5)
{
    field<volatile float>(&frame,16)=component_5;
}

// File 0x082ab4, text +0x082934.
extern "C" void field_ro_evaluate_float_fields_at_082ab4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6, float component_7, float, float, float component_10)
{
    field<volatile float>(&frame,20)=component_10;
    field<volatile float>(&frame,24)=component_3;
    field<volatile float>(&frame,32)=component_7;
    field<volatile float>(&frame,36)=component_2;
    field<volatile float>(&frame,40)=component_0;
    field<volatile float>(&frame,48)=component_6;
    field<volatile float>(&frame,52)=component_1;
    field<volatile float>(&frame,56)=component_4;
}

// File 0x082af4, text +0x082974.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_082af4(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8)
{
    float value_0=component_3 + component_0 * component_8;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x082b04, text +0x082984.
extern "C" float field_ro_evaluate_float_fields_at_082b04(float component_0, float, float, float, float component_4, float, float, float, float component_8)
{
    float value_0=component_0 + component_4 * component_8;
    return value_0;
}

// File 0x082b9c, text +0x082a1c.
extern "C" void field_ro_evaluate_float_fields_at_082b9c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame, float component_0)
{
    field<volatile float>(&frame,168)=component_0;
}

// File 0x082c10, text +0x082a90.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_082c10(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),16);
    float value_2=value_0 + component_1 * component_1;
    float value_3=value_2 + component_0 * component_0;
    float value_4=sqrtf(value_3);
    float value_5=value_4 - value_1;
    FloatQuad result={component_0, component_1, component_2, value_5};
    return result;
}

// File 0x082c38, text +0x082ab8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_082c38(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 * component_4;
    float value_1=component_1 * component_4;
    float value_2=component_0 * component_4;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x082fa4, text +0x082e24.
extern "C" void field_ro_evaluate_float_fields_at_082fa4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame, float component_0, float component_1, float component_2, float component_3)
{
    field<volatile float>(&frame,0)=component_1;
    field<volatile float>(&frame,4)=component_0;
    field<volatile float>(&frame,8)=component_3;
    field<volatile float>(&frame,12)=component_2;
}

// File 0x083038, text +0x082eb8.
extern "C" void field_ro_evaluate_float_fields_at_083038(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float, float component_1)
{
    field<volatile float>(&frame,24)=component_1;
}

// File 0x0842e8, text +0x084168.
extern "C" float field_ro_evaluate_float_fields_at_0842e8(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_0 * component_5;
    float value_1=value_0 + component_1 * component_4;
    float value_2=value_1 + component_2 * component_3;
    return value_2;
}

// File 0x08452c, text +0x0843ac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08452c(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_2 + component_3 * component_4;
    float value_1=fabsf(value_0);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x084544, text +0x0843c4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_084544(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 * component_3;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0854f0, text +0x085370.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0854f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float component_0, float component_1, float component_2, float, float, float component_5)
{
    float value_0=field<const volatile float>(&frame,72);
    float value_1=component_2 - component_5;
    FloatTriple result={component_0, component_1, value_1};
    return result;
}

// File 0x0854fc, text +0x08537c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0854fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,76);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x085504, text +0x085384.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_085504(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 - component_4;
    float value_1=component_1 - component_3;
    float value_2=component_2 * component_2;
    float value_3=value_2 + value_0 * value_0;
    float value_4=value_3 + value_1 * value_1;
    FloatTriple result={value_0, value_1, value_4};
    return result;
}

// File 0x085540, text +0x0853c0.
extern "C" float field_ro_evaluate_float_fields_at_085540(float component_0, float, float component_2, float component_3, float component_4)
{
    float value_0=component_3 * component_0;
    float value_1=value_0 + component_4 * component_2;
    return value_1;
}

// File 0x08554c, text +0x0853cc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08554c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,64);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x085630, text +0x0854b0.
extern "C" void field_ro_evaluate_float_fields_at_085630(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord28 frame, float, float component_1)
{
    field<volatile float>(&frame,16)=component_1;
    field<volatile float>(&frame,20)=component_1;
    field<volatile float>(&frame,24)=component_1;
    field<volatile float>(&frame,0)=component_1;
    field<volatile float>(&frame,4)=component_1;
    field<volatile float>(&frame,8)=component_1;
}

// File 0x085684, text +0x085504.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_085684(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord8 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=component_6 * component_0;
    float value_2=component_4 * component_0;
    float value_3=value_0 * component_0;
    float value_4=component_2 + value_1;
    float value_5=component_1 + value_2;
    float value_6=component_3 + value_3;
    FloatTriple result={value_6, value_5, value_4};
    return result;
}

// File 0x086868, text +0x0866e8.
extern "C" void field_ro_evaluate_float_fields_at_086868(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float, float component_2, float component_3, float component_4, float component_5, float, float, float, float, float component_10, float component_11)
{
    field<volatile float>(&frame,0)=component_5;
    field<volatile float>(&frame,12)=component_3;
    field<volatile float>(&frame,16)=component_2;
    field<volatile float>(&frame,20)=component_10;
    field<volatile float>(&frame,24)=component_4;
    field<volatile float>(&frame,28)=component_11;
}

// File 0x0868ec, text +0x08676c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0868ec(uintptr_t, uintptr_t owner_1, float component_0, float component_1)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),4);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    float value_5=value_1 - value_0;
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_1),24);
    FloatQuad result={component_0, component_1, value_1, value_5};
    return result;
}

// File 0x086910, text +0x086790.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_086910(float component_0, float component_1, float, float component_3, float component_4, float, float, float, float component_8, float component_9, float component_10, float component_11)
{
    float value_0=component_0 - component_4;
    float value_1=component_1 - component_11;
    float value_2=component_10 - component_11;
    float value_3=component_3 * component_3;
    float value_4=component_3 * value_0;
    float value_5=value_3 + value_2 * value_2;
    float value_6=value_4 + value_2 * value_1;
    float value_7=sqrtf(value_5);
    float value_8=value_7 * value_7;
    float value_9=value_6 / value_8;
    float value_10=component_3 * value_9;
    float value_11=value_2 * value_9;
    float value_12=component_8 + value_10;
    float value_13=component_9 + value_11;
    FloatTriple result={value_12, value_13, value_11};
    return result;
}

// File 0x086a78, text +0x0868f8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_086a78(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_2 - component_0;
    float value_1=component_1 - component_3;
    float value_3=value_0 * value_0;
    float value_4=value_1 * value_1;
    FloatTriple result={value_4, value_3, value_0};
    return result;
}

// File 0x086d0c, text +0x086b8c.
extern "C" float field_ro_evaluate_float_fields_at_086d0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_1=field<const volatile float>(&frame,28);
    float value_2=field<const volatile float>(&frame,32);
    float value_3=field<const volatile float>(&frame,48);
    return value_1;
}

// File 0x086db4, text +0x086c34.
extern "C" void field_ro_evaluate_float_fields_at_086db4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_14)
{
    field<volatile float>(&frame,112)=component_14;
}

// File 0x086df0, text +0x086c70.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086df0(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float, float, float, float, float, float, float component_15)
{
    float value_1=component_3 + component_15 * component_15;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x086e00, text +0x086c80.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086e00(float component_0, float component_1, float component_2, float, float, float, float component_6, float, float, float, float, float, float component_12)
{
    float value_2=component_6 * component_12;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x086e14, text +0x086c94.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086e14(float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float, float, float, float component_11)
{
    float value_0=component_3 - component_11 * component_7;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x086e38, text +0x086cb8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086e38(float component_0, float component_1, float component_2, float, float, float, float component_6)
{
    float value_0=sqrtf(component_6);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x086e40, text +0x086cc0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086e40(float component_0, float component_1, float component_2, float, float, float, float, float, float component_8)
{
    float value_0=component_2 * component_8;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x086e48, text +0x086cc8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086e48(float component_0, float component_1, float component_2, float component_3, float, float, float, float component_7, float, float, float component_10)
{
    float value_0=component_3 - component_10 * component_0;
    float value_1=component_7 * component_7;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x086e54, text +0x086cd4.
extern "C" float field_ro_evaluate_float_fields_at_086e54(float component_0, float, float, float component_3)
{
    float value_0=component_0 + component_3 * component_3;
    return value_0;
}

// File 0x086e5c, text +0x086cdc.
extern "C" float field_ro_evaluate_float_fields_at_086e5c(float component_0, float, float, float, float, float component_5)
{
    float value_0=component_0 + component_5 * component_5;
    return value_0;
}

// File 0x086e68, text +0x086ce8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_086e68(float component_0, float component_1, float, float, float, float, float component_6)
{
    float value_0=component_1 * component_6;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x086e74, text +0x086cf4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086e74(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_1 + component_5 * component_0;
    float value_1=component_6 + component_0;
    float value_2=value_0 + component_3 * component_4;
    float value_3=value_1 + component_4;
    float value_4=value_2 / value_3;
    float value_5=value_4 * component_2;
    FloatQuad result={value_5, value_2, component_2, value_4};
    return result;
}

// File 0x086fdc, text +0x086e5c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_086fdc(uintptr_t, uintptr_t, uintptr_t owner_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_2),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_2),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_2),8);
    float value_3=value_0 * value_0;
    FloatTriple result={value_3, value_0, value_2};
    return result;
}

// File 0x086ff8, text +0x086e78.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_086ff8(float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_0 + component_4 * component_4;
    float value_1=value_0 + component_2 * component_2;
    float value_2=sqrtf(value_1);
    FloatQuad result={value_1, component_1, component_2, value_2};
    return result;
}

// File 0x087008, text +0x086e88.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087008(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=component_1 * component_0;
    float value_1=component_4 * component_0;
    float value_2=component_2 * component_0;
    field<volatile float>(&frame,124)=value_0;
    field<volatile float>(&frame,128)=value_1;
    field<volatile float>(&frame,132)=value_2;
    FloatQuad result={value_2, value_1, component_2, value_0};
    return result;
}

// File 0x087068, text +0x086ee8.
extern "C" void field_ro_evaluate_float_fields_at_087068(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord160 frame, float, float, float, float, float, float component_5, float component_6, float component_7)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),12);
    field<volatile float>(&frame,148)=component_7;
    float value_2=component_5 + value_0;
    field<volatile float>(&frame,152)=value_2;
    field<volatile float>(&frame,156)=component_6;
    field<volatile float>(&frame,64)=component_7;
    field<volatile float>(&frame,68)=value_2;
    field<volatile float>(&frame,72)=component_6;
}

// File 0x087090, text +0x086f10.
extern "C" void field_ro_evaluate_float_fields_at_087090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame, float, float, float, float component_3)
{
    field<volatile float>(&frame,88)=component_3;
}

// File 0x0870ac, text +0x086f2c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0870ac(uintptr_t, uintptr_t owner_1, uintptr_t, uintptr_t, StackRecord160 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_1),16);
    field<volatile float>(&frame,148)=component_2;
    field<volatile float>(&frame,152)=value_0;
    float value_3=component_1 + value_0;
    field<volatile float>(&frame,156)=component_2;
    field<volatile float>(&frame,104)=component_3;
    FloatPair result={component_0, value_3};
    return result;
}

// File 0x087114, text +0x086f94.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087114(float component_0, float component_1, float component_2, float component_3, float, float, float component_6, float, float component_8)
{
    float value_1=component_3 + component_6;
    float value_2=component_0 + component_8;
    FloatQuad result={value_2, component_1, component_2, value_1};
    return result;
}

// File 0x08716c, text +0x086fec.
extern "C" void field_ro_evaluate_float_fields_at_08716c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord160 frame, float component_0)
{
    field<volatile float>(&frame,156)=component_0;
}

// File 0x087194, text +0x087014.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087194(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_1 * component_0;
    field<volatile float>(&frame,112)=value_0;
    field<volatile float>(&frame,116)=value_1;
    field<volatile float>(&frame,120)=value_2;
    FloatQuad result={value_2, component_1, value_1, value_0};
    return result;
}

// File 0x0871c4, text +0x087044.
extern "C" float field_ro_evaluate_float_fields_at_0871c4(float, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_1;
    float value_1=value_0 + component_2 * component_2;
    float value_2=value_1 + component_3 * component_3;
    return value_2;
}

// File 0x0871d8, text +0x087058.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0871d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 * component_0;
    float value_1=component_2 * component_0;
    float value_2=component_3 * component_0;
    field<volatile float>(&frame,160)=value_0;
    field<volatile float>(&frame,164)=value_1;
    field<volatile float>(&frame,168)=value_2;
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x087204, text +0x087084.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087204(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord172 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,168);
    float value_1=field<const volatile float>(&frame,136);
    float value_2=field<const volatile float>(&frame,140);
    float value_3=field<const volatile float>(&frame,144);
    float value_4=field<const volatile float>(&frame,112);
    float value_5=field<const volatile float>(&frame,116);
    float value_6=field<const volatile float>(&frame,120);
    FloatQuad result={component_0, component_1, value_6, value_5};
    return result;
}

// File 0x0872b0, text +0x087130.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0872b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord16 frame)
{
    float value_0=field<const volatile float>(&frame,12);
    float value_1=field<const volatile float>(&frame,0);
    float value_2=field<const volatile float>(&frame,8);
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x0872d8, text +0x087158.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0872d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame)
{
    float value_0=field<const volatile float>(&frame,24);
    float value_2=field<const volatile float>(&frame,28);
    float value_3=field<const volatile float>(&frame,16);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x0872f8, text +0x087178.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0872f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    float value_0=field<const volatile float>(&frame,40);
    float value_2=field<const volatile float>(&frame,44);
    float value_3=field<const volatile float>(&frame,32);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x08730c, text +0x08718c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08730c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord40 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,36);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x08731c, text +0x08719c.
extern "C" float field_ro_evaluate_float_fields_at_08731c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord252 frame)
{
    float value_1=field<const volatile float>(&frame,248);
    return value_1;
}

// File 0x087328, text +0x0871a8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087328(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 * component_2;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    float value_2=value_0 * component_3;
    float value_3=component_4 * value_0;
    float value_4=value_1 * value_2;
    field<volatile float>(&frame,112)=value_4;
    float value_6=value_3 * component_1;
    field<volatile float>(&frame,116)=value_6;
    FloatQuad result={value_6, component_1, value_1, value_2};
    return result;
}

// File 0x087390, text +0x087210.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_087390(float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float, float, float, float component_13, float component_14)
{
    float value_2=component_13 * component_1;
    float value_5=value_2 + component_14 * component_2;
    FloatPair result={component_0, value_5};
    return result;
}

// File 0x0873d0, text +0x087250.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0873d0(float component_0, float component_1, float, float, float, float component_5, float, float component_7)
{
    float value_0=component_7 + component_5;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0873dc, text +0x08725c.
extern "C" float field_ro_evaluate_float_fields_at_0873dc(float, float component_1, float, float, float component_4)
{
    float value_0=component_1 + component_4;
    return value_0;
}

// File 0x0873fc, text +0x08727c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0873fc(float, float component_1, float, float component_3, float component_4)
{
    float value_0=component_3 * component_1;
    float value_1=component_4 * component_1;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x087418, text +0x087298.
extern "C" float field_ro_evaluate_float_fields_at_087418(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame)
{
    float value_0=field<const volatile float>(&frame,116);
    return value_0;
}

// File 0x08745c, text +0x0872dc.
extern "C" float field_ro_evaluate_float_fields_at_08745c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord116 frame)
{
    float value_0=field<const volatile float>(&frame,112);
    return value_0;
}

// File 0x0874d0, text +0x087350.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0874d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord136 frame)
{
    float value_0=field<const volatile float>(&frame,124);
    float value_1=field<const volatile float>(&frame,132);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x0874e8, text +0x087368.
extern "C" void field_ro_evaluate_float_fields_at_0874e8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord152 frame, float, float, float component_2)
{
    field<volatile float>(&frame,148)=component_2;
}

// File 0x08769c, text +0x08751c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08769c(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_2 + component_0;
    float value_1=component_5 + component_4;
    float value_2=component_3 + component_1;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x087af0, text +0x087970.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087af0(uintptr_t owner_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),84);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),124);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),100);
    float value_3=field<const volatile float>(reinterpret_cast<void *>(owner_0),128);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),116);
    float value_5=field<const volatile float>(reinterpret_cast<void *>(owner_0),132);
    float value_6=field<const volatile float>(reinterpret_cast<void *>(owner_0),136);
    float value_7=value_1 + value_0;
    float value_9=value_5 + value_4;
    float value_11=field<const volatile float>(reinterpret_cast<void *>(owner_0),140);
    float value_12=field<const volatile float>(reinterpret_cast<void *>(owner_0),144);
    float value_13=field<const volatile float>(reinterpret_cast<void *>(owner_0),148);
    float value_14=field<const volatile float>(reinterpret_cast<void *>(owner_0),152);
    float value_15=value_11 + value_0;
    FloatQuad result={value_7, value_15, value_9, value_2};
    return result;
}

// File 0x087b30, text +0x0879b0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_087b30(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float, float, float component_10)
{
    float value_0=component_10 + component_3;
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x087ef4, text +0x087d74.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_087ef4(float component_0, float component_1, float, float component_3, float component_4, float component_5, float component_6, float, float component_8, float component_9, float component_10, float component_11, float component_12, float component_13, float, float component_15)
{
    float value_0=component_6 * component_13;
    float value_1=component_8 * component_13;
    float value_2=component_10;
    float value_4=value_2 - component_6 * component_3;
    float value_5=value_0 - component_12 * component_9;
    float value_6=value_1;
    float value_8=value_6 - component_12 * component_3;
    float value_9=value_5 * component_4;
    float value_10=value_9 - component_5 * value_8;
    float value_11=value_10 + component_11 * value_4;
    float value_12=component_15 / value_11;
    FloatTriple result={component_0, component_1, value_12};
    return result;
}

// File 0x088020, text +0x087ea0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_088020(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord112 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_5 * component_4;
    float value_1=value_0 + component_6 * component_0;
    float value_2=field<const volatile float>(&frame,96);
    float value_3=component_2 + value_1;
    float value_4=field<const volatile float>(&frame,108);
    float value_5=value_4 + value_2 * component_3;
    float value_6=field<const volatile float>(&frame,100);
    float value_7=value_6 * component_4;
    float value_8=field<const volatile float>(&frame,104);
    float value_9=value_7 + value_8 * component_0;
    float value_10=value_5 + value_9;
    FloatQuad result={value_10, component_1, value_3, value_9};
    return result;
}

// File 0x088094, text +0x087f14.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_088094(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float component_0, float component_1, float component_2, float, float component_4, float component_5, float component_6)
{
    float value_0=component_5 + component_6 * component_0;
    float value_1=field<const volatile float>(&frame,32);
    float value_2=component_1 + value_0;
    float value_3=field<const volatile float>(&frame,44);
    float value_5=field<const volatile float>(&frame,36);
    float value_6=value_5 * component_4;
    float value_7=field<const volatile float>(&frame,40);
    FloatQuad result={component_0, value_2, component_2, value_6};
    return result;
}

// File 0x0880c0, text +0x087f40.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0880c0(float component_0, float component_1, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=component_3 + component_4 * component_0;
    float value_1=component_5 + value_0;
    FloatQuad result={value_1, component_1, component_2, value_0};
    return result;
}

// File 0x0882c0, text +0x088140.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0882c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord292 frame, float component_0, float, float component_2)
{
    float value_0=field<const volatile float>(&frame,284);
    float value_1=field<const volatile float>(&frame,268);
    float value_2=field<const volatile float>(&frame,288);
    float value_3=field<const volatile float>(&frame,264);
    float value_4=field<const volatile float>(&frame,272);
    FloatQuad result={component_0, value_3, component_2, value_1};
    return result;
}

// File 0x0882e0, text +0x088160.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0882e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord284 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,280);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0884cc, text +0x08834c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0884cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,8);
    float value_1=field<const volatile float>(&frame,28);
    float value_2=field<const volatile float>(&frame,44);
    FloatQuad result={value_0, component_1, value_1, value_2};
    return result;
}

// File 0x088508, text +0x088388.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_088508(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,32);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x08851c, text +0x08839c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08851c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,48);
    FloatQuad result={component_0, component_1, component_2, value_0};
    return result;
}

// File 0x088524, text +0x0883a4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_088524(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord68 frame, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(&frame,56);
    float value_1=value_0 * component_1;
    float value_2=field<const volatile float>(&frame,60);
    float value_3=value_1 + value_2 * component_0;
    float value_4=field<const volatile float>(&frame,64);
    float value_5=value_3 + value_4 * component_2;
    FloatQuad result={value_4, value_5, component_2, value_2};
    return result;
}

// File 0x0890f8, text +0x088f78.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0890f8(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=component_2 - component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),60);
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x089104, text +0x088f84.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_089104(float component_0, float component_1, float component_2)
{
    float value_0=component_1 + component_2;
    float value_1=value_0 * value_0;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x089140, text +0x088fc0.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_089140(uintptr_t owner_0, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 - component_2;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    FloatQuad result={component_0, component_1, value_0, value_1};
    return result;
}

// File 0x089158, text +0x088fd8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_089158(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_3 + component_2;
    float value_1=value_0 * value_0;
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x089184, text +0x089004.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_089184(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),32);
    float value_1=value_0 + component_2;
    float value_2=value_1 * value_1;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x0891a8, text +0x089028.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0891a8(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),48);
    float value_1=value_0 + component_2;
    float value_2=value_1 * value_1;
    FloatQuad result={component_0, component_1, value_2, value_0};
    return result;
}

// File 0x0891ec, text +0x08906c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0891ec(uintptr_t owner_0, float component_0, float component_1, float component_2, float, float component_4)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),20);
    float value_1=component_4 - component_2;
    float value_2=value_0 + value_1;
    float value_3=value_2 * value_2;
    FloatQuad result={component_0, component_1, value_1, value_3};
    return result;
}

// File 0x089214, text +0x089094.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_089214(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),36);
    float value_1=value_0 + component_2;
    float value_2=value_1 * value_1;
    FloatQuad result={component_0, component_1, component_2, value_2};
    return result;
}

// File 0x089238, text +0x0890b8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_089238(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),52);
    float value_1=value_0 + component_2;
    float value_2=value_1 * value_1;
    FloatQuad result={component_0, component_1, value_2, value_0};
    return result;
}

// File 0x089280, text +0x089100.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_089280(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_0=component_2 - component_1;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),56);
    FloatTriple result={component_0, value_1, value_0};
    return result;
}

// File 0x089364, text +0x0891e4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_089364(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord120 frame, float, float component_1)
{
    float value_0=field<const volatile float>(&frame,80);
    float value_1=field<const volatile float>(&frame,116);
    FloatTriple result={value_0, component_1, value_1};
    return result;
}

// File 0x089374, text +0x0891f4.
extern "C" float field_ro_evaluate_float_fields_at_089374(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord88 frame)
{
    float value_0=field<const volatile float>(&frame,84);
    return value_0;
}

// File 0x089390, text +0x089210.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_089390(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord124 frame, float component_0, float component_1)
{
    float value_0=field<const volatile float>(&frame,120);
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x0894f8, text +0x089378.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0894f8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    float value_0=field<const volatile float>(&frame,44);
    float value_1=field<const volatile float>(&frame,32);
    float value_2=field<const volatile float>(&frame,40);
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x08951c, text +0x08939c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08951c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord64 frame)
{
    float value_0=field<const volatile float>(&frame,56);
    float value_2=field<const volatile float>(&frame,60);
    float value_3=field<const volatile float>(&frame,48);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x089530, text +0x0893b0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_089530(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord56 frame, float component_0)
{
    float value_0=field<const volatile float>(&frame,52);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x08953c, text +0x0893bc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08953c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord80 frame)
{
    float value_0=field<const volatile float>(&frame,72);
    float value_2=field<const volatile float>(&frame,76);
    float value_3=field<const volatile float>(&frame,64);
    FloatTriple result={value_2, value_3, value_0};
    return result;
}

// File 0x0897c8, text +0x089648.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0897c8(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 + component_0 * component_0;
    float value_1=component_2 * component_3;
    float value_2=sqrtf(value_0);
    FloatTriple result={value_1, value_0, value_2};
    return result;
}

// File 0x08a114, text +0x089f94.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08a114(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord48 frame)
{
    float value_0=field<const volatile float>(&frame,32);
    float value_1=field<const volatile float>(&frame,44);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x08a308, text +0x08a188.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08a308(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    float value_0=field<const volatile float>(&frame,4);
    float value_1=field<const volatile float>(&frame,40);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x08ad0c, text +0x08ab8c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08ad0c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord92 frame)
{
    float value_0=field<const volatile float>(&frame,56);
    float value_1=field<const volatile float>(&frame,72);
    float value_2=field<const volatile float>(&frame,88);
    float value_3=value_0 * value_0;
    float value_4=field<const volatile float>(&frame,32);
    float value_5=field<const volatile float>(&frame,36);
    float value_6=field<const volatile float>(&frame,40);
    float value_7=field<const volatile float>(&frame,4);
    float value_8=field<const volatile float>(&frame,20);
    float value_9=field<const volatile float>(&frame,8);
    float value_10=field<const volatile float>(&frame,24);
    float value_11=field<const volatile float>(&frame,12);
    float value_12=field<const volatile float>(&frame,28);
    float value_13=value_3 + value_1 * value_1;
    FloatQuad result={value_2, value_1, value_13, value_4};
    return result;
}

// File 0x08ad68, text +0x08abe8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08ad68(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord20 frame, float component_0, float component_1, float, float component_3)
{
    float value_0=component_3 * component_1;
    float value_2=field<const volatile float>(&frame,16);
    float value_4=value_0;
    FloatQuad result={component_0, component_1, value_2, value_4};
    return result;
}

// File 0x08ad84, text +0x08ac04.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08ad84(float component_0, float component_1, float, float component_3, float, float, float, float, float, float component_9, float, float, float component_12)
{
    float value_1=component_9;
    float value_2=component_3 + component_12 * component_1;
    FloatQuad result={component_0, component_1, value_1, value_2};
    return result;
}

// File 0x08adc8, text +0x08ac48.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08adc8(float component_0, float, float, float component_3, float, float, float, float, float component_8)
{
    float value_0=component_8 * component_8;
    float value_1=value_0 + component_3 * component_3;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x08adf0, text +0x08ac70.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08adf0(float component_0, float component_1, float, float, float, float, float, float, float, float, float component_10)
{
    float value_0=component_1 + component_10 * component_10;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x08adfc, text +0x08ac7c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08adfc(float component_0, float, float, float, float, float, float, float component_7)
{
    float value_3=component_7 * component_7;
    FloatPair result={component_0, value_3};
    return result;
}

// File 0x08ae18, text +0x08ac98.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08ae18(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_1 + component_2 * component_2;
    float value_1=value_0 + component_3 * component_3;
    FloatPair result={component_0, value_1};
    return result;
}

// File 0x08aee0, text +0x08ad60.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08aee0(float component_0, float component_1, float, float component_3, float component_4, float, float component_6, float component_7, float, float component_9)
{
    float value_1=component_4 - component_1;
    float value_4=component_7 * component_0;
    float value_6=component_9 * component_0;
    float value_8=component_6 - component_3;
    FloatQuad result={value_6, value_1, value_4, value_8};
    return result;
}

// File 0x08af0c, text +0x08ad8c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08af0c(float component_0, float component_1, float component_2, float, float, float, float, float, float, float, float component_10)
{
    float value_0=component_2 * component_10;
    FloatTriple result={component_0, component_1, value_0};
    return result;
}

// File 0x08af24, text +0x08ada4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08af24(float, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6)
{
    float value_0=component_1 + component_2;
    float value_1=component_4 + component_5;
    float value_2=component_3 + component_6;
    FloatTriple result={value_1, value_2, value_0};
    return result;
}

// File 0x08b564, text +0x08b3e4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08b564(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x08b57c, text +0x08b3fc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08b57c(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),980);
    float value_2=value_1 * value_0;
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x08b594, text +0x08b414.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08b594(uintptr_t owner_0, float component_0, float component_1)
{
    float value_0=component_1 * component_0;
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),976);
    float value_2=value_1 * value_0;
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x08b698, text +0x08b518.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08b698(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float, float, float component_2, float component_3, float component_4, float component_5)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=component_2 - component_4;
    float value_2=field<const volatile float>(&frame,8);
    float value_3=value_0 - component_3;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_5=value_2 - component_5;
    FloatQuad result={value_3, value_5, value_1, value_4};
    return result;
}

// File 0x08b6c8, text +0x08b548.
extern "C" void field_ro_evaluate_float_fields_at_08b6c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame, float, float component_1, float component_2)
{
    field<volatile float>(&frame,16)=component_2;
    field<volatile float>(&frame,20)=component_1;
}

// File 0x08bd58, text +0x08bbd8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08bd58(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord36 frame)
{
    float value_0=field<const volatile float>(&frame,20);
    float value_1=field<const volatile float>(&frame,32);
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x08c1d4, text +0x08c054.
extern "C" float field_ro_evaluate_float_fields_at_08c1d4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame)
{
    float value_0=field<const volatile float>(&frame,40);
    return value_0;
}

// File 0x08c688, text +0x08c508.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08c688(uintptr_t owner_0)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    FloatQuad result={value_1, value_4, value_0, value_2};
    return result;
}

// File 0x08c6bc, text +0x08c53c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08c6bc(float component_0, float component_1, float component_2, float component_3, float, float component_5, float component_6)
{
    float value_0=component_5 + component_0 * component_0;
    float value_1=value_0 + component_3 * component_3;
    float value_2=value_1 + component_1 * component_1;
    float value_3=component_6 / value_2;
    float value_6=component_3 * value_3;
    float value_9=component_3 * value_6;
    float value_12=component_1 * value_6;
    float value_14=component_0 * value_6;
    float value_15=component_2 * value_6;
    FloatQuad result={value_14, value_12, value_15, value_9};
    return result;
}

// File 0x08c6fc, text +0x08c57c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08c6fc(float component_0, float component_1, float component_2, float, float, float component_5, float component_6, float, float, float component_9)
{
    float value_3=component_5 - component_1;
    float value_6=component_0 + component_6;
    float value_7=component_2 + component_9;
    float value_8=component_2 - component_9;
    FloatQuad result={value_6, value_7, value_8, value_3};
    return result;
}

// File 0x08c72c, text +0x08c5ac.
extern "C" void field_ro_evaluate_float_fields_at_08c72c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord44 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float component_5, float component_6, float component_7, float component_8)
{
    field<volatile float>(&frame,0)=component_6;
    field<volatile float>(&frame,4)=component_3;
    field<volatile float>(&frame,8)=component_1;
    field<volatile float>(&frame,16)=component_4;
    field<volatile float>(&frame,20)=component_7;
    field<volatile float>(&frame,24)=component_5;
    field<volatile float>(&frame,32)=component_2;
    field<volatile float>(&frame,36)=component_0;
    field<volatile float>(&frame,40)=component_8;
}

// File 0x08c75c, text +0x08c5dc.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08c75c(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord60 frame)
{
    float value_0=field<const volatile float>(&frame,48);
    float value_1=field<const volatile float>(&frame,56);
    float value_2=field<const volatile float>(&frame,52);
    float value_4=value_1;
    FloatPair result={value_0, value_4};
    return result;
}

// File 0x08c790, text +0x08c610.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08c790(float component_0, float, float component_2)
{
    float value_0=sqrtf(component_2);
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x08c7a8, text +0x08c628.
extern "C" void field_ro_evaluate_float_fields_at_08c7a8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord76 frame, float component_0)
{
    field<volatile float>(&frame,72)=component_0;
}

// File 0x08ccec, text +0x08cb6c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08ccec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float, float, float, float component_3, float component_4, float component_5)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,8);
    float value_3=value_0 - component_3;
    float value_4=value_1 - component_4;
    float value_5=value_2 - component_5;
    field<volatile float>(&frame,20)=value_3;
    field<volatile float>(&frame,24)=value_4;
    field<volatile float>(&frame,28)=value_5;
    FloatTriple result={value_3, value_5, value_4};
    return result;
}

// File 0x08d098, text +0x08cf18.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08d098(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord52 frame, float, float component_1)
{
    field<volatile float>(&frame,20)=component_1;
    float value_1=component_1 * component_1;
    float value_2=field<const volatile float>(&frame,48);
    field<volatile float>(&frame,28)=value_2;
    FloatTriple result={value_2, component_1, value_1};
    return result;
}

// File 0x08d0d8, text +0x08cf58.
extern "C" float field_ro_evaluate_float_fields_at_08d0d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord32 frame, float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_0 * component_2;
    field<volatile float>(&frame,20)=component_1;
    field<volatile float>(&frame,24)=component_3;
    field<volatile float>(&frame,28)=value_0;
    return value_0;
}

// File 0x08d764, text +0x08d5e4.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08d764(float component_0, float component_1, float component_2, float component_3)
{
    float value_1=component_0 - component_3;
    float value_2=component_1 - component_2;
    FloatPair result={value_1, value_2};
    return result;
}

// File 0x08d778, text +0x08d5f8.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08d778(uintptr_t owner_0, float component_0, float component_1, float component_2)
{
    float value_1=field<const volatile float>(reinterpret_cast<void *>(owner_0),0);
    FloatQuad result={component_0, component_1, component_2, value_1};
    return result;
}

// File 0x08d784, text +0x08d604.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08d784(float component_0, float, float component_2, float component_3)
{
    float value_0=component_0 - component_3;
    float value_1=component_3;
    float value_2=value_0 - component_2;
    FloatPair result={value_2, value_1};
    return result;
}

// File 0x08ddb4, text +0x08dc34.
extern "C" void field_ro_evaluate_float_fields_at_08ddb4(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord4 frame, float, float, float, float, float, float, float component_6)
{
    field<volatile float>(&frame,0)=component_6;
}

// File 0x08ddd4, text +0x08dc54.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_08ddd4(float, float, float component_2, float component_3, float component_4)
{
    float value_0=component_4 * component_4;
    float value_1=value_0 + component_2 * component_2;
    float value_2=value_1 + component_3 * component_3;
    float value_3=sqrtf(value_2);
    float value_4=fabsf(value_3);
    FloatPair result={value_4, value_3};
    return result;
}

// File 0x08de10, text +0x08dc90.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08de10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame, float component_0, float component_1, float component_2, float component_3, float component_4, float, float component_6, float component_7, float component_8, float component_9)
{
    float value_0=component_9 / component_1;
    float value_1=component_4 * value_0;
    float value_2=component_2 * value_0;
    float value_3=component_3 * value_0;
    float value_4=value_1 * component_0;
    float value_5=value_2 * component_0;
    float value_6=value_3 * component_0;
    float value_7=component_6 + value_4;
    float value_8=component_7 + value_5;
    float value_9=component_8 + value_6;
    field<volatile float>(&frame,0)=value_7;
    field<volatile float>(&frame,4)=value_8;
    field<volatile float>(&frame,8)=value_9;
    FloatQuad result={value_9, value_8, value_7, value_3};
    return result;
}

// File 0x08de48, text +0x08dcc8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08de48(uintptr_t, uintptr_t, uintptr_t, uintptr_t, StackRecord12 frame)
{
    float value_0=field<const volatile float>(&frame,0);
    float value_1=field<const volatile float>(&frame,4);
    float value_2=field<const volatile float>(&frame,8);
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x08de60, text +0x08dce0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08de60(float component_0, float component_1, float component_2)
{
    float value_0=component_2 * component_2;
    float value_1=value_0 + component_1 * component_1;
    float value_2=value_1 + component_0 * component_0;
    float value_3=sqrtf(value_2);
    float value_4=fabsf(value_3);
    FloatTriple result={value_4, component_1, value_2};
    return result;
}

// File 0x08df9c, text +0x08de1c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08df9c(uintptr_t owner_0, uintptr_t, uintptr_t, uintptr_t, StackRecord24 frame)
{
    float value_0=field<const volatile float>(reinterpret_cast<void *>(owner_0),4);
    field<volatile float>(&frame,12)=value_0;
    float value_2=field<const volatile float>(reinterpret_cast<void *>(owner_0),8);
    field<volatile float>(&frame,16)=value_2;
    float value_4=field<const volatile float>(reinterpret_cast<void *>(owner_0),12);
    field<volatile float>(&frame,20)=value_4;
    FloatTriple result={value_2, value_4, value_0};
    return result;
}

// File 0x08e02c, text +0x08deac.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_08e02c(float component_0, float component_1, float component_2, float component_3, float, float, float, float, float component_8, float component_9)
{
    float value_0=component_9 / component_8;
    float value_1=component_3 * value_0;
    float value_2=component_0 * value_0;
    float value_3=component_1 * value_0;
    float value_4=value_1 * component_2;
    float value_5=value_2 * component_2;
    float value_6=value_3 * component_2;
    FloatQuad result={value_3, value_4, value_6, value_5};
    return result;
}

// File 0x08e050, text +0x08ded0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_08e050(float, float component_1, float component_2, float component_3, float, float component_5, float component_6, float component_7)
{
    float value_0=component_5 + component_1;
    float value_1=component_6 + component_3;
    float value_2=component_7 + component_2;
    FloatTriple result={value_0, value_1, value_2};
    return result;
}

// File 0x0c9624, text +0x0c94a4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9624(float component_0, float component_1)
{
    float value_0=component_1;
    float value_1=component_1 - component_0 * component_0;
    float value_2=sqrtf(value_1);
    float value_3=value_0 - value_2;
    FloatTriple result={value_3, value_1, value_0};
    return result;
}

// File 0x0c9640, text +0x0c94c0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9640(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    float value_1=component_1;
    float value_2=value_1 - value_0 * value_0;
    float value_3=sqrtf(value_2);
    float value_4=component_1 - value_3;
    float value_5=component_1 - value_4;
    FloatTriple result={value_5, component_1, value_2};
    return result;
}

// File 0x0c9678, text +0x0c94f8.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9678(float component_0, float component_1, float, float component_3, float component_4)
{
    float value_0=component_0 * component_4;
    float value_1=component_1;
    float value_2=value_1 - value_0 * value_0;
    float value_3=sqrtf(value_2);
    float value_4=component_1 - value_3;
    float value_5=value_4 * component_3;
    FloatTriple result={value_5, component_1, value_3};
    return result;
}

// File 0x0c969c, text +0x0c951c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c969c(float, float component_1, float component_2, float component_3)
{
    float value_0=component_1 - component_2;
    float value_1=component_1;
    float value_2=value_1 - value_0 * value_0;
    float value_3=sqrtf(value_2);
    float value_4=component_1 - value_3;
    float value_5=component_1 - value_4;
    float value_6=component_3;
    float value_7=value_6 + value_5 * component_3;
    FloatTriple result={value_7, value_5, value_2};
    return result;
}

// File 0x0c96e4, text +0x0c9564.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0c96e4(float component_0, float component_1, float component_2)
{
    float value_0=component_0 - component_1;
    float value_1=value_0 * component_2;
    FloatPair result={value_0, value_1};
    return result;
}

// File 0x0c9730, text +0x0c95b0.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0c9730(float component_0, float component_1)
{
    float value_0=component_0 * component_1;
    FloatPair result={component_0, value_0};
    return result;
}

// File 0x0c9794, text +0x0c9614.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0c9794(float component_0, float, float component_2, float component_3)
{
    float value_0=component_0 * component_3;
    float value_1=component_2;
    FloatPair result={value_1, value_0};
    return result;
}

// File 0x0c9834, text +0x0c96b4.
extern "C" float field_ro_evaluate_float_fields_at_0c9834(float, float, float component_2, float component_3, float component_4)
{
    float value_0=component_2 * component_4;
    float value_1=value_0 * value_0;
    float value_2=value_1 * component_3;
    return value_2;
}

// File 0x0c9854, text +0x0c96d4.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9854(float component_0, float component_1, float, float component_3, float, float component_5)
{
    float value_0=component_1 - component_5;
    float value_1=component_1 - value_0 * value_0;
    float value_2=component_0 + value_1 * component_3;
    FloatTriple result={value_2, value_1, value_0};
    return result;
}

// File 0x0c999c, text +0x0c981c.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c999c(float, float component_1, float component_2, float, float component_4)
{
    float value_0=component_2 * component_4;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=value_2 * component_1;
    FloatTriple result={value_3, component_1, value_1};
    return result;
}

// File 0x0c99bc, text +0x0c983c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0c99bc(float component_0, float component_1, float, float component_3)
{
    float value_0=component_3 - component_0;
    float value_1=value_0 * value_0;
    float value_2=component_3 - value_1 * value_0;
    float value_3=component_1;
    float value_4=value_3 + value_2 * component_1;
    FloatQuad result={value_4, component_1, value_1, value_2};
    return result;
}

// File 0x0c99f4, text +0x0c9874.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0c99f4(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=component_1;
    float value_4=value_3 - value_2 * value_0;
    FloatQuad result={value_4, component_1, value_0, value_2};
    return result;
}

// File 0x0c9a28, text +0x0c98a8.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0c9a28(float, float, float component_2, float component_3, float component_4)
{
    float value_0=component_2 * component_4;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=value_2 * value_0;
    float value_4=value_3 * component_3;
    FloatPair result={value_4, value_2};
    return result;
}

// File 0x0c9a50, text +0x0c98d0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9a50(float component_0, float component_1, float, float component_3, float, float component_5)
{
    float value_0=component_1 - component_5;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=component_1 - value_2 * value_0;
    float value_4=component_0 + value_3 * component_3;
    FloatTriple result={value_4, value_3, value_0};
    return result;
}

// File 0x0c9a8c, text +0x0c990c.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0c9a8c(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=value_2 * value_0;
    float value_4=component_1;
    float value_5=value_4 - value_3 * value_0;
    FloatQuad result={value_5, component_1, value_0, value_3};
    return result;
}

// File 0x0c9ac0, text +0x0c9940.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0c9ac0(float component_0, float, float component_2, float component_3)
{
    float value_0=component_0 * component_3;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=value_2 * value_0;
    float value_4=value_3 * value_0;
    float value_5=value_4 * component_2;
    FloatPair result={value_5, value_3};
    return result;
}

// File 0x0c9ae8, text +0x0c9968.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0c9ae8(float, float component_1, float component_2, float, float component_4)
{
    float value_0=component_1 - component_4;
    float value_1=value_0 * value_0;
    float value_2=value_1 * value_0;
    float value_3=value_2 * value_0;
    float value_4=component_1 - value_3 * value_0;
    float value_5=component_2;
    float value_6=value_5 + value_4 * component_2;
    FloatQuad result={value_6, value_4, component_2, value_3};
    return result;
}

// File 0x0c9b34, text +0x0c99b4.
extern "C" __value_in_regs FloatQuad field_ro_evaluate_float_fields_at_0c9b34(float component_0, float component_1, float component_2, float component_3)
{
    float value_0=component_0 * component_3;
    float value_1=value_0 * component_0;
    float value_2=value_1 * component_2;
    FloatQuad result={value_2, component_1, component_2, value_0};
    return result;
}

// File 0x0c9b60, text +0x0c99e0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9b60(float component_0, float component_1, float component_2, float component_3, float component_4)
{
    float value_0=component_0 * component_2;
    float value_1=value_0 * component_0;
    float value_2=value_1 - component_0 * component_3;
    float value_3=value_2 + component_4;
    FloatTriple result={value_3, component_1, value_2};
    return result;
}

// File 0x0c9c0c, text +0x0c9a8c.
extern "C" float field_ro_evaluate_float_fields_at_0c9c0c(float component_0, float component_1)
{
    float value_0=component_1 - component_0;
    float value_1=component_1 - value_0;
    return value_1;
}

// File 0x0c9d48, text +0x0c9bc8.
extern "C" float field_ro_evaluate_float_fields_at_0c9d48(float component_0, float, float, float, float, float, float, float, float, float, float, float, float, float, float, float component_15)
{
    float value_0=component_0 * component_15;
    return value_0;
}

// File 0x0c9d60, text +0x0c9be0.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9d60(float component_0, float component_1, float, float, float, float, float, float, float, float, float, float, float, float component_13, float component_14)
{
    float value_0=component_0 * component_13;
    float value_1=value_0 * component_0;
    float value_2=value_1 * component_14;
    FloatTriple result={value_2, component_1, value_0};
    return result;
}

// File 0x0c9d7c, text +0x0c9bfc.
extern "C" __value_in_regs FloatTriple field_ro_evaluate_float_fields_at_0c9d7c(float component_0, float component_1, float, float, float component_4, float, float, float component_7, float component_8)
{
    float value_0=component_0 * component_7;
    float value_1=value_0 * component_0;
    float value_2=value_1 - component_0 * component_8;
    float value_3=value_2 + component_4;
    FloatTriple result={value_3, component_1, value_2};
    return result;
}

// File 0x0c9d8c, text +0x0c9c0c.
extern "C" float field_ro_evaluate_float_fields_at_0c9d8c(float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 - component_0;
    float value_1=value_0 * component_3;
    return value_1;
}

// File 0x0c9dcc, text +0x0c9c4c.
extern "C" float field_ro_evaluate_float_fields_at_0c9dcc(float, float component_1, float component_2)
{
    float value_0=component_1 - component_2;
    float value_1=component_1 - value_0;
    return value_1;
}

// File 0x0c9e0c, text +0x0c9c8c.
extern "C" __value_in_regs FloatPair field_ro_evaluate_float_fields_at_0c9e0c(float component_0, float component_1, float, float component_3)
{
    float value_0=component_1 - component_0;
    float value_1=component_1 - value_0;
    float value_2=component_3;
    float value_3=value_2 + value_1 * component_3;
    FloatPair result={value_3, value_1};
    return result;
}
#endif

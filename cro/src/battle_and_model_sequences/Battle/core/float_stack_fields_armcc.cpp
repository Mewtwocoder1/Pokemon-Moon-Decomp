#include <stdint.h>
#include <stddef.h>
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned Word;

struct BattleFloatScratchAt8 { unsigned char preceding_fields[8]; float value; };
struct BattleFloatScratchAt4 { unsigned char preceding_fields[4]; float value; };
struct BattleFloatFieldAt60 { unsigned char preceding_fields[96]; float value; };
struct BattleFloatFieldAt64 { unsigned char preceding_fields[100]; float value; };
struct BattleFloatScratchAt18 { unsigned char preceding_fields[24]; float value; };
struct BattleFloatScratchAt1c { unsigned char preceding_fields[28]; float value; };
struct BattleFloatFieldAt4 { unsigned char preceding_fields[4]; float value; };
struct BattleFloatScratchAt20 { unsigned char preceding_fields[32]; float value; };
struct BattleFloatScratchAt68 { unsigned char preceding_fields[104]; float value; };
struct BattleFloatScratchAt6c { unsigned char preceding_fields[108]; float value; };
struct BattleFloatScratchAt64 { unsigned char preceding_fields[100]; float value; };
struct BattleFloatScratchAt40 { unsigned char preceding_fields[64]; float value; };
struct BattleFloatScratchAt24 { unsigned char preceding_fields[36]; float value; };
struct BattleFloatScratchAt28 { unsigned char preceding_fields[40]; float value; };
struct BattleFloatScratchAt2c { unsigned char preceding_fields[44]; float value; };
struct BattleFloatFieldAt0 { float value; };
struct BattleFloatScratchAt30 { unsigned char preceding_fields[48]; float value; };
struct BattleFloatScratchAtc { unsigned char preceding_fields[12]; float value; };
struct BattleFloatScratchAt10 { unsigned char preceding_fields[16]; float value; };
struct BattleFloatScratchAt14 { unsigned char preceding_fields[20]; float value; };
struct BattleFloatScratchAt44 { unsigned char preceding_fields[68]; float value; };
struct BattleFloatScratchAt48 { unsigned char preceding_fields[72]; float value; };
struct BattleFloatScratchAt4c { unsigned char preceding_fields[76]; float value; };
struct BattleFloatFieldAt7c { unsigned char preceding_fields[124]; float value; };
struct BattleFloatFieldAt80 { unsigned char preceding_fields[128]; float value; };
struct BattleFloatFieldAt84 { unsigned char preceding_fields[132]; float value; };
struct BattleFloatFieldAt8c { unsigned char preceding_fields[140]; float value; };
struct BattleFloatFieldAt90 { unsigned char preceding_fields[144]; float value; };
struct BattleFloatFieldAt94 { unsigned char preceding_fields[148]; float value; };
struct BattleFloatScratchAtbc { unsigned char preceding_fields[188]; float value; };
struct BattleFloatScratchAt38 { unsigned char preceding_fields[56]; float value; };
struct BattleFloatScratchAt60 { unsigned char preceding_fields[96]; float value; };
struct BattleFloatScratchAt34 { unsigned char preceding_fields[52]; float value; };
struct BattleFloatScratchAt58 { unsigned char preceding_fields[88]; float value; };
struct BattleFloatScratchAt5c { unsigned char preceding_fields[92]; float value; };
struct BattleFloatFieldAt14 { unsigned char preceding_fields[20]; float value; };
struct BattleFloatFieldAt2c { unsigned char preceding_fields[44]; float value; };
struct BattleFloatScratchAtcc { unsigned char preceding_fields[204]; float value; };
struct BattleFloatScratchAt3c { unsigned char preceding_fields[60]; float value; };
struct BattleFloatScratchAt1a4 { unsigned char preceding_fields[420]; float value; };
struct BattleFloatScratchAt1a8 { unsigned char preceding_fields[424]; float value; };
struct BattleFloatScratchAt1ac { unsigned char preceding_fields[428]; float value; };
struct BattleFloatScratchAt54 { unsigned char preceding_fields[84]; float value; };
struct BattleFloatFieldAt3c { unsigned char preceding_fields[60]; float value; };
struct BattleFloatFieldAt48 { unsigned char preceding_fields[72]; float value; };
struct BattleFloatFieldAt124 { unsigned char preceding_fields[292]; float value; };
struct BattleFloatScratchAt50 { unsigned char preceding_fields[80]; float value; };
struct BattleFloatFieldAt68 { unsigned char preceding_fields[104]; float value; };
struct BattleFloatFieldAt88 { unsigned char preceding_fields[136]; float value; };
struct BattleFloatScratchAt1b8 { unsigned char preceding_fields[440]; float value; };
struct BattleFloatScratchAt1bc { unsigned char preceding_fields[444]; float value; };
struct BattleFloatScratchAt1c0 { unsigned char preceding_fields[448]; float value; };
struct BattleFloatFieldAt10 { unsigned char preceding_fields[16]; float value; };
struct BattleFloatFieldAt1c4 { unsigned char preceding_fields[452]; float value; };
struct BattleFloatFieldAt8 { unsigned char preceding_fields[8]; float value; };
struct BattleFloatFieldAt1c { unsigned char preceding_fields[28]; float value; };
struct BattleFloatFieldAt38 { unsigned char preceding_fields[56]; float value; };
struct BattleFloatFieldAtc { unsigned char preceding_fields[12]; float value; };
struct BattleFloatFieldAt24 { unsigned char preceding_fields[36]; float value; };
struct BattleFloatScratchAtc0 { unsigned char preceding_fields[192]; float value; };
struct BattleFloatScratchAtb8 { unsigned char preceding_fields[184]; float value; };
struct BattleFloatScratchAtc4 { unsigned char preceding_fields[196]; float value; };
struct BattleFloatFieldAtc4 { unsigned char preceding_fields[196]; float value; };
struct BattleFloatFieldAtc8 { unsigned char preceding_fields[200]; float value; };
struct BattleFloatFieldAtcc { unsigned char preceding_fields[204]; float value; };

// CRO file offset 0xeb20. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_00eb20(float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x14438. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_014438(float value)
{
    volatile BattleFloatScratchAt4 scratch;
    scratch.value = value;
}

// CRO file offset 0x32194. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_032194(BattleFloatFieldAt60 *record, float, float, float value)
{
    static_cast<volatile BattleFloatFieldAt60 *>(record)->value = value;
}

// CRO file offset 0x321a8. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0321a8(BattleFloatFieldAt64 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt64 *>(record)->value = value;
}

// CRO file offset 0x33398. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_033398(float value)
{
    volatile BattleFloatScratchAt18 scratch;
    scratch.value = value;
}

// CRO file offset 0x3339c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03339c(float value)
{
    volatile BattleFloatScratchAt1c scratch;
    scratch.value = value;
}

// CRO file offset 0x35cc8. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_035cc8(const BattleFloatFieldAt4 *record)
{
    return record->value;
}

// CRO file offset 0x3da64. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03da64(float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x3da98. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03da98(float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt18 scratch;
    scratch.value = value;
}

// CRO file offset 0x3daa0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03daa0(float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt20 scratch;
    scratch.value = value;
}

// CRO file offset 0x3dad4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03dad4(float, float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt4 scratch;
    scratch.value = value;
}

// CRO file offset 0x3de08. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03de08(float, float, float, float value)
{
    volatile BattleFloatScratchAt68 scratch;
    scratch.value = value;
}

// CRO file offset 0x3de0c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03de0c(float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt6c scratch;
    scratch.value = value;
}

// CRO file offset 0x3dffc. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03dffc(float, float, float, float value)
{
    volatile BattleFloatScratchAt64 scratch;
    scratch.value = value;
}

// CRO file offset 0x3e134. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03e134(float, float, float, float value)
{
    volatile BattleFloatScratchAt40 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f654. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f654(float value)
{
    volatile BattleFloatScratchAt20 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f658. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f658(float value)
{
    volatile BattleFloatScratchAt24 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f65c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f65c(float value)
{
    volatile BattleFloatScratchAt28 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f684. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f684(float, float value)
{
    volatile BattleFloatScratchAt20 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f688. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f688(float, float, float, float value)
{
    volatile BattleFloatScratchAt24 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f68c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f68c(float, float, float value)
{
    volatile BattleFloatScratchAt28 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f690. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f690(float value)
{
    volatile BattleFloatScratchAt2c scratch;
    scratch.value = value;
}

// CRO file offset 0x3f6d4. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_03f6d4(const BattleFloatFieldAt0 *record)
{
    return record->value;
}

// CRO file offset 0x3f6e0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f6e0(float value)
{
    volatile BattleFloatScratchAt30 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f6f8. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f6f8(float value)
{
    volatile BattleFloatScratchAtc scratch;
    scratch.value = value;
}

// CRO file offset 0x3f768. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f768(float, float, float, float, float value)
{
    volatile BattleFloatScratchAt10 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f76c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f76c(float, float, float, float value)
{
    volatile BattleFloatScratchAt14 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f770. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f770(float, float, float value)
{
    volatile BattleFloatScratchAt18 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f774. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f774(float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt1c scratch;
    scratch.value = value;
}

// CRO file offset 0x3f784. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f784(float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt28 scratch;
    scratch.value = value;
}

// CRO file offset 0x3f788. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_03f788(float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt2c scratch;
    scratch.value = value;
}

// CRO file offset 0x40698. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040698(float, float value)
{
    volatile BattleFloatScratchAt44 scratch;
    scratch.value = value;
}

// CRO file offset 0x4069c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04069c(float value)
{
    volatile BattleFloatScratchAt48 scratch;
    scratch.value = value;
}

// CRO file offset 0x406a0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0406a0(float, float, float value)
{
    volatile BattleFloatScratchAt4c scratch;
    scratch.value = value;
}

// CRO file offset 0x40a44. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040a44(unsigned, unsigned, BattleFloatFieldAt7c *record, float value)
{
    static_cast<volatile BattleFloatFieldAt7c *>(record)->value = value;
}

// CRO file offset 0x40a48. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040a48(unsigned, unsigned, BattleFloatFieldAt80 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt80 *>(record)->value = value;
}

// CRO file offset 0x40a4c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040a4c(unsigned, unsigned, BattleFloatFieldAt84 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt84 *>(record)->value = value;
}

// CRO file offset 0x40a54. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040a54(unsigned, unsigned, BattleFloatFieldAt8c *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt8c *>(record)->value = value;
}

// CRO file offset 0x40a58. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040a58(unsigned, unsigned, BattleFloatFieldAt90 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt90 *>(record)->value = value;
}

// CRO file offset 0x40a5c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040a5c(unsigned, unsigned, BattleFloatFieldAt94 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt94 *>(record)->value = value;
}

// CRO file offset 0x40b48. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_040b48(float value)
{
    volatile BattleFloatScratchAtbc scratch;
    scratch.value = value;
}

// CRO file offset 0x467e8. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0467e8(float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x467ec. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0467ec(float, float, float value)
{
    volatile BattleFloatScratchAtc scratch;
    scratch.value = value;
}

// CRO file offset 0x467f0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0467f0(float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt18 scratch;
    scratch.value = value;
}

// CRO file offset 0x467f4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0467f4(float, float value)
{
    volatile BattleFloatScratchAt1c scratch;
    scratch.value = value;
}

// CRO file offset 0x4bfbc. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04bfbc(float value)
{
    volatile BattleFloatScratchAt10 scratch;
    scratch.value = value;
}

// CRO file offset 0x4bfc0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04bfc0(float value)
{
    volatile BattleFloatScratchAt14 scratch;
    scratch.value = value;
}

// CRO file offset 0x4e1c0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e1c0(float value)
{
    volatile BattleFloatScratchAt38 scratch;
    scratch.value = value;
}

// CRO file offset 0x4e1dc. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e1dc(float value)
{
    volatile BattleFloatScratchAt60 scratch;
    scratch.value = value;
}

// CRO file offset 0x4e29c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e29c(float, float value)
{
    volatile BattleFloatScratchAt34 scratch;
    scratch.value = value;
}

// CRO file offset 0x4e2a8. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e2a8(float, float value)
{
    volatile BattleFloatScratchAt58 scratch;
    scratch.value = value;
}

// CRO file offset 0x4e2b4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e2b4(float, float value)
{
    volatile BattleFloatScratchAt5c scratch;
    scratch.value = value;
}

// CRO file offset 0x4e7a0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e7a0(BattleFloatFieldAt0 *record, float, float, float, float, float, float value)
{
    static_cast<volatile BattleFloatFieldAt0 *>(record)->value = value;
}

// CRO file offset 0x4e7ac. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e7ac(BattleFloatFieldAt14 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt14 *>(record)->value = value;
}

// CRO file offset 0x4e7c0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04e7c0(BattleFloatFieldAt2c *record, float, float, float, float value)
{
    static_cast<volatile BattleFloatFieldAt2c *>(record)->value = value;
}

// CRO file offset 0x4ee3c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04ee3c(float, float, float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x4ee40. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04ee40(float, float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt10 scratch;
    scratch.value = value;
}

// CRO file offset 0x4ee50. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_04ee50(float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt24 scratch;
    scratch.value = value;
}

// CRO file offset 0x505f4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0505f4(float value)
{
    volatile BattleFloatScratchAtcc scratch;
    scratch.value = value;
}

// CRO file offset 0x50e28. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_050e28(float value)
{
    volatile BattleFloatScratchAt3c scratch;
    scratch.value = value;
}

// CRO file offset 0x510a4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0510a4(float, float, float value)
{
    volatile BattleFloatScratchAt14 scratch;
    scratch.value = value;
}

// CRO file offset 0x53d2c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_053d2c(float value)
{
    volatile BattleFloatScratchAt1a4 scratch;
    scratch.value = value;
}

// CRO file offset 0x53d30. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_053d30(float value)
{
    volatile BattleFloatScratchAt1a8 scratch;
    scratch.value = value;
}

// CRO file offset 0x53d34. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_053d34(float value)
{
    volatile BattleFloatScratchAt1ac scratch;
    scratch.value = value;
}

// CRO file offset 0x57780. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_057780(unsigned, BattleFloatFieldAt0 *record, float, float, float, float value)
{
    static_cast<volatile BattleFloatFieldAt0 *>(record)->value = value;
}

// CRO file offset 0x57c30. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_057c30(float value)
{
    volatile BattleFloatScratchAt40 scratch;
    scratch.value = value;
}

// CRO file offset 0x59c2c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_059c2c(float value)
{
    volatile BattleFloatScratchAt44 scratch;
    scratch.value = value;
}

// CRO file offset 0x59c34. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_059c34(float value)
{
    volatile BattleFloatScratchAt4c scratch;
    scratch.value = value;
}

// CRO file offset 0x59c38. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_059c38(float value)
{
    volatile BattleFloatScratchAt54 scratch;
    scratch.value = value;
}

// CRO file offset 0x59c3c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_059c3c(float value)
{
    volatile BattleFloatScratchAt58 scratch;
    scratch.value = value;
}

// CRO file offset 0x5b26c. Evaluate the original dependent floating-point expression.
extern "C" float battle_math_float_field_at_05b26c(const BattleFloatFieldAt3c *record, float operand)
{
    return operand + record->value;
}

// CRO file offset 0x5b2a0. Evaluate the original dependent floating-point expression.
extern "C" float battle_math_float_field_at_05b2a0(const BattleFloatFieldAt48 *record, float operand)
{
    return operand + record->value;
}

// CRO file offset 0x5b40c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05b40c(unsigned, BattleFloatFieldAt124 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt124 *>(record)->value = value;
}

// CRO file offset 0x5b538. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05b538(unsigned, unsigned, BattleFloatFieldAt0 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt0 *>(record)->value = value;
}

// CRO file offset 0x5b54c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05b54c(unsigned, unsigned, unsigned, BattleFloatFieldAt0 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt0 *>(record)->value = value;
}

// CRO file offset 0x5b750. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05b750(float value)
{
    volatile BattleFloatScratchAt50 scratch;
    scratch.value = value;
}

// CRO file offset 0x5c198. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05c198(float, float value)
{
    volatile BattleFloatScratchAt18 scratch;
    scratch.value = value;
}

// CRO file offset 0x5cd3c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cd3c(float value)
{
    volatile BattleFloatScratchAt34 scratch;
    scratch.value = value;
}

// CRO file offset 0x5cf00. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cf00(unsigned, unsigned, unsigned, BattleFloatFieldAt68 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt68 *>(record)->value = value;
}

// CRO file offset 0x5cf04. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cf04(unsigned, BattleFloatFieldAt0 *record, float, float, float value)
{
    static_cast<volatile BattleFloatFieldAt0 *>(record)->value = value;
}

// CRO file offset 0x5cf1c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cf1c(unsigned, unsigned, unsigned, BattleFloatFieldAt88 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt88 *>(record)->value = value;
}

// CRO file offset 0x5cf64. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cf64(float value)
{
    volatile BattleFloatScratchAt1b8 scratch;
    scratch.value = value;
}

// CRO file offset 0x5cf68. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cf68(float value)
{
    volatile BattleFloatScratchAt1bc scratch;
    scratch.value = value;
}

// CRO file offset 0x5cf6c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_05cf6c(float value)
{
    volatile BattleFloatScratchAt1c0 scratch;
    scratch.value = value;
}

// CRO file offset 0x66328. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_066328(unsigned, unsigned, unsigned, const BattleFloatFieldAt10 *record)
{
    return record->value;
}

// CRO file offset 0x66330. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_066330(float, float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x66334. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_066334(float, float, float value)
{
    volatile BattleFloatScratchAt10 scratch;
    scratch.value = value;
}

// CRO file offset 0x6633c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_06633c(float, float, float, float value)
{
    volatile BattleFloatScratchAt20 scratch;
    scratch.value = value;
}

// CRO file offset 0x68ce4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_068ce4(float, float value)
{
    volatile BattleFloatScratchAtc scratch;
    scratch.value = value;
}

// CRO file offset 0x68ce8. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_068ce8(const BattleFloatFieldAt1c4 *record)
{
    return record->value;
}

// CRO file offset 0x68d2c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_068d2c(float, float value)
{
    volatile BattleFloatScratchAt48 scratch;
    scratch.value = value;
}

// CRO file offset 0x6af34. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_06af34(unsigned, unsigned, BattleFloatFieldAt8 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt8 *>(record)->value = value;
}

// CRO file offset 0x6b0dc. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_06b0dc(BattleFloatFieldAt1c *record, float, float, float, float value)
{
    static_cast<volatile BattleFloatFieldAt1c *>(record)->value = value;
}

// CRO file offset 0x6cb48. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_06cb48(BattleFloatFieldAt38 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt38 *>(record)->value = value;
}

// CRO file offset 0x6d078. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_06d078(const BattleFloatFieldAtc *record)
{
    return record->value;
}

// CRO file offset 0x71c94. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_071c94(float, float, float, float, float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x71c98. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_071c98(float, float, float, float value)
{
    volatile BattleFloatScratchAtc scratch;
    scratch.value = value;
}

// CRO file offset 0x71c9c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_071c9c(float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt10 scratch;
    scratch.value = value;
}

// CRO file offset 0x727fc. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0727fc(float, float, float value)
{
    volatile BattleFloatScratchAt8 scratch;
    scratch.value = value;
}

// CRO file offset 0x728a8. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0728a8(float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt28 scratch;
    scratch.value = value;
}

// CRO file offset 0x728ac. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0728ac(float, float, float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt34 scratch;
    scratch.value = value;
}

// CRO file offset 0x72a80. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_072a80(float, float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt58 scratch;
    scratch.value = value;
}

// CRO file offset 0x72a88. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_072a88(float, float, float, float, float value)
{
    volatile BattleFloatScratchAt5c scratch;
    scratch.value = value;
}

// CRO file offset 0x72a8c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_072a8c(float, float, float, float value)
{
    volatile BattleFloatScratchAt60 scratch;
    scratch.value = value;
}

// CRO file offset 0x72a90. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_072a90(float, float, float, float, float, float, float, float, float value)
{
    volatile BattleFloatScratchAt64 scratch;
    scratch.value = value;
}

// CRO file offset 0x74a98. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_074a98(unsigned, unsigned, const BattleFloatFieldAt0 *record)
{
    return record->value;
}

// CRO file offset 0x7563c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_07563c(BattleFloatFieldAt4 *record, float, float value)
{
    static_cast<volatile BattleFloatFieldAt4 *>(record)->value = value;
}

// CRO file offset 0x9241c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_09241c(unsigned, unsigned, unsigned, BattleFloatFieldAt48 *record, float value)
{
    static_cast<volatile BattleFloatFieldAt48 *>(record)->value = value;
}

// CRO file offset 0x92c54. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_092c54(float, float, float value)
{
    volatile BattleFloatScratchAt44 scratch;
    scratch.value = value;
}

// CRO file offset 0x92c58. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_092c58(float, float, float, float value)
{
    volatile BattleFloatScratchAt4c scratch;
    scratch.value = value;
}

// CRO file offset 0x94d64. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_094d64(float, float, float, float value)
{
    volatile BattleFloatScratchAt10 scratch;
    scratch.value = value;
}

// CRO file offset 0xa0348. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_0a0348(unsigned, unsigned, unsigned, const BattleFloatFieldAt24 *record)
{
    return record->value;
}

// CRO file offset 0xa0354. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0a0354(float value)
{
    volatile BattleFloatScratchAt5c scratch;
    scratch.value = value;
}

// CRO file offset 0xa764c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0a764c(float value)
{
    volatile BattleFloatScratchAtc0 scratch;
    scratch.value = value;
}

// CRO file offset 0xa765c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0a765c(float value)
{
    volatile BattleFloatScratchAtb8 scratch;
    scratch.value = value;
}

// CRO file offset 0xa7664. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0a7664(float value)
{
    volatile BattleFloatScratchAtc4 scratch;
    scratch.value = value;
}

// CRO file offset 0xb239c. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0b239c(BattleFloatFieldAtc4 *record, float value)
{
    static_cast<volatile BattleFloatFieldAtc4 *>(record)->value = value;
}

// CRO file offset 0xb23a0. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0b23a0(BattleFloatFieldAtc8 *record, float value)
{
    static_cast<volatile BattleFloatFieldAtc8 *>(record)->value = value;
}

// CRO file offset 0xb23a4. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0b23a4(BattleFloatFieldAtcc *record, float value)
{
    static_cast<volatile BattleFloatFieldAtcc *>(record)->value = value;
}

// CRO file offset 0xdcde0. Read the floating-point field at the original offset.
extern "C" float battle_read_float_field_at_0dcde0(const BattleFloatFieldAt3c *record)
{
    return record->value;
}

// CRO file offset 0xdce00. Store the floating-point field at the original offset.
extern "C" void battle_store_float_field_at_0dce00(BattleFloatFieldAt3c *record, float value)
{
    static_cast<volatile BattleFloatFieldAt3c *>(record)->value = value;
}

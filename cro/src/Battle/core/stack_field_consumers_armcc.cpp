// Typed stack fields and their actual consuming operations.

struct BattleStackConsumerWordAt0 { unsigned argument_values[4]; unsigned value; };
struct BattleStackConsumerWordAt4 { unsigned argument_values[4]; unsigned char preceding_fields[4]; unsigned value; };
struct BattleStackConsumerWordAt8 { unsigned argument_values[4]; unsigned char preceding_fields[8]; unsigned value; };
struct BattleStackConsumerWordAt14 { unsigned argument_values[4]; unsigned char preceding_fields[20]; unsigned value; };
struct BattleStackConsumerWordAt18 { unsigned argument_values[4]; unsigned char preceding_fields[24]; unsigned value; };
struct BattleStackConsumerWordAt1c { unsigned argument_values[4]; unsigned char preceding_fields[28]; unsigned value; };
struct BattleStackConsumerWordAt30 { unsigned argument_values[4]; unsigned char preceding_fields[48]; unsigned value; };
struct BattleStackConsumerWordAt34 { unsigned argument_values[4]; unsigned char preceding_fields[52]; unsigned value; };
struct BattleStackConsumerWordAt48 { unsigned argument_values[4]; unsigned char preceding_fields[72]; unsigned value; };
struct BattleStackConsumerWordAt4c { unsigned argument_values[4]; unsigned char preceding_fields[76]; unsigned value; };
struct BattleStackConsumerWordAt50 { unsigned argument_values[4]; unsigned char preceding_fields[80]; unsigned value; };
struct BattleStackConsumerWordAt54 { unsigned argument_values[4]; unsigned char preceding_fields[84]; unsigned value; };
struct BattleStackPairReadAt0 { unsigned argument_values[4]; unsigned long long value; };
struct BattleStackPairReadAt8 { unsigned argument_values[4]; unsigned char preceding_fields[8]; unsigned long long value; };
struct BattleStackPairReadAt10 { unsigned argument_values[4]; unsigned char preceding_fields[16]; unsigned long long value; };
struct BattleStackPairReadAt18 { unsigned argument_values[4]; unsigned char preceding_fields[24]; unsigned long long value; };
struct BattleStackPairReadAt20 { unsigned argument_values[4]; unsigned char preceding_fields[32]; unsigned long long value; };
struct BattleStackPairReadAt28 { unsigned argument_values[4]; unsigned char preceding_fields[40]; unsigned long long value; };
struct BattleStackPairReadAt30 { unsigned argument_values[4]; unsigned char preceding_fields[48]; unsigned long long value; };
struct BattleStackPairReadAt38 { unsigned argument_values[4]; unsigned char preceding_fields[56]; unsigned long long value; };
struct BattleStackPairReadAt48 { unsigned argument_values[4]; unsigned char preceding_fields[72]; unsigned long long value; };
struct BattleStackPairLocalAt0 { unsigned long long value; };
struct BattleStackPairArgument0 { unsigned long long value; };
struct BattleStackPairLocalAt8 { unsigned char preceding_fields[8]; unsigned long long value; };
struct BattleStackPairLocalAt10 { unsigned char preceding_fields[16]; unsigned long long value; };
struct BattleStackPairLocalAt20 { unsigned char preceding_fields[32]; unsigned long long value; };
struct BattleStackPairLocalAt38 { unsigned char preceding_fields[56]; unsigned long long value; };
struct BattleStackPairLocalAt58 { unsigned char preceding_fields[88]; unsigned long long value; };
struct BattleStackPairArgument2 { unsigned previous_values[2]; unsigned long long value; };

// Original stack field and dependent operation at CRO file offset 0x1d4b8.
extern "C" void battle_consume_stack_field_at_01d4b8(BattleStackConsumerWordAt0 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x0u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x93720.
extern "C" void battle_consume_stack_field_at_093720(BattleStackConsumerWordAt0 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x84u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x59774.
extern "C" void battle_consume_stack_field_at_059774(BattleStackConsumerWordAt4 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x10cu) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x93728.
extern "C" void battle_consume_stack_field_at_093728(BattleStackConsumerWordAt4 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x88u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x54414.
extern "C" void battle_consume_stack_field_at_054414(BattleStackConsumerWordAt8 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x10cu) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x5add4.
extern "C" void battle_consume_stack_field_at_05add4(BattleStackConsumerWordAt8 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x4u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x3e2a0.
extern "C" void battle_consume_stack_field_at_03e2a0(BattleStackConsumerWordAt14 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x4u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x5cc6c.
extern "C" void battle_consume_stack_field_at_05cc6c(BattleStackConsumerWordAt14 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x7cu) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x3e2a8.
extern "C" void battle_consume_stack_field_at_03e2a8(BattleStackConsumerWordAt18 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x8u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x3e2b0.
extern "C" void battle_consume_stack_field_at_03e2b0(BattleStackConsumerWordAt1c frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0xcu) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x3e254.
extern "C" void battle_consume_stack_field_at_03e254(BattleStackConsumerWordAt30 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x20u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x2724c.
extern "C" bool battle_consume_stack_field_at_02724c(BattleStackConsumerWordAt34 frame)
{
    return frame.argument_values[0] == static_cast<unsigned>(frame.value);
}

// Original stack field and dependent operation at CRO file offset 0x3df68.
extern "C" void battle_consume_stack_field_at_03df68(BattleStackConsumerWordAt48 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x20u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x3df70.
extern "C" void battle_consume_stack_field_at_03df70(BattleStackConsumerWordAt4c frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x24u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x97b28.
extern "C" void battle_consume_stack_field_at_097b28(BattleStackConsumerWordAt50 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x4u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x5ccb8.
extern "C" void battle_consume_stack_field_at_05ccb8(BattleStackConsumerWordAt50 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x88u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x22f74.
extern "C" unsigned battle_consume_stack_field_at_022f74(BattleStackConsumerWordAt54 frame)
{
    return static_cast<unsigned>(frame.value) - frame.argument_values[0];
}

// Original stack field and dependent operation at CRO file offset 0x3df80.
extern "C" void battle_consume_stack_field_at_03df80(BattleStackConsumerWordAt54 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x2cu) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x5ccc0.
extern "C" void battle_consume_stack_field_at_05ccc0(BattleStackConsumerWordAt54 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x8cu) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original stack field and dependent operation at CRO file offset 0x97b30.
extern "C" void battle_consume_stack_field_at_097b30(BattleStackConsumerWordAt54 frame)
{
    *reinterpret_cast<unsigned *>(frame.argument_values[0] + 0x8u) = static_cast<unsigned>(static_cast<unsigned>(frame.value));
}

// Original paired stack value at offset 0x0, CRO file offset 0x14db8.
extern "C" unsigned long long battle_read_stack_pair_at_014db8(BattleStackPairReadAt0 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x8, CRO file offset 0x8c3f0.
extern "C" unsigned long long battle_read_stack_pair_at_08c3f0(BattleStackPairReadAt8 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x10, CRO file offset 0x18fec.
extern "C" unsigned long long battle_read_stack_pair_at_018fec(BattleStackPairReadAt10 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x18, CRO file offset 0x14184.
extern "C" unsigned long long battle_read_stack_pair_at_014184(BattleStackPairReadAt18 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x20, CRO file offset 0x3fa98.
extern "C" unsigned long long battle_read_stack_pair_at_03fa98(BattleStackPairReadAt20 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x28, CRO file offset 0x2586c.
extern "C" unsigned long long battle_read_stack_pair_at_02586c(BattleStackPairReadAt28 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x30, CRO file offset 0x83c00.
extern "C" unsigned long long battle_read_stack_pair_at_083c00(BattleStackPairReadAt30 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x38, CRO file offset 0x2ab24.
extern "C" unsigned long long battle_read_stack_pair_at_02ab24(BattleStackPairReadAt38 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x48, CRO file offset 0x23768.
extern "C" unsigned long long battle_read_stack_pair_at_023768(BattleStackPairReadAt48 frame)
{
    return frame.value;
}

// Original paired stack value at offset 0x0, CRO file offset 0x2a904.
extern "C" void battle_store_stack_pair_at_02a904(BattleStackPairArgument0 argument)
{
    volatile BattleStackPairLocalAt0 frame;
    frame.value=argument.value;
}

// Original paired stack value at offset 0x8, CRO file offset 0x18ff4.
extern "C" void battle_store_stack_pair_at_018ff4(BattleStackPairArgument0 argument)
{
    volatile BattleStackPairLocalAt8 frame;
    frame.value=argument.value;
}

// Original paired stack value at offset 0x10, CRO file offset 0x1ba5c.
extern "C" void battle_store_stack_pair_at_01ba5c(BattleStackPairArgument0 argument)
{
    volatile BattleStackPairLocalAt10 frame;
    frame.value=argument.value;
}

// Original paired stack value at offset 0x20, CRO file offset 0xa24bc.
extern "C" void battle_store_stack_pair_at_0a24bc(BattleStackPairArgument0 argument)
{
    volatile BattleStackPairLocalAt20 frame;
    frame.value=argument.value;
}

// Original paired stack value at offset 0x38, CRO file offset 0x296f0.
extern "C" void battle_store_stack_pair_at_0296f0(BattleStackPairArgument0 argument)
{
    volatile BattleStackPairLocalAt38 frame;
    frame.value=argument.value;
}

// Original paired stack value at offset 0x58, CRO file offset 0xb0b08.
extern "C" void battle_store_stack_pair_at_0b0b08(BattleStackPairArgument0 argument)
{
    volatile BattleStackPairLocalAt58 frame;
    frame.value=argument.value;
}

// Original paired stack value at offset 0x0, CRO file offset 0x1a868.
extern "C" void battle_store_stack_pair_at_01a868(BattleStackPairArgument2 argument)
{
    volatile BattleStackPairLocalAt0 frame;
    frame.value=argument.value;
}

#ifdef NON_MATCHING
// Scalar assignments grouped by their next local use. The live inputs
// and returned groups follow the surrounding ARM calling convention.
// Only exact sequences are placed. Repeated uses share a compiled section.
// Each file offset below identifies the first use of that section.
#include <stdint.h>
namespace {
struct TwoWords { uintptr_t first, second; };
struct ThreeWords { uintptr_t first, second, third; };
struct FourWords { uintptr_t first, second, third, fourth; };
}

// File 0x003cd0, text +0x003b50.
extern "C" __value_in_regs TwoWords field_ro_expression_input_at_003cd0(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x0051f8, text +0x005078.
extern "C" uintptr_t field_ro_expression_input_at_0051f8()
{
    return 1u;
}

// File 0x0056c0, text +0x005540.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_0056c0(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    TwoWords words = {input_0, input_3};
    return words;
}

// File 0x005814, text +0x005694.
extern "C" uintptr_t field_ro_store_input_at_005814()
{
    return 2u;
}

// File 0x005834, text +0x0056b4.
extern "C" uintptr_t field_ro_store_input_at_005834()
{
    return 4u;
}

// File 0x005d14, text +0x005b94.
extern "C" uintptr_t field_ro_store_input_at_005d14()
{
    return 256u;
}

// File 0x005e50, text +0x005cd0.
extern "C" uintptr_t field_ro_store_input_at_005e50()
{
    return 64u;
}

// File 0x005f40, text +0x005dc0.
extern "C" uintptr_t field_ro_store_input_at_005f40()
{
    return 80u;
}

// File 0x0060d0, text +0x005f50.
extern "C" uintptr_t field_ro_store_input_at_0060d0()
{
    return 512u;
}

// File 0x006274, text +0x0060f4.
extern "C" uintptr_t field_ro_store_input_at_006274()
{
    return 3u;
}

// File 0x00631c, text +0x00619c.
extern "C" uintptr_t field_ro_store_input_at_00631c()
{
    return 1u;
}

// File 0x006924, text +0x0067a4.
extern "C" __value_in_regs TwoWords field_ro_store_input_at_006924(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x008430, text +0x0082b0.
extern "C" uintptr_t field_ro_store_input_at_008430()
{
    return 6912u;
}

// File 0x0085c0, text +0x008440.
extern "C" __value_in_regs ThreeWords field_ro_expression_input_at_0085c0(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x0089f4, text +0x008874.
extern "C" uintptr_t field_ro_expression_input_at_0089f4()
{
    return 16u;
}

// File 0x008b54, text +0x0089d4.
extern "C" __value_in_regs TwoWords field_ro_store_input_at_008b54(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x008f34, text +0x008db4.
extern "C" uintptr_t field_ro_store_input_at_008f34()
{
    return 5u;
}

// File 0x009974, text +0x0097f4.
extern "C" uintptr_t field_ro_store_input_at_009974()
{
    return 6u;
}

// File 0x0099f8, text +0x009878.
extern "C" uintptr_t field_ro_store_input_at_0099f8()
{
    return 0u;
}

// File 0x009df0, text +0x009c70.
extern "C" __value_in_regs FourWords field_ro_expression_input_at_009df0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x00a048, text +0x009ec8.
extern "C" uintptr_t field_ro_expression_input_at_00a048()
{
    return 0u;
}

// File 0x00a490, text +0x00a310.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_00a490(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x00a724, text +0x00a5a4.
extern "C" uintptr_t field_ro_lookup_input_at_00a724()
{
    return 0u;
}

// File 0x00aeb8, text +0x00ad38.
extern "C" __value_in_regs FourWords field_ro_call_input_at_00aeb8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x00ccd4, text +0x00cb54.
extern "C" __value_in_regs ThreeWords field_ro_store_input_at_00ccd4(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x00f408, text +0x00f288.
extern "C" uintptr_t field_ro_exit_result_at_00f408()
{
    return 1u;
}

// File 0x010020, text +0x00fea0.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_010020(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x01292c, text +0x0127ac.
extern "C" __value_in_regs TwoWords field_ro_call_input_at_01292c(uintptr_t input_0, uintptr_t, uintptr_t input_2)
{
    TwoWords words = {input_0, input_2};
    return words;
}

// File 0x0144b4, text +0x014334.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_0144b4(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, 0u};
    return words;
}

// File 0x0158dc, text +0x01575c.
extern "C" __value_in_regs FourWords field_ro_store_input_at_0158dc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, 0u};
    return words;
}

// File 0x0169f8, text +0x016878.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_0169f8(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, input_1};
    return words;
}

// File 0x01707c, text +0x016efc.
extern "C" uintptr_t field_ro_store_input_at_01707c()
{
    return 74u;
}

// File 0x017184, text +0x017004.
extern "C" uintptr_t field_ro_exit_result_at_017184()
{
    return 0u;
}

// File 0x0171fc, text +0x01707c.
extern "C" uintptr_t field_ro_call_input_at_0171fc()
{
    return 11u;
}

// File 0x017684, text +0x017504.
extern "C" uintptr_t field_ro_call_input_at_017684()
{
    return 128u;
}

// File 0x017af4, text +0x017974.
extern "C" __value_in_regs FourWords field_ro_call_input_at_017af4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_0};
    return words;
}

// File 0x017f04, text +0x017d84.
extern "C" uintptr_t field_ro_store_input_at_017f04()
{
    return 31u;
}

// File 0x019bbc, text +0x019a3c.
extern "C" uintptr_t field_ro_call_input_at_019bbc(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x01d55c, text +0x01d3dc.
extern "C" uintptr_t field_ro_store_input_at_01d55c()
{
    return ~0u;
}

// File 0x01eb98, text +0x01ea18.
extern "C" uintptr_t field_ro_exit_result_at_01eb98(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x020328, text +0x0201a8.
extern "C" uintptr_t field_ro_call_input_at_020328()
{
    return 0u;
}

// File 0x0209c0, text +0x020840.
extern "C" __value_in_regs ThreeWords field_ro_lookup_input_at_0209c0(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_0, input_1, input_3};
    return words;
}

// File 0x022a34, text +0x0228b4.
extern "C" uintptr_t field_ro_exit_result_at_022a34()
{
    return 3u;
}

// File 0x024c24, text +0x024aa4.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_024c24(uintptr_t input_0, uintptr_t input_1)
{
    ThreeWords words = {input_0, input_1, input_0};
    return words;
}

// File 0x0257dc, text +0x02565c.
extern "C" uintptr_t field_ro_store_input_at_0257dc()
{
    return 128u;
}

// File 0x027350, text +0x0271d0.
extern "C" uintptr_t field_ro_call_input_at_027350()
{
    return 272u;
}

// File 0x02a970, text +0x02a7f0.
extern "C" uintptr_t field_ro_call_input_at_02a970()
{
    return 5u;
}

// File 0x02aaa8, text +0x02a928.
extern "C" uintptr_t field_ro_call_input_at_02aaa8()
{
    return 47u;
}

// File 0x02d0fc, text +0x02cf7c.
extern "C" uintptr_t field_ro_store_input_at_02d0fc()
{
    return 16u;
}

// File 0x02dd0c, text +0x02db8c.
extern "C" uintptr_t field_ro_exit_result_at_02dd0c()
{
    return 2u;
}

// File 0x02ddb8, text +0x02dc38.
extern "C" uintptr_t field_ro_store_input_at_02ddb8()
{
    return 9u;
}

// File 0x03034c, text +0x0301cc.
extern "C" uintptr_t field_ro_store_input_at_03034c()
{
    return 11u;
}

// File 0x030ba0, text +0x030a20.
extern "C" uintptr_t field_ro_store_input_at_030ba0()
{
    return 10u;
}

// File 0x033550, text +0x0333d0.
extern "C" uintptr_t field_ro_call_input_at_033550()
{
    return 52u;
}

// File 0x0337c0, text +0x033640.
extern "C" uintptr_t field_ro_call_input_at_0337c0()
{
    return 60u;
}

// File 0x037628, text +0x0374a8.
extern "C" uintptr_t field_ro_call_input_at_037628()
{
    return 24u;
}

// File 0x03bccc, text +0x03bb4c.
extern "C" __value_in_regs FourWords field_ro_call_input_at_03bccc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_2};
    return words;
}

// File 0x03d804, text +0x03d684.
extern "C" uintptr_t field_ro_store_input_at_03d804()
{
    return 248u;
}

// File 0x03d870, text +0x03d6f0.
extern "C" uintptr_t field_ro_store_input_at_03d870()
{
    return 249u;
}

// File 0x03ec5c, text +0x03eadc.
extern "C" uintptr_t field_ro_call_input_at_03ec5c()
{
    return 1000u;
}

// File 0x03fad4, text +0x03f954.
extern "C" uintptr_t field_ro_expression_input_at_03fad4(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x0408e0, text +0x040760.
extern "C" __value_in_regs FourWords field_ro_call_input_at_0408e0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    FourWords words = {input_0, input_1, input_2, input_1};
    return words;
}

// File 0x040998, text +0x040818.
extern "C" __value_in_regs TwoWords field_ro_expression_input_at_040998(uintptr_t input_0)
{
    TwoWords words = {input_0, input_0};
    return words;
}

// File 0x040ac8, text +0x040948.
extern "C" uintptr_t field_ro_store_input_at_040ac8()
{
    return 25u;
}

// File 0x04356c, text +0x0433ec.
extern "C" uintptr_t field_ro_call_input_at_04356c()
{
    return 8u;
}

// File 0x0474dc, text +0x04735c.
extern "C" uintptr_t field_ro_lookup_input_at_0474dc(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x04d444, text +0x04d2c4.
extern "C" uintptr_t field_ro_store_input_at_04d444()
{
    return 26u;
}

// File 0x04fcb8, text +0x04fb38.
extern "C" __value_in_regs TwoWords field_ro_lookup_input_at_04fcb8(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x0519e4, text +0x051864.
extern "C" uintptr_t field_ro_store_input_at_0519e4()
{
    return 97u;
}

// File 0x055714, text +0x055594.
extern "C" uintptr_t field_ro_store_input_at_055714()
{
    return 162u;
}

// File 0x056420, text +0x0562a0.
extern "C" uintptr_t field_ro_test_input_at_056420()
{
    return 5u;
}

// File 0x05c198, text +0x05c018.
extern "C" uintptr_t field_ro_store_input_at_05c198(uintptr_t, uintptr_t input_1)
{
    return input_1;
}

// File 0x05f6c8, text +0x05f548.
extern "C" uintptr_t field_ro_store_input_at_05f6c8()
{
    return 7u;
}

// File 0x063594, text +0x063414.
extern "C" uintptr_t field_ro_store_input_at_063594()
{
    return 8u;
}

// File 0x066264, text +0x0660e4.
extern "C" uintptr_t field_ro_test_input_at_066264()
{
    return 1u;
}

// File 0x06b8b0, text +0x06b730.
extern "C" uintptr_t field_ro_expression_input_at_06b8b0()
{
    return 30u;
}

// File 0x06bff0, text +0x06be70.
extern "C" uintptr_t field_ro_call_input_at_06bff0()
{
    return 732u;
}

// File 0x06c050, text +0x06bed0.
extern "C" uintptr_t field_ro_call_input_at_06c050()
{
    return 276u;
}

// File 0x06c6c0, text +0x06c540.
extern "C" uintptr_t field_ro_store_input_at_06c6c0()
{
    return 29u;
}

// File 0x06ce44, text +0x06ccc4.
extern "C" uintptr_t field_ro_store_input_at_06ce44()
{
    return 46u;
}

// File 0x06cedc, text +0x06cd5c.
extern "C" uintptr_t field_ro_store_input_at_06cedc()
{
    return 47u;
}

// File 0x06cf74, text +0x06cdf4.
extern "C" uintptr_t field_ro_store_input_at_06cf74()
{
    return 48u;
}

// File 0x06d00c, text +0x06ce8c.
extern "C" uintptr_t field_ro_store_input_at_06d00c()
{
    return 49u;
}

// File 0x070ce0, text +0x070b60.
extern "C" __value_in_regs ThreeWords field_ro_call_input_at_070ce0(uintptr_t input_0, uintptr_t input_1, uintptr_t, uintptr_t input_3)
{
    ThreeWords words = {input_0, input_1, input_3};
    return words;
}

// File 0x07262c, text +0x0724ac.
extern "C" __value_in_regs TwoWords field_ro_test_input_at_07262c(uintptr_t input_0)
{
    TwoWords words = {input_0, 0u};
    return words;
}

// File 0x073270, text +0x0730f0.
extern "C" uintptr_t field_ro_store_input_at_073270()
{
    return 86u;
}

// File 0x07332c, text +0x0731ac.
extern "C" uintptr_t field_ro_expression_input_at_07332c()
{
    return 8u;
}

// File 0x075ed8, text +0x075d58.
extern "C" uintptr_t field_ro_call_input_at_075ed8(uintptr_t, uintptr_t, uintptr_t, uintptr_t input_3)
{
    return input_3;
}

// File 0x07c760, text +0x07c5e0.
extern "C" uintptr_t field_ro_call_input_at_07c760()
{
    return 7u;
}

// File 0x07d6a8, text +0x07d528.
extern "C" uintptr_t field_ro_call_input_at_07d6a8()
{
    return 68u;
}

// File 0x07e11c, text +0x07df9c.
extern "C" __value_in_regs TwoWords field_ro_expression_input_at_07e11c(uintptr_t input_0, uintptr_t, uintptr_t, uintptr_t input_3)
{
    TwoWords words = {input_0, input_3};
    return words;
}

// File 0x07f118, text +0x07ef98.
extern "C" uintptr_t field_ro_expression_input_at_07f118()
{
    return 6u;
}

// File 0x084e90, text +0x084d10.
extern "C" uintptr_t field_ro_expression_input_at_084e90()
{
    return 12u;
}

// File 0x086124, text +0x085fa4.
extern "C" uintptr_t field_ro_test_input_at_086124()
{
    return 0u;
}
#endif

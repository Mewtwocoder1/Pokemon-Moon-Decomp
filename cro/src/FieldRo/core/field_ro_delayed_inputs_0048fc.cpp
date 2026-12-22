#ifdef NON_MATCHING
// Pass the live words to the next operation at its original file offset.
// The register assignments precede the continuation. The continuation
// itself retains its own placement, including any call relocation.
#include <stdint.h>

extern "C" void cro_target_FieldRo_continue_004900(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0048fc, text +0x00477c. Used at 0x004908.
extern "C" void field_ro_delayed_store_input_at_0048fc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_004900(input_0, input_1, input_2, 16u);
}

extern "C" void cro_target_FieldRo_continue_0056bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0056b8, text +0x005538. Used at 0x0056c0.
extern "C" void field_ro_delayed_operand_at_0056b8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0056bc(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_005cfc(uintptr_t, uintptr_t, uintptr_t);
// File 0x005cf8, text +0x005b78. Used at 0x005d00.
extern "C" void field_ro_delayed_store_input_at_005cf8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_005cfc(input_0, input_1, 3u);
}

extern "C" void cro_target_FieldRo_continue_005e68(uintptr_t, uintptr_t);
// File 0x005e64, text +0x005ce4. Used at 0x005e94.
extern "C" void field_ro_delayed_store_input_at_005e64(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005e68(input_0, 6u);
}

extern "C" void cro_target_FieldRo_continue_005e70(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x005e6c, text +0x005cec. Used at 0x005ea4.
extern "C" void field_ro_delayed_store_input_at_005e6c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_005e70(input_0, input_1, input_2, 256u);
}

extern "C" void cro_target_FieldRo_continue_005f3c(uintptr_t, uintptr_t);
// File 0x005f38, text +0x005db8. Used at 0x005f3c.
extern "C" void field_ro_delayed_store_input_at_005f38(uintptr_t input_0)
{
    cro_target_FieldRo_continue_005f3c(input_0, 256u);
}

extern "C" void cro_target_FieldRo_continue_007fe8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x007fe4, text +0x007e64. Used at 0x008000.
extern "C" void field_ro_delayed_call_input_at_007fe4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_007fe8(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_007ff4(uintptr_t, uintptr_t, uintptr_t);
// File 0x007ff0, text +0x007e70. Used at 0x008000.
extern "C" void field_ro_delayed_call_input_at_007ff0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_007ff4(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_008550(uintptr_t, uintptr_t, uintptr_t);
// File 0x00854c, text +0x0083cc. Used at 0x008554.
extern "C" void field_ro_delayed_operand_at_00854c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_008550(input_0, input_1, ~23u);
}

extern "C" void cro_target_FieldRo_continue_008a08(uintptr_t, uintptr_t);
// File 0x008a04, text +0x008884. Used at 0x008a10.
extern "C" void field_ro_delayed_call_input_at_008a04(uintptr_t input_0)
{
    cro_target_FieldRo_continue_008a08(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_008e34(uintptr_t, uintptr_t);
// File 0x008e30, text +0x008cb0. Used at 0x008e40.
extern "C" void field_ro_delayed_operand_at_008e30(uintptr_t input_0)
{
    cro_target_FieldRo_continue_008e34(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_008f5c(uintptr_t, uintptr_t);
// File 0x008f58, text +0x008dd8. Used at 0x008f60.
extern "C" void field_ro_delayed_store_input_at_008f58(uintptr_t input_0)
{
    cro_target_FieldRo_continue_008f5c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_009874(uintptr_t, uintptr_t);
// File 0x009870, text +0x0096f0. Used at 0x009880.
extern "C" void field_ro_delayed_operand_at_009870(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009874(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_00999c(uintptr_t, uintptr_t);
// File 0x009998, text +0x009818. Used at 0x0099a0.
extern "C" void field_ro_delayed_store_input_at_009998(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00999c(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_009d74(uintptr_t, uintptr_t, uintptr_t);
// File 0x009d70, text +0x009bf0. Used at 0x009d78.
extern "C" void field_ro_delayed_operand_at_009d70(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_009d74(input_0, input_1, ~23u);
}

extern "C" void cro_target_FieldRo_continue_009e30(uintptr_t, uintptr_t);
// File 0x009e2c, text +0x009cac. Used at 0x009e40.
extern "C" void field_ro_delayed_operand_at_009e2c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_009e30(input_0, 24u);
}

extern "C" void cro_target_FieldRo_continue_009e40(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x009e3c, text +0x009cbc. Used at 0x009e44.
extern "C" void field_ro_delayed_operand_at_009e3c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_009e40(input_0, input_1, input_2, 36u);
}

extern "C" void cro_target_FieldRo_continue_00adf4(uintptr_t, uintptr_t);
// File 0x00adf0, text +0x00ac70. Used at 0x00adf8.
extern "C" void field_ro_delayed_store_input_at_00adf0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00adf4(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_00b7d0(uintptr_t, uintptr_t, uintptr_t);
// File 0x00b7cc, text +0x00b64c. Used at 0x00b7dc.
extern "C" void field_ro_delayed_store_input_at_00b7cc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_00b7d0(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_00b7e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x00b7e0, text +0x00b660. Used at 0x00b7f0.
extern "C" void field_ro_delayed_call_input_at_00b7e0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_00b7e4(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_00c7a8(uintptr_t, uintptr_t, uintptr_t);
// File 0x00c7a4, text +0x00c624. Used at 0x00c7bc.
extern "C" void field_ro_delayed_call_input_at_00c7a4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_00c7a8(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_00dac4(uintptr_t, uintptr_t);
// File 0x00dac0, text +0x00d940. Used at 0x00dad0.
extern "C" void field_ro_delayed_store_input_at_00dac0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_00dac4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_010468(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x010464, text +0x0102e4. Used at 0x01046c.
extern "C" void field_ro_delayed_store_input_at_010464(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_010468(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_0113b0(uintptr_t, uintptr_t);
// File 0x0113ac, text +0x01122c. Used at 0x0113b8.
extern "C" void field_ro_delayed_call_input_at_0113ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0113b0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_01148c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x011488, text +0x011308. Used at 0x011494.
extern "C" void field_ro_delayed_store_input_at_011488(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01148c(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_011820(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01181c, text +0x01169c. Used at 0x011854.
extern "C" void field_ro_delayed_call_input_at_01181c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_011820(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_013350(uintptr_t, uintptr_t, uintptr_t);
// File 0x01334c, text +0x0131cc. Used at 0x01335c.
extern "C" void field_ro_delayed_call_input_at_01334c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_013350(input_0, input_1, 28u);
}

extern "C" void cro_target_FieldRo_continue_01378c(uintptr_t, uintptr_t, uintptr_t);
// File 0x013788, text +0x013608. Used at 0x013794.
extern "C" void field_ro_delayed_call_input_at_013788(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01378c(input_0, input_1, 40u);
}

extern "C" void cro_target_FieldRo_continue_01403c(uintptr_t, uintptr_t);
// File 0x014038, text +0x013eb8. Used at 0x014048.
extern "C" void field_ro_delayed_call_input_at_014038(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01403c(input_0, 155u);
}

extern "C" void cro_target_FieldRo_continue_014f4c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x014f48, text +0x014dc8. Used at 0x014f54.
extern "C" void field_ro_delayed_store_input_at_014f48(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_014f4c(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_0155f4(uintptr_t, uintptr_t);
// File 0x0155f0, text +0x015470. Used at 0x015600.
extern "C" void field_ro_delayed_call_input_at_0155f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0155f4(input_0, 4000u);
}

extern "C" void cro_target_FieldRo_continue_016ab0(uintptr_t, uintptr_t);
// File 0x016aac, text +0x01692c. Used at 0x016ab4.
extern "C" void field_ro_delayed_store_input_at_016aac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_016ab0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_016c54(uintptr_t, uintptr_t);
// File 0x016c50, text +0x016ad0. Used at 0x016c5c.
extern "C" void field_ro_delayed_store_input_at_016c50(uintptr_t input_0)
{
    cro_target_FieldRo_continue_016c54(input_0, 128u);
}

extern "C" void cro_target_FieldRo_continue_0172f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0172ec, text +0x01716c. Used at 0x0172f8.
extern "C" void field_ro_delayed_operand_at_0172ec(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0172f0(input_0, input_1, 131072u);
}

extern "C" void cro_target_FieldRo_continue_017aa0(uintptr_t, uintptr_t);
// File 0x017a9c, text +0x01791c. Used at 0x017aa4.
extern "C" void field_ro_delayed_store_input_at_017a9c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_017aa0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_017fe0(uintptr_t, uintptr_t, uintptr_t);
// File 0x017fdc, text +0x017e5c. Used at 0x017fec.
extern "C" void field_ro_delayed_call_input_at_017fdc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_017fe0(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_018024(uintptr_t, uintptr_t, uintptr_t);
// File 0x018020, text +0x017ea0. Used at 0x018028.
extern "C" void field_ro_delayed_operand_at_018020(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_018024(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_0183a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01839c, text +0x01821c. Used at 0x0183a8.
extern "C" void field_ro_delayed_call_input_at_01839c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0183a0(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_0183b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0183b4, text +0x018234. Used at 0x0183c4.
extern "C" void field_ro_delayed_call_input_at_0183b4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0183b8(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0183d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0183d0, text +0x018250. Used at 0x0183e0.
extern "C" void field_ro_delayed_call_input_at_0183d0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0183d4(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0190e0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0190dc, text +0x018f5c. Used at 0x0190fc.
extern "C" void field_ro_delayed_call_input_at_0190dc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0190e0(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0193ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x0193a8, text +0x019228. Used at 0x0193bc.
extern "C" void field_ro_delayed_call_input_at_0193a8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0193ac(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_019424(uintptr_t, uintptr_t, uintptr_t);
// File 0x019420, text +0x0192a0. Used at 0x019434.
extern "C" void field_ro_delayed_call_input_at_019420(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_019424(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0194e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0194e0, text +0x019360. Used at 0x0194f8.
extern "C" void field_ro_delayed_call_input_at_0194e0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0194e4(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_0196f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0196ec, text +0x01956c. Used at 0x019704.
extern "C" void field_ro_delayed_call_input_at_0196ec(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0196f0(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_019978(uintptr_t, uintptr_t, uintptr_t);
// File 0x019974, text +0x0197f4. Used at 0x019980.
extern "C" void field_ro_delayed_call_input_at_019974(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_019978(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0199cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0199c8, text +0x019848. Used at 0x0199d4.
extern "C" void field_ro_delayed_call_input_at_0199c8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0199cc(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_019af0(uintptr_t, uintptr_t, uintptr_t);
// File 0x019aec, text +0x01996c. Used at 0x019af8.
extern "C" void field_ro_delayed_call_input_at_019aec(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_019af0(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_019b80(uintptr_t, uintptr_t, uintptr_t);
// File 0x019b7c, text +0x0199fc. Used at 0x019b94.
extern "C" void field_ro_delayed_call_input_at_019b7c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_019b80(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01a400(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a3fc, text +0x01a27c. Used at 0x01a408.
extern "C" void field_ro_delayed_call_input_at_01a3fc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01a400(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01a4a0(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a49c, text +0x01a31c. Used at 0x01a4a8.
extern "C" void field_ro_delayed_call_input_at_01a49c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01a4a0(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01a6ec(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a6e8, text +0x01a568. Used at 0x01a6f4.
extern "C" void field_ro_delayed_call_input_at_01a6e8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01a6ec(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01a76c(uintptr_t, uintptr_t, uintptr_t);
// File 0x01a768, text +0x01a5e8. Used at 0x01a774.
extern "C" void field_ro_delayed_call_input_at_01a768(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01a76c(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01aa08(uintptr_t, uintptr_t, uintptr_t);
// File 0x01aa04, text +0x01a884. Used at 0x01aa10.
extern "C" void field_ro_delayed_call_input_at_01aa04(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01aa08(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01ad00(uintptr_t, uintptr_t, uintptr_t);
// File 0x01acfc, text +0x01ab7c. Used at 0x01ad1c.
extern "C" void field_ro_delayed_call_input_at_01acfc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01ad00(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01ad84(uintptr_t, uintptr_t, uintptr_t);
// File 0x01ad80, text +0x01ac00. Used at 0x01ad98.
extern "C" void field_ro_delayed_call_input_at_01ad80(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01ad84(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01b06c(uintptr_t, uintptr_t, uintptr_t);
// File 0x01b068, text +0x01aee8. Used at 0x01b07c.
extern "C" void field_ro_delayed_call_input_at_01b068(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01b06c(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01b0d8(uintptr_t, uintptr_t, uintptr_t);
// File 0x01b0d4, text +0x01af54. Used at 0x01b0e8.
extern "C" void field_ro_delayed_call_input_at_01b0d4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01b0d8(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01c058(uintptr_t, uintptr_t);
// File 0x01c054, text +0x01bed4. Used at 0x01c060.
extern "C" void field_ro_delayed_call_input_at_01c054(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01c058(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_01c0bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x01c0b8, text +0x01bf38. Used at 0x01c0c8.
extern "C" void field_ro_delayed_call_input_at_01c0b8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01c0bc(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01c0d4(uintptr_t, uintptr_t);
// File 0x01c0d0, text +0x01bf50. Used at 0x01c0dc.
extern "C" void field_ro_delayed_call_input_at_01c0d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01c0d4(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_01c5c4(uintptr_t, uintptr_t);
// File 0x01c5c0, text +0x01c440. Used at 0x01c5d0.
extern "C" void field_ro_delayed_call_input_at_01c5c0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_01c5c4(input_0, 128u);
}

extern "C" void cro_target_FieldRo_continue_01c8d8(uintptr_t, uintptr_t, uintptr_t);
// File 0x01c8d4, text +0x01c754. Used at 0x01c8e0.
extern "C" void field_ro_delayed_store_input_at_01c8d4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01c8d8(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_01c998(uintptr_t, uintptr_t, uintptr_t);
// File 0x01c994, text +0x01c814. Used at 0x01c9a0.
extern "C" void field_ro_delayed_operand_at_01c994(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01c998(input_0, input_1, 8u);
}

extern "C" void cro_target_FieldRo_continue_01d090(uintptr_t, uintptr_t, uintptr_t);
// File 0x01d08c, text +0x01cf0c. Used at 0x01d094.
extern "C" void field_ro_delayed_operand_at_01d08c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01d090(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_01d744(uintptr_t, uintptr_t, uintptr_t);
// File 0x01d740, text +0x01d5c0. Used at 0x01d748.
extern "C" void field_ro_delayed_store_input_at_01d740(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01d744(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_01d890(uintptr_t, uintptr_t, uintptr_t);
// File 0x01d88c, text +0x01d70c. Used at 0x01d898.
extern "C" void field_ro_delayed_call_input_at_01d88c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01d890(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_01e01c(uintptr_t, uintptr_t, uintptr_t);
// File 0x01e018, text +0x01de98. Used at 0x01e01c.
extern "C" void field_ro_delayed_store_input_at_01e018(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01e01c(input_0, input_1, 10u);
}

extern "C" void cro_target_FieldRo_continue_01f3c8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x01f3c4, text +0x01f244. Used at 0x01f3d0.
extern "C" void field_ro_delayed_store_input_at_01f3c4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_01f3c8(input_0, input_1, input_2, 5u);
}

extern "C" void cro_target_FieldRo_continue_01fe94(uintptr_t, uintptr_t, uintptr_t);
// File 0x01fe90, text +0x01fd10. Used at 0x01fe98.
extern "C" void field_ro_delayed_store_input_at_01fe90(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_01fe94(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_021310(uintptr_t, uintptr_t, uintptr_t);
// File 0x02130c, text +0x02118c. Used at 0x021314.
extern "C" void field_ro_delayed_operand_at_02130c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_021310(input_0, input_1, 8u);
}

extern "C" void cro_target_FieldRo_continue_021364(uintptr_t, uintptr_t, uintptr_t);
// File 0x021360, text +0x0211e0. Used at 0x02136c.
extern "C" void field_ro_delayed_operand_at_021360(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_021364(input_0, input_1, 520u);
}

extern "C" void cro_target_FieldRo_continue_0213f4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0213f0, text +0x021270. Used at 0x0213f8.
extern "C" void field_ro_delayed_call_input_at_0213f0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0213f4(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_0219bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0219b8, text +0x021838. Used at 0x0219c4.
extern "C" void field_ro_delayed_store_input_at_0219b8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0219bc(input_0, input_1, input_2, ~0u);
}

extern "C" void cro_target_FieldRo_continue_021b94(uintptr_t, uintptr_t);
// File 0x021b90, text +0x021a10. Used at 0x021b98.
extern "C" void field_ro_delayed_call_input_at_021b90(uintptr_t input_0)
{
    cro_target_FieldRo_continue_021b94(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_021cb0(uintptr_t, uintptr_t);
// File 0x021cac, text +0x021b2c. Used at 0x021cb8.
extern "C" void field_ro_delayed_call_input_at_021cac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_021cb0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_021f70(uintptr_t, uintptr_t);
// File 0x021f6c, text +0x021dec. Used at 0x021f74.
extern "C" void field_ro_delayed_call_input_at_021f6c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_021f70(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_022228(uintptr_t, uintptr_t);
// File 0x022224, text +0x0220a4. Used at 0x02222c.
extern "C" void field_ro_delayed_call_input_at_022224(uintptr_t input_0)
{
    cro_target_FieldRo_continue_022228(input_0, 17u);
}

extern "C" void cro_target_FieldRo_continue_0222c4(uintptr_t, uintptr_t);
// File 0x0222c0, text +0x022140. Used at 0x0222c8.
extern "C" void field_ro_delayed_call_input_at_0222c0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0222c4(input_0, 30u);
}

extern "C" void cro_target_FieldRo_continue_023784(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x023780, text +0x023600. Used at 0x023788.
extern "C" void field_ro_delayed_store_input_at_023780(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_023784(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_02408c(uintptr_t, uintptr_t);
// File 0x024088, text +0x023f08. Used at 0x024090.
extern "C" void field_ro_delayed_call_input_at_024088(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02408c(input_0, 124u);
}

extern "C" void cro_target_FieldRo_continue_02413c(uintptr_t, uintptr_t);
// File 0x024138, text +0x023fb8. Used at 0x024144.
extern "C" void field_ro_delayed_call_input_at_024138(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02413c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02a66c(uintptr_t, uintptr_t);
// File 0x02a668, text +0x02a4e8. Used at 0x02a674.
extern "C" void field_ro_delayed_store_input_at_02a668(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02a66c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02b294(uintptr_t, uintptr_t, uintptr_t);
// File 0x02b290, text +0x02b110. Used at 0x02b29c.
extern "C" void field_ro_delayed_call_input_at_02b290(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02b294(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_02bb90(uintptr_t, uintptr_t);
// File 0x02bb8c, text +0x02ba0c. Used at 0x02bb98.
extern "C" void field_ro_delayed_call_input_at_02bb8c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02bb90(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_02bbb8(uintptr_t, uintptr_t);
// File 0x02bbb4, text +0x02ba34. Used at 0x02bbc0.
extern "C" void field_ro_delayed_call_input_at_02bbb4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02bbb8(input_0, 32u);
}

extern "C" void cro_target_FieldRo_continue_02bd18(uintptr_t, uintptr_t, uintptr_t);
// File 0x02bd14, text +0x02bb94. Used at 0x02bd68.
extern "C" void field_ro_delayed_call_input_at_02bd14(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02bd18(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_02c1d4(uintptr_t, uintptr_t);
// File 0x02c1d0, text +0x02c050. Used at 0x02c1dc.
extern "C" void field_ro_delayed_call_input_at_02c1d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02c1d4(input_0, 16u);
}

extern "C" void cro_target_FieldRo_continue_02c1fc(uintptr_t, uintptr_t);
// File 0x02c1f8, text +0x02c078. Used at 0x02c204.
extern "C" void field_ro_delayed_call_input_at_02c1f8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02c1fc(input_0, 32u);
}

extern "C" void cro_target_FieldRo_continue_02d404(uintptr_t, uintptr_t);
// File 0x02d400, text +0x02d280. Used at 0x02d410.
extern "C" void field_ro_delayed_call_input_at_02d400(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02d404(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_02e234(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e230, text +0x02e0b0. Used at 0x02e238.
extern "C" void field_ro_delayed_call_input_at_02e230(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e234(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02e2b8(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e2b4, text +0x02e134. Used at 0x02e2bc.
extern "C" void field_ro_delayed_call_input_at_02e2b4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e2b8(input_0, input_1, 64u);
}

extern "C" void cro_target_FieldRo_continue_02e2cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e2c8, text +0x02e148. Used at 0x02e2d0.
extern "C" void field_ro_delayed_call_input_at_02e2c8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e2cc(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02e3f4(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e3f0, text +0x02e270. Used at 0x02e3f8.
extern "C" void field_ro_delayed_call_input_at_02e3f0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e3f4(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02e420(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e41c, text +0x02e29c. Used at 0x02e424.
extern "C" void field_ro_delayed_call_input_at_02e41c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e420(input_0, input_1, 64u);
}

extern "C" void cro_target_FieldRo_continue_02e434(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e430, text +0x02e2b0. Used at 0x02e438.
extern "C" void field_ro_delayed_call_input_at_02e430(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e434(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02e460(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e45c, text +0x02e2dc. Used at 0x02e464.
extern "C" void field_ro_delayed_call_input_at_02e45c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e460(input_0, input_1, 64u);
}

extern "C" void cro_target_FieldRo_continue_02e474(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e470, text +0x02e2f0. Used at 0x02e478.
extern "C" void field_ro_delayed_call_input_at_02e470(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e474(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02e9d4(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e9d0, text +0x02e850. Used at 0x02e9e0.
extern "C" void field_ro_delayed_call_input_at_02e9d0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e9d4(input_0, input_1, 64u);
}

extern "C" void cro_target_FieldRo_continue_02e9f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x02e9ec, text +0x02e86c. Used at 0x02e9f4.
extern "C" void field_ro_delayed_call_input_at_02e9ec(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02e9f0(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02ea70(uintptr_t, uintptr_t, uintptr_t);
// File 0x02ea6c, text +0x02e8ec. Used at 0x02ea74.
extern "C" void field_ro_delayed_call_input_at_02ea6c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02ea70(input_0, input_1, 64u);
}

extern "C" void cro_target_FieldRo_continue_02ea84(uintptr_t, uintptr_t, uintptr_t);
// File 0x02ea80, text +0x02e900. Used at 0x02ea88.
extern "C" void field_ro_delayed_call_input_at_02ea80(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02ea84(input_0, input_1, 48u);
}

extern "C" void cro_target_FieldRo_continue_02ee18(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x02ee14, text +0x02ec94. Used at 0x02ee2c.
extern "C" void field_ro_delayed_call_input_at_02ee14(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_02ee18(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_02ee20(uintptr_t, uintptr_t, uintptr_t);
// File 0x02ee1c, text +0x02ec9c. Used at 0x02ee2c.
extern "C" void field_ro_delayed_call_input_at_02ee1c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02ee20(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_02f104(uintptr_t, uintptr_t);
// File 0x02f100, text +0x02ef80. Used at 0x02f108.
extern "C" void field_ro_delayed_call_input_at_02f100(uintptr_t input_0)
{
    cro_target_FieldRo_continue_02f104(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_02f584(uintptr_t, uintptr_t, uintptr_t);
// File 0x02f580, text +0x02f400. Used at 0x02f588.
extern "C" void field_ro_delayed_operand_at_02f580(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_02f584(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_030fd8(uintptr_t, uintptr_t, uintptr_t);
// File 0x030fd4, text +0x030e54. Used at 0x030fdc.
extern "C" void field_ro_delayed_call_input_at_030fd4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_030fd8(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_03108c(uintptr_t, uintptr_t, uintptr_t);
// File 0x031088, text +0x030f08. Used at 0x0310e8.
extern "C" void field_ro_delayed_store_input_at_031088(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03108c(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_03129c(uintptr_t, uintptr_t);
// File 0x031298, text +0x031118. Used at 0x0312a0.
extern "C" void field_ro_delayed_store_input_at_031298(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03129c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_031374(uintptr_t, uintptr_t);
// File 0x031370, text +0x0311f0. Used at 0x031378.
extern "C" void field_ro_delayed_store_input_at_031370(uintptr_t input_0)
{
    cro_target_FieldRo_continue_031374(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_031578(uintptr_t, uintptr_t, uintptr_t);
// File 0x031574, text +0x0313f4. Used at 0x03157c.
extern "C" void field_ro_delayed_operand_at_031574(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_031578(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_03228c(uintptr_t, uintptr_t, uintptr_t);
// File 0x032288, text +0x032108. Used at 0x032298.
extern "C" void field_ro_delayed_call_input_at_032288(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03228c(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_03276c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x032768, text +0x0325e8. Used at 0x03277c.
extern "C" void field_ro_delayed_call_input_at_032768(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_03276c(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_033a24(uintptr_t, uintptr_t);
// File 0x033a20, text +0x0338a0. Used at 0x033a4c.
extern "C" void field_ro_delayed_store_input_at_033a20(uintptr_t input_0)
{
    cro_target_FieldRo_continue_033a24(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0344b0(uintptr_t, uintptr_t);
// File 0x0344ac, text +0x03432c. Used at 0x0344b8.
extern "C" void field_ro_delayed_call_input_at_0344ac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0344b0(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_034804(uintptr_t, uintptr_t, uintptr_t);
// File 0x034800, text +0x034680. Used at 0x034830.
extern "C" void field_ro_delayed_call_input_at_034800(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_034804(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_0350b4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0350b0, text +0x034f30. Used at 0x0350c8.
extern "C" void field_ro_delayed_call_input_at_0350b0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0350b4(input_0, input_1, 5120u);
}

extern "C" void cro_target_FieldRo_continue_03544c(uintptr_t, uintptr_t, uintptr_t);
// File 0x035448, text +0x0352c8. Used at 0x035460.
extern "C" void field_ro_delayed_call_input_at_035448(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03544c(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_03576c(uintptr_t, uintptr_t);
// File 0x035768, text +0x0355e8. Used at 0x035774.
extern "C" void field_ro_delayed_call_input_at_035768(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03576c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_037004(uintptr_t, uintptr_t, uintptr_t);
// File 0x037000, text +0x036e80. Used at 0x037030.
extern "C" void field_ro_delayed_call_input_at_037000(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_037004(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_037368(uintptr_t, uintptr_t, uintptr_t);
// File 0x037364, text +0x0371e4. Used at 0x037394.
extern "C" void field_ro_delayed_call_input_at_037364(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_037368(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_037e38(uintptr_t, uintptr_t, uintptr_t);
// File 0x037e34, text +0x037cb4. Used at 0x037e38.
extern "C" void field_ro_delayed_store_input_at_037e34(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_037e38(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_038fb8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x038fb4, text +0x038e34. Used at 0x038fc4.
extern "C" void field_ro_delayed_call_input_at_038fb4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_038fb8(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_03d11c(uintptr_t, uintptr_t);
// File 0x03d118, text +0x03cf98. Used at 0x03d124.
extern "C" void field_ro_delayed_call_input_at_03d118(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03d11c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_03e314(uintptr_t, uintptr_t);
// File 0x03e310, text +0x03e190. Used at 0x03e318.
extern "C" void field_ro_delayed_store_input_at_03e310(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03e314(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_03e5a4(uintptr_t, uintptr_t);
// File 0x03e5a0, text +0x03e420. Used at 0x03e5b0.
extern "C" void field_ro_delayed_store_input_at_03e5a0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_03e5a4(input_0, 28u);
}

extern "C" void cro_target_FieldRo_continue_03e5e0(uintptr_t, uintptr_t, uintptr_t);
// File 0x03e5dc, text +0x03e45c. Used at 0x03e5e8.
extern "C" void field_ro_delayed_call_input_at_03e5dc(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03e5e0(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_03f354(uintptr_t, uintptr_t, uintptr_t);
// File 0x03f350, text +0x03f1d0. Used at 0x03f374.
extern "C" void field_ro_delayed_call_input_at_03f350(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_03f354(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0408cc(uintptr_t, uintptr_t, uintptr_t);
// File 0x0408c8, text +0x040748. Used at 0x0408dc.
extern "C" void field_ro_delayed_store_input_at_0408c8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0408cc(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_040ad4(uintptr_t, uintptr_t, uintptr_t);
// File 0x040ad0, text +0x040950. Used at 0x040ae4.
extern "C" void field_ro_delayed_store_input_at_040ad0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_040ad4(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_043b6c(uintptr_t, uintptr_t);
// File 0x043b68, text +0x0439e8. Used at 0x043b70.
extern "C" void field_ro_delayed_call_input_at_043b68(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043b6c(input_0, 7u);
}

extern "C" void cro_target_FieldRo_continue_043b84(uintptr_t, uintptr_t);
// File 0x043b80, text +0x043a00. Used at 0x043b88.
extern "C" void field_ro_delayed_call_input_at_043b80(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043b84(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_043b9c(uintptr_t, uintptr_t);
// File 0x043b98, text +0x043a18. Used at 0x043ba0.
extern "C" void field_ro_delayed_call_input_at_043b98(uintptr_t input_0)
{
    cro_target_FieldRo_continue_043b9c(input_0, 9u);
}

extern "C" void cro_target_FieldRo_continue_044230(uintptr_t, uintptr_t, uintptr_t);
// File 0x04422c, text +0x0440ac. Used at 0x044238.
extern "C" void field_ro_delayed_call_input_at_04422c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_044230(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_044e44(uintptr_t, uintptr_t, uintptr_t);
// File 0x044e40, text +0x044cc0. Used at 0x044e60.
extern "C" void field_ro_delayed_call_input_at_044e40(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_044e44(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_046ee4(uintptr_t, uintptr_t, uintptr_t);
// File 0x046ee0, text +0x046d60. Used at 0x046ee8.
extern "C" void field_ro_delayed_store_input_at_046ee0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_046ee4(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_048f3c(uintptr_t, uintptr_t);
// File 0x048f38, text +0x048db8. Used at 0x048f40.
extern "C" void field_ro_delayed_operand_at_048f38(uintptr_t input_0)
{
    cro_target_FieldRo_continue_048f3c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_04bd48(uintptr_t, uintptr_t);
// File 0x04bd44, text +0x04bbc4. Used at 0x04bd4c.
extern "C" void field_ro_delayed_store_input_at_04bd44(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04bd48(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_04c154(uintptr_t, uintptr_t);
// File 0x04c150, text +0x04bfd0. Used at 0x04c174.
extern "C" void field_ro_delayed_call_input_at_04c150(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04c154(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_04c4dc(uintptr_t, uintptr_t);
// File 0x04c4d8, text +0x04c358. Used at 0x04c504.
extern "C" void field_ro_delayed_call_input_at_04c4d8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04c4dc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_04d30c(uintptr_t, uintptr_t);
// File 0x04d308, text +0x04d188. Used at 0x04d314.
extern "C" void field_ro_delayed_call_input_at_04d308(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04d30c(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_04d450(uintptr_t, uintptr_t, uintptr_t);
// File 0x04d44c, text +0x04d2cc. Used at 0x04d460.
extern "C" void field_ro_delayed_store_input_at_04d44c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04d450(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_04d644(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x04d640, text +0x04d4c0. Used at 0x04d660.
extern "C" void field_ro_delayed_call_input_at_04d640(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_04d644(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_04db58(uintptr_t, uintptr_t);
// File 0x04db54, text +0x04d9d4. Used at 0x04db70.
extern "C" void field_ro_delayed_call_input_at_04db54(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04db58(input_0, 88u);
}

extern "C" void cro_target_FieldRo_continue_04eb58(uintptr_t, uintptr_t, uintptr_t);
// File 0x04eb54, text +0x04e9d4. Used at 0x04eb74.
extern "C" void field_ro_delayed_call_input_at_04eb54(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_04eb58(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_04f41c(uintptr_t, uintptr_t);
// File 0x04f418, text +0x04f298. Used at 0x04f440.
extern "C" void field_ro_delayed_call_input_at_04f418(uintptr_t input_0)
{
    cro_target_FieldRo_continue_04f41c(input_0, 88u);
}

extern "C" void cro_target_FieldRo_continue_050488(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x050484, text +0x050304. Used at 0x050498.
extern "C" void field_ro_delayed_call_input_at_050484(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_050488(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_050494(uintptr_t, uintptr_t, uintptr_t);
// File 0x050490, text +0x050310. Used at 0x050498.
extern "C" void field_ro_delayed_call_input_at_050490(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_050494(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_054274(uintptr_t, uintptr_t, uintptr_t);
// File 0x054270, text +0x0540f0. Used at 0x054278.
extern "C" void field_ro_delayed_store_input_at_054270(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_054274(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_0547fc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0547f8, text +0x054678. Used at 0x054800.
extern "C" void field_ro_delayed_operand_at_0547f8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0547fc(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_056e50(uintptr_t, uintptr_t, uintptr_t);
// File 0x056e4c, text +0x056ccc. Used at 0x056e60.
extern "C" void field_ro_delayed_call_input_at_056e4c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_056e50(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_059304(uintptr_t, uintptr_t);
// File 0x059300, text +0x059180. Used at 0x059308.
extern "C" void field_ro_delayed_operand_at_059300(uintptr_t input_0)
{
    cro_target_FieldRo_continue_059304(input_0, 39u);
}

extern "C" void cro_target_FieldRo_continue_059358(uintptr_t, uintptr_t);
// File 0x059354, text +0x0591d4. Used at 0x05935c.
extern "C" void field_ro_delayed_operand_at_059354(uintptr_t input_0)
{
    cro_target_FieldRo_continue_059358(input_0, 40u);
}

extern "C" void cro_target_FieldRo_continue_0594e8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0594e4, text +0x059364. Used at 0x059510.
extern "C" void field_ro_delayed_call_input_at_0594e4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0594e8(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_059858(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x059854, text +0x0596d4. Used at 0x059880.
extern "C" void field_ro_delayed_call_input_at_059854(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_059858(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_05a180(uintptr_t, uintptr_t, uintptr_t);
// File 0x05a17c, text +0x059ffc. Used at 0x05a180.
extern "C" void field_ro_delayed_store_input_at_05a17c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05a180(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_05a6c8(uintptr_t, uintptr_t);
// File 0x05a6c4, text +0x05a544. Used at 0x05a6ec.
extern "C" void field_ro_delayed_call_input_at_05a6c4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05a6c8(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b270(uintptr_t, uintptr_t, uintptr_t);
// File 0x05b26c, text +0x05b0ec. Used at 0x05b278.
extern "C" void field_ro_delayed_call_input_at_05b26c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05b270(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b430(uintptr_t, uintptr_t);
// File 0x05b42c, text +0x05b2ac. Used at 0x05b448.
extern "C" void field_ro_delayed_call_input_at_05b42c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b430(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b5a0(uintptr_t, uintptr_t);
// File 0x05b59c, text +0x05b41c. Used at 0x05b5c4.
extern "C" void field_ro_delayed_call_input_at_05b59c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b5a0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b6f8(uintptr_t, uintptr_t);
// File 0x05b6f4, text +0x05b574. Used at 0x05b718.
extern "C" void field_ro_delayed_call_input_at_05b6f4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b6f8(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b7fc(uintptr_t, uintptr_t);
// File 0x05b7f8, text +0x05b678. Used at 0x05b804.
extern "C" void field_ro_delayed_call_input_at_05b7f8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b7fc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05b954(uintptr_t, uintptr_t);
// File 0x05b950, text +0x05b7d0. Used at 0x05b978.
extern "C" void field_ro_delayed_call_input_at_05b950(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05b954(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05beb0(uintptr_t, uintptr_t);
// File 0x05beac, text +0x05bd2c. Used at 0x05bec8.
extern "C" void field_ro_delayed_store_input_at_05beac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05beb0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05bf38(uintptr_t, uintptr_t);
// File 0x05bf34, text +0x05bdb4. Used at 0x05bf48.
extern "C" void field_ro_delayed_store_input_at_05bf34(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05bf38(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_05ce48(uintptr_t, uintptr_t);
// File 0x05ce44, text +0x05ccc4. Used at 0x05ce54.
extern "C" void field_ro_delayed_operand_at_05ce44(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05ce48(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05cef0(uintptr_t, uintptr_t);
// File 0x05ceec, text +0x05cd6c. Used at 0x05cef0.
extern "C" void field_ro_delayed_operand_at_05ceec(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05cef0(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05d928(uintptr_t, uintptr_t);
// File 0x05d924, text +0x05d7a4. Used at 0x05d92c.
extern "C" void field_ro_delayed_call_input_at_05d924(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05d928(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05d9a4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x05d9a0, text +0x05d820. Used at 0x05d9b8.
extern "C" void field_ro_delayed_call_input_at_05d9a0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_05d9a4(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_05d9ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x05d9a8, text +0x05d828. Used at 0x05d9b8.
extern "C" void field_ro_delayed_call_input_at_05d9a8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05d9ac(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_05db34(uintptr_t, uintptr_t);
// File 0x05db30, text +0x05d9b0. Used at 0x05db3c.
extern "C" void field_ro_delayed_store_input_at_05db30(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05db34(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_05e2bc(uintptr_t, uintptr_t, uintptr_t);
// File 0x05e2b8, text +0x05e138. Used at 0x05e2c0.
extern "C" void field_ro_delayed_operand_at_05e2b8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05e2bc(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_05e37c(uintptr_t, uintptr_t, uintptr_t);
// File 0x05e378, text +0x05e1f8. Used at 0x05e380.
extern "C" void field_ro_delayed_operand_at_05e378(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_05e37c(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_05ec7c(uintptr_t, uintptr_t);
// File 0x05ec78, text +0x05eaf8. Used at 0x05ec80.
extern "C" void field_ro_delayed_call_input_at_05ec78(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05ec7c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05f690(uintptr_t, uintptr_t);
// File 0x05f68c, text +0x05f50c. Used at 0x05f694.
extern "C" void field_ro_delayed_call_input_at_05f68c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05f690(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_05f908(uintptr_t, uintptr_t);
// File 0x05f904, text +0x05f784. Used at 0x05f910.
extern "C" void field_ro_delayed_store_input_at_05f904(uintptr_t input_0)
{
    cro_target_FieldRo_continue_05f908(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_061e7c(uintptr_t, uintptr_t);
// File 0x061e78, text +0x061cf8. Used at 0x061e7c.
extern "C" void field_ro_delayed_store_input_at_061e78(uintptr_t input_0)
{
    cro_target_FieldRo_continue_061e7c(input_0, 268u);
}

extern "C" void cro_target_FieldRo_continue_0621ac(uintptr_t, uintptr_t, uintptr_t);
// File 0x0621a8, text +0x062028. Used at 0x0621b0.
extern "C" void field_ro_delayed_call_input_at_0621a8(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0621ac(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_062734(uintptr_t, uintptr_t, uintptr_t);
// File 0x062730, text +0x0625b0. Used at 0x062738.
extern "C" void field_ro_delayed_store_input_at_062730(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_062734(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_062bfc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x062bf8, text +0x062a78. Used at 0x062c04.
extern "C" void field_ro_delayed_call_input_at_062bf8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_062bfc(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_063fd4(uintptr_t, uintptr_t);
// File 0x063fd0, text +0x063e50. Used at 0x063fd8.
extern "C" void field_ro_delayed_call_input_at_063fd0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_063fd4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_064050(uintptr_t, uintptr_t);
// File 0x06404c, text +0x063ecc. Used at 0x06405c.
extern "C" void field_ro_delayed_store_input_at_06404c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_064050(input_0, 612u);
}

extern "C" void cro_target_FieldRo_continue_064084(uintptr_t, uintptr_t);
// File 0x064080, text +0x063f00. Used at 0x064090.
extern "C" void field_ro_delayed_store_input_at_064080(uintptr_t input_0)
{
    cro_target_FieldRo_continue_064084(input_0, 628u);
}

extern "C" void cro_target_FieldRo_continue_06412c(uintptr_t, uintptr_t);
// File 0x064128, text +0x063fa8. Used at 0x064130.
extern "C" void field_ro_delayed_call_input_at_064128(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06412c(input_0, 30u);
}

extern "C" void cro_target_FieldRo_continue_064990(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06498c, text +0x06480c. Used at 0x0649b0.
extern "C" void field_ro_delayed_call_input_at_06498c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_064990(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_06499c(uintptr_t, uintptr_t, uintptr_t);
// File 0x064998, text +0x064818. Used at 0x0649b0.
extern "C" void field_ro_delayed_call_input_at_064998(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06499c(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_065654(uintptr_t, uintptr_t);
// File 0x065650, text +0x0654d0. Used at 0x065658.
extern "C" void field_ro_delayed_call_input_at_065650(uintptr_t input_0)
{
    cro_target_FieldRo_continue_065654(input_0, 17u);
}

extern "C" void cro_target_FieldRo_continue_0657a4(uintptr_t, uintptr_t);
// File 0x0657a0, text +0x065620. Used at 0x0657a8.
extern "C" void field_ro_delayed_call_input_at_0657a0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0657a4(input_0, 17u);
}

extern "C" void cro_target_FieldRo_continue_066048(uintptr_t, uintptr_t);
// File 0x066044, text +0x065ec4. Used at 0x066050.
extern "C" void field_ro_delayed_call_input_at_066044(uintptr_t input_0)
{
    cro_target_FieldRo_continue_066048(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_0663c4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0663c0, text +0x066240. Used at 0x0663ec.
extern "C" void field_ro_delayed_call_input_at_0663c0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0663c4(input_0, input_1, input_2, 16u);
}

extern "C" void cro_target_FieldRo_continue_067464(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x067460, text +0x0672e0. Used at 0x067468.
extern "C" void field_ro_delayed_operand_at_067460(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_067464(input_0, input_1, input_2, ~23u);
}

extern "C" void cro_target_FieldRo_continue_067edc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x067ed8, text +0x067d58. Used at 0x067f3c.
extern "C" void field_ro_delayed_call_input_at_067ed8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_067edc(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_067f14(uintptr_t, uintptr_t, uintptr_t);
// File 0x067f10, text +0x067d90. Used at 0x067f3c.
extern "C" void field_ro_delayed_call_input_at_067f10(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_067f14(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_067fd0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x067fcc, text +0x067e4c. Used at 0x067fe0.
extern "C" void field_ro_delayed_call_input_at_067fcc(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_067fd0(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_067fd8(uintptr_t, uintptr_t, uintptr_t);
// File 0x067fd4, text +0x067e54. Used at 0x067fe0.
extern "C" void field_ro_delayed_call_input_at_067fd4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_067fd8(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_0682c0(uintptr_t, uintptr_t);
// File 0x0682bc, text +0x06813c. Used at 0x068310.
extern "C" void field_ro_delayed_store_input_at_0682bc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0682c0(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_0684bc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0684b8, text +0x068338. Used at 0x0684c0.
extern "C" void field_ro_delayed_operand_at_0684b8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0684bc(input_0, input_1, input_2, 16u);
}

extern "C" void cro_target_FieldRo_continue_068690(uintptr_t, uintptr_t, uintptr_t);
// File 0x06868c, text +0x06850c. Used at 0x068698.
extern "C" void field_ro_delayed_call_input_at_06868c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_068690(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_068a3c(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x068a38, text +0x0688b8. Used at 0x068a5c.
extern "C" void field_ro_delayed_call_input_at_068a38(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_068a3c(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_068a90(uintptr_t, uintptr_t, uintptr_t);
// File 0x068a8c, text +0x06890c. Used at 0x068aa4.
extern "C" void field_ro_delayed_call_input_at_068a8c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_068a90(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_0698ec(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0698e8, text +0x069768. Used at 0x06990c.
extern "C" void field_ro_delayed_call_input_at_0698e8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0698ec(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_069fc4(uintptr_t, uintptr_t, uintptr_t);
// File 0x069fc0, text +0x069e40. Used at 0x069fd8.
extern "C" void field_ro_delayed_call_input_at_069fc0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_069fc4(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_06a03c(uintptr_t, uintptr_t, uintptr_t);
// File 0x06a038, text +0x069eb8. Used at 0x06a04c.
extern "C" void field_ro_delayed_call_input_at_06a038(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06a03c(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_06a05c(uintptr_t, uintptr_t, uintptr_t);
// File 0x06a058, text +0x069ed8. Used at 0x06a06c.
extern "C" void field_ro_delayed_call_input_at_06a058(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06a05c(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_06a2b8(uintptr_t, uintptr_t);
// File 0x06a2b4, text +0x06a134. Used at 0x06a304.
extern "C" void field_ro_delayed_store_input_at_06a2b4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06a2b8(input_0, ~0u);
}

extern "C" void cro_target_FieldRo_continue_06b2a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06b29c, text +0x06b11c. Used at 0x06b2c4.
extern "C" void field_ro_delayed_call_input_at_06b29c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06b2a0(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_06b334(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06b330, text +0x06b1b0. Used at 0x06b358.
extern "C" void field_ro_delayed_call_input_at_06b330(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06b334(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_06b548(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06b544, text +0x06b3c4. Used at 0x06b554.
extern "C" void field_ro_delayed_call_input_at_06b544(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06b548(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_06cc4c(uintptr_t, uintptr_t);
// File 0x06cc48, text +0x06cac8. Used at 0x06cc50.
extern "C" void field_ro_delayed_store_input_at_06cc48(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06cc4c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_06e6a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x06e69c, text +0x06e51c. Used at 0x06e6ac.
extern "C" void field_ro_delayed_operand_at_06e69c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_06e6a0(input_0, input_1, input_2, 7u);
}

extern "C" void cro_target_FieldRo_continue_06eea4(uintptr_t, uintptr_t);
// File 0x06eea0, text +0x06ed20. Used at 0x06eeac.
extern "C" void field_ro_delayed_operand_at_06eea0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_06eea4(input_0, 44u);
}

extern "C" void cro_target_FieldRo_continue_06ef3c(uintptr_t, uintptr_t, uintptr_t);
// File 0x06ef38, text +0x06edb8. Used at 0x06ef60.
extern "C" void field_ro_delayed_operand_at_06ef38(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_06ef3c(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_0702d8(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0702d4, text +0x070154. Used at 0x0702e8.
extern "C" void field_ro_delayed_call_input_at_0702d4(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0702d8(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_0703e4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x0703e0, text +0x070260. Used at 0x070420.
extern "C" void field_ro_delayed_call_input_at_0703e0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_0703e4(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_0703f0(uintptr_t, uintptr_t, uintptr_t);
// File 0x0703ec, text +0x07026c. Used at 0x070420.
extern "C" void field_ro_delayed_call_input_at_0703ec(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0703f0(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_070cac(uintptr_t, uintptr_t);
// File 0x070ca8, text +0x070b28. Used at 0x070cac.
extern "C" void field_ro_delayed_store_input_at_070ca8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_070cac(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_070cdc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x070cd8, text +0x070b58. Used at 0x070ce0.
extern "C" void field_ro_delayed_operand_at_070cd8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_070cdc(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_070cf4(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x070cf0, text +0x070b70. Used at 0x070cf8.
extern "C" void field_ro_delayed_operand_at_070cf0(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_070cf4(input_0, input_1, input_2, 4u);
}

extern "C" void cro_target_FieldRo_continue_071474(uintptr_t, uintptr_t, uintptr_t);
// File 0x071470, text +0x0712f0. Used at 0x071498.
extern "C" void field_ro_delayed_store_input_at_071470(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_071474(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_072f34(uintptr_t, uintptr_t, uintptr_t);
// File 0x072f30, text +0x072db0. Used at 0x072f3c.
extern "C" void field_ro_delayed_call_input_at_072f30(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_072f34(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_072f4c(uintptr_t, uintptr_t, uintptr_t);
// File 0x072f48, text +0x072dc8. Used at 0x072f60.
extern "C" void field_ro_delayed_call_input_at_072f48(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_072f4c(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_072f80(uintptr_t, uintptr_t);
// File 0x072f7c, text +0x072dfc. Used at 0x072f88.
extern "C" void field_ro_delayed_call_input_at_072f7c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_072f80(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_073160(uintptr_t, uintptr_t);
// File 0x07315c, text +0x072fdc. Used at 0x073164.
extern "C" void field_ro_delayed_store_input_at_07315c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_073160(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0741b4(uintptr_t, uintptr_t, uintptr_t);
// File 0x0741b0, text +0x074030. Used at 0x0741d8.
extern "C" void field_ro_delayed_store_input_at_0741b0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0741b4(input_0, input_1, 128u);
}

extern "C" void cro_target_FieldRo_continue_0741d0(uintptr_t, uintptr_t);
// File 0x0741cc, text +0x07404c. Used at 0x0741e4.
extern "C" void field_ro_delayed_store_input_at_0741cc(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0741d0(input_0, 162u);
}

extern "C" void cro_target_FieldRo_continue_0744e4(uintptr_t, uintptr_t);
// File 0x0744e0, text +0x074360. Used at 0x0744f0.
extern "C" void field_ro_delayed_store_input_at_0744e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0744e4(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_0749f4(uintptr_t, uintptr_t);
// File 0x0749f0, text +0x074870. Used at 0x074a14.
extern "C" void field_ro_delayed_call_input_at_0749f0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0749f4(input_0, ~1u);
}

extern "C" void cro_target_FieldRo_continue_07542c(uintptr_t, uintptr_t, uintptr_t);
// File 0x075428, text +0x0752a8. Used at 0x075430.
extern "C" void field_ro_delayed_call_input_at_075428(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07542c(input_0, input_1, 64u);
}

extern "C" void cro_target_FieldRo_continue_075f74(uintptr_t, uintptr_t, uintptr_t);
// File 0x075f70, text +0x075df0. Used at 0x075f7c.
extern "C" void field_ro_delayed_call_input_at_075f70(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_075f74(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_075fb0(uintptr_t, uintptr_t);
// File 0x075fac, text +0x075e2c. Used at 0x075fb8.
extern "C" void field_ro_delayed_call_input_at_075fac(uintptr_t input_0)
{
    cro_target_FieldRo_continue_075fb0(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_076554(uintptr_t, uintptr_t, uintptr_t);
// File 0x076550, text +0x0763d0. Used at 0x07655c.
extern "C" void field_ro_delayed_call_input_at_076550(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_076554(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_076740(uintptr_t, uintptr_t);
// File 0x07673c, text +0x0765bc. Used at 0x076744.
extern "C" void field_ro_delayed_store_input_at_07673c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_076740(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_076e10(uintptr_t, uintptr_t, uintptr_t);
// File 0x076e0c, text +0x076c8c. Used at 0x076e14.
extern "C" void field_ro_delayed_operand_at_076e0c(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_076e10(input_0, input_1, 44u);
}

extern "C" void cro_target_FieldRo_continue_076f90(uintptr_t, uintptr_t);
// File 0x076f8c, text +0x076e0c. Used at 0x076f94.
extern "C" void field_ro_delayed_store_input_at_076f8c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_076f90(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_077028(uintptr_t, uintptr_t, uintptr_t);
// File 0x077024, text +0x076ea4. Used at 0x07702c.
extern "C" void field_ro_delayed_operand_at_077024(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_077028(input_0, input_1, 44u);
}

extern "C" void cro_target_FieldRo_continue_0771a8(uintptr_t, uintptr_t, uintptr_t);
// File 0x0771a4, text +0x077024. Used at 0x0771ac.
extern "C" void field_ro_delayed_operand_at_0771a4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_0771a8(input_0, input_1, 44u);
}

extern "C" void cro_target_FieldRo_continue_078544(uintptr_t, uintptr_t);
// File 0x078540, text +0x0783c0. Used at 0x0785a4.
extern "C" void field_ro_delayed_call_input_at_078540(uintptr_t input_0)
{
    cro_target_FieldRo_continue_078544(input_0, 49u);
}

extern "C" void cro_target_FieldRo_continue_07928c(uintptr_t, uintptr_t);
// File 0x079288, text +0x079108. Used at 0x0792a4.
extern "C" void field_ro_delayed_call_input_at_079288(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07928c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_0794ac(uintptr_t, uintptr_t);
// File 0x0794a8, text +0x079328. Used at 0x0794b0.
extern "C" void field_ro_delayed_store_input_at_0794a8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0794ac(input_0, 32u);
}

extern "C" void cro_target_FieldRo_continue_0796d4(uintptr_t, uintptr_t);
// File 0x0796d0, text +0x079550. Used at 0x0796d8.
extern "C" void field_ro_delayed_call_input_at_0796d0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_0796d4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_079bb8(uintptr_t, uintptr_t, uintptr_t);
// File 0x079bb4, text +0x079a34. Used at 0x079bc8.
extern "C" void field_ro_delayed_call_input_at_079bb4(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_079bb8(input_0, input_1, 16u);
}

extern "C" void cro_target_FieldRo_continue_079d78(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x079d74, text +0x079bf4. Used at 0x079d7c.
extern "C" void field_ro_delayed_operand_at_079d74(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_079d78(input_0, input_1, input_2, 1u);
}

extern "C" void cro_target_FieldRo_continue_07a344(uintptr_t, uintptr_t);
// File 0x07a340, text +0x07a1c0. Used at 0x07a34c.
extern "C" void field_ro_delayed_call_input_at_07a340(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a344(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07a368(uintptr_t, uintptr_t);
// File 0x07a364, text +0x07a1e4. Used at 0x07a370.
extern "C" void field_ro_delayed_call_input_at_07a364(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a368(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_07a37c(uintptr_t, uintptr_t);
// File 0x07a378, text +0x07a1f8. Used at 0x07a384.
extern "C" void field_ro_delayed_call_input_at_07a378(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a37c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07a3b4(uintptr_t, uintptr_t);
// File 0x07a3b0, text +0x07a230. Used at 0x07a3bc.
extern "C" void field_ro_delayed_call_input_at_07a3b0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a3b4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07a418(uintptr_t, uintptr_t);
// File 0x07a414, text +0x07a294. Used at 0x07a420.
extern "C" void field_ro_delayed_call_input_at_07a414(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a418(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07a43c(uintptr_t, uintptr_t);
// File 0x07a438, text +0x07a2b8. Used at 0x07a444.
extern "C" void field_ro_delayed_call_input_at_07a438(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a43c(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07a4a8(uintptr_t, uintptr_t);
// File 0x07a4a4, text +0x07a324. Used at 0x07a4b0.
extern "C" void field_ro_delayed_call_input_at_07a4a4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a4a8(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_07a4cc(uintptr_t, uintptr_t);
// File 0x07a4c8, text +0x07a348. Used at 0x07a4d4.
extern "C" void field_ro_delayed_call_input_at_07a4c8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a4cc(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_07a538(uintptr_t, uintptr_t);
// File 0x07a534, text +0x07a3b4. Used at 0x07a540.
extern "C" void field_ro_delayed_call_input_at_07a534(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a538(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_07a55c(uintptr_t, uintptr_t);
// File 0x07a558, text +0x07a3d8. Used at 0x07a564.
extern "C" void field_ro_delayed_call_input_at_07a558(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a55c(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_07a9e4(uintptr_t, uintptr_t);
// File 0x07a9e0, text +0x07a860. Used at 0x07a9ec.
extern "C" void field_ro_delayed_call_input_at_07a9e0(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07a9e4(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07aa0c(uintptr_t, uintptr_t);
// File 0x07aa08, text +0x07a888. Used at 0x07aa14.
extern "C" void field_ro_delayed_call_input_at_07aa08(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07aa0c(input_0, 3u);
}

extern "C" void cro_target_FieldRo_continue_07aa20(uintptr_t, uintptr_t);
// File 0x07aa1c, text +0x07a89c. Used at 0x07aa28.
extern "C" void field_ro_delayed_call_input_at_07aa1c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07aa20(input_0, 2u);
}

extern "C" void cro_target_FieldRo_continue_07aa48(uintptr_t, uintptr_t);
// File 0x07aa44, text +0x07a8c4. Used at 0x07aa50.
extern "C" void field_ro_delayed_call_input_at_07aa44(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07aa48(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07aa5c(uintptr_t, uintptr_t);
// File 0x07aa58, text +0x07a8d8. Used at 0x07aa64.
extern "C" void field_ro_delayed_call_input_at_07aa58(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07aa5c(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_07aa70(uintptr_t, uintptr_t);
// File 0x07aa6c, text +0x07a8ec. Used at 0x07aa78.
extern "C" void field_ro_delayed_call_input_at_07aa6c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07aa70(input_0, 5u);
}

extern "C" void cro_target_FieldRo_continue_07ab80(uintptr_t, uintptr_t);
// File 0x07ab7c, text +0x07a9fc. Used at 0x07aba8.
extern "C" void field_ro_delayed_call_input_at_07ab7c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07ab80(input_0, 12u);
}

extern "C" void cro_target_FieldRo_continue_07b1c4(uintptr_t, uintptr_t, uintptr_t);
// File 0x07b1c0, text +0x07b040. Used at 0x07b1cc.
extern "C" void field_ro_delayed_call_input_at_07b1c0(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07b1c4(input_0, input_1, 1u);
}

extern "C" void cro_target_FieldRo_continue_07b7bc(uintptr_t, uintptr_t);
// File 0x07b7b8, text +0x07b638. Used at 0x07b7bc.
extern "C" void field_ro_delayed_operand_at_07b7b8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07b7bc(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07c2cc(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07c2c8, text +0x07c148. Used at 0x07c2cc.
extern "C" void field_ro_delayed_operand_at_07c2c8(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_07c2cc(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_07c6fc(uintptr_t, uintptr_t);
// File 0x07c6f8, text +0x07c578. Used at 0x07c724.
extern "C" void field_ro_delayed_call_input_at_07c6f8(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07c6fc(input_0, 4u);
}

extern "C" void cro_target_FieldRo_continue_07c984(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07c980, text +0x07c800. Used at 0x07c984.
extern "C" void field_ro_delayed_operand_at_07c980(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_07c984(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_07d074(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07d070, text +0x07cef0. Used at 0x07d074.
extern "C" void field_ro_delayed_operand_at_07d070(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_07d074(input_0, input_1, input_2, 3u);
}

extern "C" void cro_target_FieldRo_continue_07d31c(uintptr_t, uintptr_t);
// File 0x07d318, text +0x07d198. Used at 0x07d320.
extern "C" void field_ro_delayed_store_input_at_07d318(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07d31c(input_0, 32u);
}

extern "C" void cro_target_FieldRo_continue_07d588(uintptr_t, uintptr_t, uintptr_t);
// File 0x07d584, text +0x07d404. Used at 0x07d58c.
extern "C" void field_ro_delayed_store_input_at_07d584(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07d588(input_0, input_1, ~0u);
}

extern "C" void cro_target_FieldRo_continue_07d728(uintptr_t, uintptr_t);
// File 0x07d724, text +0x07d5a4. Used at 0x07d740.
extern "C" void field_ro_delayed_store_input_at_07d724(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07d728(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07d764(uintptr_t, uintptr_t, uintptr_t);
// File 0x07d760, text +0x07d5e0. Used at 0x07d770.
extern "C" void field_ro_delayed_call_input_at_07d760(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07d764(input_0, input_1, 25u);
}

extern "C" void cro_target_FieldRo_continue_07f120(uintptr_t, uintptr_t);
// File 0x07f11c, text +0x07ef9c. Used at 0x07f128.
extern "C" void field_ro_delayed_operand_at_07f11c(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07f120(input_0, 159u);
}

extern "C" void cro_target_FieldRo_continue_07f350(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x07f34c, text +0x07f1cc. Used at 0x07f360.
extern "C" void field_ro_delayed_call_input_at_07f34c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_07f350(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_07f378(uintptr_t, uintptr_t);
// File 0x07f374, text +0x07f1f4. Used at 0x07f394.
extern "C" void field_ro_delayed_call_input_at_07f374(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07f378(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_07fb2c(uintptr_t, uintptr_t);
// File 0x07fb28, text +0x07f9a8. Used at 0x07fb34.
extern "C" void field_ro_delayed_call_input_at_07fb28(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07fb2c(input_0, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fba8(uintptr_t, uintptr_t);
// File 0x07fba4, text +0x07fa24. Used at 0x07fbb0.
extern "C" void field_ro_delayed_call_input_at_07fba4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07fba8(input_0, 30u);
}

extern "C" void cro_target_FieldRo_continue_07fc38(uintptr_t, uintptr_t, uintptr_t);
// File 0x07fc34, text +0x07fab4. Used at 0x07fc50.
extern "C" void field_ro_delayed_call_input_at_07fc34(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07fc38(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_07fc68(uintptr_t, uintptr_t, uintptr_t);
// File 0x07fc64, text +0x07fae4. Used at 0x07fc7c.
extern "C" void field_ro_delayed_call_input_at_07fc64(uintptr_t input_0, uintptr_t input_1)
{
    cro_target_FieldRo_continue_07fc68(input_0, input_1, 31u);
}

extern "C" void cro_target_FieldRo_continue_07ff8c(uintptr_t, uintptr_t);
// File 0x07ff88, text +0x07fe08. Used at 0x07ff94.
extern "C" void field_ro_delayed_operand_at_07ff88(uintptr_t input_0)
{
    cro_target_FieldRo_continue_07ff8c(input_0, 167u);
}

extern "C" void cro_target_FieldRo_continue_08084c(uintptr_t, uintptr_t);
// File 0x080848, text +0x0806c8. Used at 0x080850.
extern "C" void field_ro_delayed_store_input_at_080848(uintptr_t input_0)
{
    cro_target_FieldRo_continue_08084c(input_0, 1u);
}

extern "C" void cro_target_FieldRo_continue_080aa0(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
// File 0x080a9c, text +0x08091c. Used at 0x080ab0.
extern "C" void field_ro_delayed_call_input_at_080a9c(uintptr_t input_0, uintptr_t input_1, uintptr_t input_2)
{
    cro_target_FieldRo_continue_080aa0(input_0, input_1, input_2, 31u);
}

extern "C" void cro_target_FieldRo_continue_080ac8(uintptr_t, uintptr_t);
// File 0x080ac4, text +0x080944. Used at 0x080ae4.
extern "C" void field_ro_delayed_call_input_at_080ac4(uintptr_t input_0)
{
    cro_target_FieldRo_continue_080ac8(input_0, 1u);
}
#endif

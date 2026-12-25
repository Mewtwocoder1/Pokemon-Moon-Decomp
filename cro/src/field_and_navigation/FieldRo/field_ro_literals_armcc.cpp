#include "../../field_ro_imports.hpp"

#include "../../leaf_fields.hpp"

// The loader supplies the addresses of these external objects.
extern "C" unsigned char cro_address_FieldRo_00235c[];
extern "C" uint32_t cro_target_FieldRo_words_00018c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_002384[];
extern "C" uint32_t cro_target_FieldRo_words_070c88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_0023b4[];
extern "C" unsigned char cro_address_FieldRo_002404[];
extern "C" uint32_t cro_target_FieldRo_words_070bd0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_002df0[];
extern "C" unsigned char cro_address_FieldRo_002e60[];
extern "C" unsigned char cro_address_FieldRo_005c60[];
extern "C" uint32_t cro_target_FieldRo_words_0002b4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_FieldRo_release_000184(void *);
extern "C" unsigned char cro_address_FieldRo_005c7c[];
extern "C" unsigned char cro_address_FieldRo_013cf8[];
extern "C" unsigned char cro_address_FieldRo_0155d8[];
extern "C" unsigned char cro_address_FieldRo_015aa4[];
extern "C" unsigned char cro_address_FieldRo_016894[];
extern "C" unsigned char cro_address_FieldRo_019590[];
extern "C" unsigned char cro_address_FieldRo_01c95c[];
extern "C" unsigned char cro_address_FieldRo_01cf88[];
extern "C" unsigned char cro_address_FieldRo_01d7b0[];
extern "C" unsigned char cro_address_FieldRo_01d7c0[];
extern "C" unsigned char cro_address_FieldRo_01e084[];
extern "C" uint32_t cro_target_FieldRo_words_066da4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_01ee00[];
extern "C" unsigned char cro_address_FieldRo_021b14[];
extern "C" uint32_t cro_target_FieldRo_words_001254(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_021b24[];
extern "C" unsigned char cro_address_FieldRo_024054[];
extern "C" unsigned char cro_address_FieldRo_024064[];
extern "C" uint32_t cro_target_FieldRo_words_066da8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_02463c[];
extern "C" uint32_t cro_target_FieldRo_words_062710(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_025fa0[];
extern "C" unsigned char cro_address_FieldRo_029f04[];
extern "C" uint32_t cro_target_FieldRo_words_061608(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_02b3a8[];
extern "C" uint32_t cro_target_FieldRo_words_06264c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_02b644[];
extern "C" unsigned char cro_address_FieldRo_02cd50[];
extern "C" unsigned char cro_address_FieldRo_02cd60[];
extern "C" unsigned char cro_address_FieldRo_02ce28[];
extern "C" unsigned char cro_address_FieldRo_02d9e4[];
extern "C" unsigned char cro_address_FieldRo_02d9f4[];
extern "C" unsigned char cro_address_FieldRo_02dd48[];
extern "C" unsigned char cro_address_FieldRo_02dd58[];
extern "C" unsigned char cro_address_FieldRo_02fb1c[];
extern "C" unsigned char cro_address_FieldRo_02fb2c[];
extern "C" unsigned char cro_address_FieldRo_030154[];
extern "C" unsigned char cro_address_FieldRo_030164[];
extern "C" unsigned char cro_address_FieldRo_0302d0[];
extern "C" unsigned char cro_address_FieldRo_0302e0[];
extern "C" uint32_t cro_target_FieldRo_words_062170(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_0311d8[];
extern "C" unsigned char cro_address_FieldRo_031b70[];
extern "C" unsigned char cro_address_FieldRo_031b80[];
extern "C" unsigned char cro_address_FieldRo_031d74[];
extern "C" unsigned char cro_address_FieldRo_031d84[];
extern "C" unsigned char cro_address_FieldRo_03266c[];
extern "C" unsigned char cro_address_FieldRo_03267c[];
extern "C" unsigned char cro_address_FieldRo_032aa8[];
extern "C" unsigned char cro_address_FieldRo_032ab8[];
extern "C" unsigned char cro_address_FieldRo_032b68[];
extern "C" unsigned char cro_address_FieldRo_032b78[];
extern "C" unsigned char cro_address_FieldRo_032b9c[];
extern "C" unsigned char cro_address_FieldRo_032bac[];
extern "C" unsigned char cro_address_FieldRo_032c5c[];
extern "C" unsigned char cro_address_FieldRo_032c6c[];
extern "C" unsigned char cro_address_FieldRo_032c94[];
extern "C" unsigned char cro_address_FieldRo_032ca4[];
extern "C" unsigned char cro_address_FieldRo_032d54[];
extern "C" unsigned char cro_address_FieldRo_032d64[];
extern "C" unsigned char cro_address_FieldRo_032d88[];
extern "C" unsigned char cro_address_FieldRo_032d98[];
extern "C" unsigned char cro_address_FieldRo_0341b4[];
extern "C" unsigned char cro_address_FieldRo_0341c4[];
extern "C" unsigned char cro_address_FieldRo_0345a0[];
extern "C" uint32_t cro_target_FieldRo_words_05c8ec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_0345bc[];
extern "C" unsigned char cro_address_FieldRo_0355a4[];
extern "C" uint32_t cro_target_FieldRo_words_05bff8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_035cf0[];
extern "C" unsigned char cro_address_FieldRo_03682c[];
extern "C" uint32_t cro_target_FieldRo_words_0693ec(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_036850[];
extern "C" unsigned char cro_address_FieldRo_0369bc[];
extern "C" unsigned char cro_address_FieldRo_037e74[];
extern "C" unsigned char cro_address_FieldRo_037e84[];
extern "C" unsigned char cro_address_FieldRo_038b28[];
extern "C" unsigned char cro_address_FieldRo_038b38[];
extern "C" uint32_t cro_target_FieldRo_words_05a048(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_03b14c[];
extern "C" unsigned char cro_address_FieldRo_040480[];
extern "C" uint32_t cro_target_FieldRo_words_05a044(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_04079c[];
extern "C" unsigned char cro_address_FieldRo_041f9c[];
extern "C" uint32_t cro_target_FieldRo_words_05944c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_0437f0[];
extern "C" unsigned char cro_address_FieldRo_045438[];
extern "C" unsigned char cro_address_FieldRo_04789c[];
extern "C" unsigned char cro_address_FieldRo_0478e4[];
extern "C" uint32_t cro_target_FieldRo_words_056770(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_0485cc[];
extern "C" unsigned char cro_address_FieldRo_0488fc[];
extern "C" unsigned char cro_address_FieldRo_048a0c[];
extern "C" unsigned char cro_address_FieldRo_048da8[];
extern "C" unsigned char cro_address_FieldRo_049c8c[];
extern "C" unsigned char cro_address_FieldRo_04a88c[];
extern "C" unsigned char cro_address_FieldRo_04b48c[];
extern "C" unsigned char cro_address_FieldRo_04b954[];
extern "C" unsigned char cro_address_FieldRo_04bec8[];
extern "C" unsigned char cro_address_FieldRo_050ed4[];
extern "C" unsigned char cro_address_FieldRo_058908[];
extern "C" unsigned char cro_address_FieldRo_05a060[];
extern "C" unsigned char cro_address_FieldRo_05c3e4[];
extern "C" unsigned char cro_address_FieldRo_05c8f8[];
extern "C" unsigned char cro_address_FieldRo_062180[];
extern "C" unsigned char cro_address_FieldRo_06270c[];
extern "C" unsigned char cro_address_FieldRo_063d68[];
extern "C" unsigned char cro_address_FieldRo_066ba0[];
extern "C" unsigned char cro_address_FieldRo_066dd8[];
extern "C" unsigned char cro_address_FieldRo_068b1c[];
extern "C" unsigned char cro_address_FieldRo_070be4[];
extern "C" unsigned char cro_address_FieldRo_070c20[];
extern "C" unsigned char cro_address_FieldRo_070ff8[];
extern "C" unsigned char cro_address_FieldRo_071028[];
extern "C" unsigned char cro_address_FieldRo_0730d0[];
extern "C" uint32_t cro_target_FieldRo_words_055b84(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_074924[];
extern "C" uint32_t cro_target_FieldRo_words_055508(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_075c58[];
extern "C" uint32_t cro_target_FieldRo_words_054918(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_075fec[];
extern "C" unsigned char cro_address_FieldRo_0766c0[];
extern "C" unsigned char cro_address_FieldRo_078dac[];
extern "C" unsigned char cro_address_FieldRo_078ec0[];
extern "C" uint32_t cro_target_FieldRo_words_078d9c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" unsigned char cro_address_FieldRo_0841c0[];
extern "C" unsigned char cro_address_FieldRo_0841fc[];
extern "C" unsigned char cro_address_FieldRo_08ee40[];
extern "C" unsigned char cro_address_FieldRo_08ee4c[];
extern "C" unsigned char cro_address_FieldRo_08ee58[];
extern "C" unsigned char cro_address_FieldRo_08ee64[];
extern "C" unsigned char cro_address_FieldRo_08ee70[];
extern "C" unsigned char cro_address_FieldRo_08ee7c[];
extern "C" unsigned char cro_address_FieldRo_0ca1fc[];
extern "C" unsigned char cro_address_FieldRo_0ca208[];
extern "C" unsigned char cro_address_FieldRo_0ca214[];
extern "C" unsigned char cro_address_FieldRo_0ca220[];
extern "C" unsigned char cro_address_FieldRo_0ca22c[];
extern "C" unsigned char cro_address_FieldRo_0ca238[];

// CRO file offset 0x234c, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_00234c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    return cro_target_FieldRo_words_00018c(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_00235c), 0x18u, 6u);
}

// CRO file offset 0x2364, including its literal pool.
extern "C" uint32_t field_ro_initialize_floats_return_at_002364(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_002384);
    cro::field<float>(reinterpret_cast<void *>(first), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x10) = 0.0f;
    return first;
}

// CRO file offset 0x2398, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_002398(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_070c88(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0023b4);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 8) = (reinterpret_cast<uintptr_t>(cro_address_FieldRo_0023b4) + 0x20u);
    return result_1;
}

// CRO file offset 0x23dc, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0023dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_070c88(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x74) = 1u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_002404);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 8) = (reinterpret_cast<uintptr_t>(cro_address_FieldRo_002404) + 0x20u);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x78) = 1u;
    return result_1;
}

// CRO file offset 0x2ddc, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_002ddc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_070bd0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_002df0);
    return result_1;
}

// CRO file offset 0x2e4c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_002e4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_070bd0(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_002e60);
    return result_1;
}

// CRO file offset 0x5c44, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_005c44(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_005c60);
    uint32_t result_3 = cro_target_FieldRo_words_0002b4((first + 0xcu), reinterpret_cast<uintptr_t>(cro_address_FieldRo_005c60), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>((result_3 - 0xcu)));
}

// CRO file offset 0x5c64, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_005c64(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_005c7c);
    uint32_t result_3 = cro_target_FieldRo_words_0002b4((first + 0xcu), reinterpret_cast<uintptr_t>(cro_address_FieldRo_005c7c), third, fourth);
    return (result_3 - 0xcu);
}

// CRO file offset 0x13cec, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_013cec(uint32_t, uint32_t, uint32_t, uint32_t)
{
    uint32_t loaded_1 = cro::field<uint32_t>(reinterpret_cast<const void *>(reinterpret_cast<uintptr_t>(cro_address_FieldRo_013cf8)), 0);
    return loaded_1;
}

// CRO file offset 0x155d0, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0155d0(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0155d8);
}

// CRO file offset 0x15a9c, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_015a9c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_015aa4);
}

// CRO file offset 0x1688c, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_01688c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_016894);
}

// CRO file offset 0x19584, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_019584(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_019590);
    return first;
}

// CRO file offset 0x1c94c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_01c94c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01c95c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x1cf64, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_01cf64(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01cf88);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    return first;
}

// CRO file offset 0x1d7a4, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_01d7a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01d7b0);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x1d7b4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_01d7b4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01d7c0);
    return first;
}

// CRO file offset 0x1e078, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_01e078(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01e084);
    return cro_target_FieldRo_words_066da4(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_01e084), third, fourth);
}

// CRO file offset 0x1ede4, including its literal pool.
extern "C" uint32_t field_ro_initialize_floats_return_at_01ede4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_01ee00);
    cro::field<float>(reinterpret_cast<void *>(first), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0xc) = 0.0f;
    return first;
}

// CRO file offset 0x21afc, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_021afc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_021b14);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_021b14), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x21b18, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_021b18(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_021b24);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_021b24), third, fourth);
}

// CRO file offset 0x2403c, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_02403c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_024054);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_024054), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x24058, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_024058(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_024064);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_024064), third, fourth);
}

// CRO file offset 0x24628, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_024628(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_066da8(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02463c);
    return result_1;
}

// CRO file offset 0x25f8c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_025f8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_062710(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_025fa0);
    return result_1;
}

// CRO file offset 0x29ee4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_029ee4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_029f04);
    uint32_t result_5 = cro_target_FieldRo_words_061608(first, second, third, fourth);
    return first;
}

// CRO file offset 0x2b394, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_02b394(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_062710(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02b3a8);
    return result_1;
}

// CRO file offset 0x2b630, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_02b630(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_06264c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02b644);
    return result_1;
}

// CRO file offset 0x2cd44, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_02cd44(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02cd50);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x2cd54, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_02cd54(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02cd60);
    return first;
}

// CRO file offset 0x2ce18, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_02ce18(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02ce28);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x2d9d8, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_02d9d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02d9e4);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x2d9e8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_02d9e8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02d9f4);
    return first;
}

// CRO file offset 0x2dd30, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_02dd30(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02dd48);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_02dd48), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x2dd4c, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_02dd4c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02dd58);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_02dd58), third, fourth);
}

// CRO file offset 0x2fb04, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_02fb04(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02fb1c);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_02fb1c), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x2fb20, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_02fb20(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_02fb2c);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_02fb2c), third, fourth);
}

// CRO file offset 0x3013c, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_03013c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_030154);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_030154), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x30158, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_030158(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_030164);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_030164), third, fourth);
}

// CRO file offset 0x302b8, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_0302b8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0302d0);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_0302d0), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x302d4, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_0302d4(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0302e0);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_0302e0), third, fourth);
}

// CRO file offset 0x311b8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0311b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_062170(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0311d8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0xc) = 0u;
    return result_1;
}

// CRO file offset 0x31b58, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_031b58(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_031b70);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_031b70), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x31b74, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_031b74(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_031b80);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_031b80), third, fourth);
}

// CRO file offset 0x31d5c, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_031d5c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_031d74);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_031d74), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x31d78, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_031d78(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_031d84);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_031d84), third, fourth);
}

// CRO file offset 0x32654, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032654(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_03266c);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_03266c), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32670, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032670(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_03267c);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_03267c), third, fourth);
}

// CRO file offset 0x32a90, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032a90(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032aa8);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032aa8), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32aac, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032aac(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032ab8);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032ab8), third, fourth);
}

// CRO file offset 0x32b50, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032b50(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032b68);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032b68), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32b6c, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032b6c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032b78);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032b78), third, fourth);
}

// CRO file offset 0x32b84, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032b84(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032b9c);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032b9c), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32ba0, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032ba0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032bac);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032bac), third, fourth);
}

// CRO file offset 0x32c44, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032c44(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032c5c);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032c5c), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32c60, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032c60(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032c6c);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032c6c), third, fourth);
}

// CRO file offset 0x32c7c, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032c7c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032c94);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032c94), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32c98, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032c98(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032ca4);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032ca4), third, fourth);
}

// CRO file offset 0x32d3c, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032d3c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d54);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d54), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32d58, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032d58(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d64);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d64), third, fourth);
}

// CRO file offset 0x32d70, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_032d70(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d88);
    uint32_t result_3 = cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d88), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(result_3));
}

// CRO file offset 0x32d8c, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_032d8c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d98);
    return cro_target_FieldRo_words_001254(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_032d98), third, fourth);
}

// CRO file offset 0x341a8, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_0341a8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0341b4);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x341b8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0341b8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0341c4);
    return first;
}

// CRO file offset 0x34584, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_034584(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0345a0);
    uint32_t result_3 = cro_target_FieldRo_words_05c8ec((first + 0x9cu), reinterpret_cast<uintptr_t>(cro_address_FieldRo_0345a0), third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>((result_3 - 0x9cu)));
}

// CRO file offset 0x345a4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0345a4(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0345bc);
    uint32_t result_3 = cro_target_FieldRo_words_05c8ec((first + 0x9cu), reinterpret_cast<uintptr_t>(cro_address_FieldRo_0345bc), third, fourth);
    return (result_3 - 0x9cu);
}

// CRO file offset 0x35584, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_035584(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0355a4);
    uint32_t result_5 = cro_target_FieldRo_words_05bff8(first, second, third, fourth);
    return first;
}

// CRO file offset 0x35ce4, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_035ce4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_035cf0);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x36808, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_036808(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_03682c);
    uint32_t result_5 = cro_target_FieldRo_words_0693ec(first, second, third, fourth);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x36830, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_036830(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_036850);
    uint32_t result_5 = cro_target_FieldRo_words_0693ec(first, second, third, fourth);
    return first;
}

// CRO file offset 0x369a4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0369a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0369bc);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    return first;
}

// CRO file offset 0x37e68, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_037e68(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_037e74);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x37e78, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_037e78(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_037e84);
    return first;
}

// CRO file offset 0x38b1c, including its literal pool.
extern "C" void field_ro_initialize_and_forward_write_at_038b1c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_038b28);
    cro_target_FieldRo_release_000184(reinterpret_cast<void *>(first));
}

// CRO file offset 0x38b2c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_038b2c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_038b38);
    return first;
}

// CRO file offset 0x3b120, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_03b120(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_03b14c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x1c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x20) = 0u;
    return result_1;
}

// CRO file offset 0x40474, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_040474(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_040480);
    return cro_target_FieldRo_words_05a044(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_040480), third, fourth);
}

// CRO file offset 0x40778, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_040778(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_04079c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x18) = 0u;
    return result_1;
}

// CRO file offset 0x41f78, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_041f78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_041f9c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x18) = 0u;
    return result_1;
}

// CRO file offset 0x437d0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0437d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05944c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0437f0);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x30) = 0u;
    return result_1;
}

// CRO file offset 0x45418, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_045418(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05944c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_045438);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x30) = 0u;
    return result_1;
}

// CRO file offset 0x47884, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_047884(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_04789c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    return first;
}

// CRO file offset 0x478c4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0478c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0478e4);
    uint32_t result_5 = cro_target_FieldRo_words_056770(first, second, third, fourth);
    return first;
}

// CRO file offset 0x485c0, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_0485c0(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0485cc);
    return cro_target_FieldRo_words_05a044(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_0485cc), third, fourth);
}

// CRO file offset 0x488d8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0488d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0488fc);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x18) = 0u;
    return result_1;
}

// CRO file offset 0x489ec, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0489ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05944c(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x2c) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_048a0c);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x30) = 0u;
    return result_1;
}

// CRO file offset 0x48d84, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_048d84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_048da8);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x18) = 0u;
    return result_1;
}

// CRO file offset 0x49c80, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_049c80(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_049c8c);
    return cro_target_FieldRo_words_05a044(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_049c8c), third, fourth);
}

// CRO file offset 0x4a880, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_04a880(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_04a88c);
    return cro_target_FieldRo_words_05a044(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_04a88c), third, fourth);
}

// CRO file offset 0x4b480, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_04b480(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_04b48c);
    return cro_target_FieldRo_words_05a044(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_04b48c), third, fourth);
}

// CRO file offset 0x4b930, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_04b930(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_04b954);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x18) = 0u;
    return result_1;
}

// CRO file offset 0x4bebc, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_04bebc(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_04bec8);
    return cro_target_FieldRo_words_05a044(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_04bec8), third, fourth);
}

// CRO file offset 0x50ebc, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_050ebc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_050ed4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    return first;
}

// CRO file offset 0x588e8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0588e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t result_1 = cro_target_FieldRo_words_05a048(first, second, third, fourth);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_058908);
    cro::field<uint32_t>(reinterpret_cast<void *>(result_1), 0x14) = 0u;
    return result_1;
}

// CRO file offset 0x5a048, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_05a048(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_05a060);
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    return first;
}

// CRO file offset 0x5c3c4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_05c3c4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_05c3e4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    return first;
}

// CRO file offset 0x5c8ec, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_05c8ec(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_05c8f8);
    return first;
}

// CRO file offset 0x62170, including its literal pool.
extern "C" uint32_t field_ro_initialize_move_model_accessor(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_062180);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x62700, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_062700(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_06270c);
    return cro_target_FieldRo_words_066da4(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_06270c), third, fourth);
}

// CRO file offset 0x63d5c, including its literal pool.
extern "C" uint32_t field_ro_initialize_and_forward_write_at_063d5c(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_063d68);
    return cro_target_FieldRo_words_066da4(first, reinterpret_cast<uintptr_t>(cro_address_FieldRo_063d68), third, fourth);
}

// CRO file offset 0x66b74, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_066b74(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_066ba0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x18) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x1c) = 0u;
    return first;
}

// CRO file offset 0x66da8, including its literal pool.
extern "C" uint32_t field_ro_initialize_floats_return_at_066da8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_066dd8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    cro::field<float>(reinterpret_cast<void *>(first), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x1c) = 0.0f;
    return first;
}

// CRO file offset 0x68b0c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_068b0c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_068b1c);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x70bd0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_070bd0(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_070be4);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x14) = 0u;
    return first;
}

// CRO file offset 0x70c14, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_070c14(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_070c20);
    return first;
}

// CRO file offset 0x70fe8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_070fe8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_070ff8);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x71014, including its literal pool.
extern "C" void field_ro_write_fields_write_at_071014(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_071028);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
}

// CRO file offset 0x730b0, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0730b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0730d0);
    uint32_t result_5 = cro_target_FieldRo_words_055b84(first, second, third, fourth);
    return first;
}

// CRO file offset 0x74904, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_074904(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_074924);
    uint32_t result_5 = cro_target_FieldRo_words_055508(first, second, third, fourth);
    return first;
}

// CRO file offset 0x75c38, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_075c38(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_075c58);
    uint32_t result_5 = cro_target_FieldRo_words_054918(first, second, third, fourth);
    return first;
}

// CRO file offset 0x75fcc, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_075fcc(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_075fec);
    cro::field<uint8_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
    return first;
}

// CRO file offset 0x766a4, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_0766a4(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0766c0);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 8) = 0u;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0xc) = 0u;
    return first;
}

// CRO file offset 0x78d9c, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_078d9c(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_078dac);
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 4) = 0u;
    return first;
}

// CRO file offset 0x78ea8, including its literal pool.
extern "C" uint32_t field_ro_write_fields_return_at_078ea8(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_078ec0);
    uint32_t result_3 = cro_target_FieldRo_words_078d9c((first + 4u), reinterpret_cast<uintptr_t>(cro_address_FieldRo_078ec0), third, fourth);
    return (result_3 - 4u);
}

// CRO file offset 0x84190, including its literal pool.
extern "C" uint32_t field_ro_initialize_floats_return_at_084190(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0841c0);
    cro::field<float>(reinterpret_cast<void *>(first), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0xc) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x10) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x14) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x18) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0x1c) = 1.0f;
    return first;
}

// CRO file offset 0x841d8, including its literal pool.
extern "C" void field_ro_initialize_floats_write_at_0841d8(uint32_t first, uint32_t, uint32_t, uint32_t)
{
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0) = reinterpret_cast<uintptr_t>(cro_address_FieldRo_0841fc);
    cro::field<float>(reinterpret_cast<void *>(first), 4) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 8) = 0.0f;
    cro::field<float>(reinterpret_cast<void *>(first), 0xc) = 0.0f;
    cro::field<uint32_t>(reinterpret_cast<void *>(first), 0x10) = 0u;
}

// CRO file offset 0x8ee38, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_08ee38(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_08ee40);
}

// CRO file offset 0x8ee44, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_08ee44(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_08ee4c);
}

// CRO file offset 0x8ee50, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_08ee50(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_08ee58);
}

// CRO file offset 0x8ee5c, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_08ee5c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_08ee64);
}

// CRO file offset 0x8ee68, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_08ee68(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_08ee70);
}

// CRO file offset 0x8ee74, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_08ee74(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_08ee7c);
}

// CRO file offset 0xca1f4, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0ca1f4(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0ca1fc);
}

// CRO file offset 0xca200, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0ca200(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0ca208);
}

// CRO file offset 0xca20c, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0ca20c(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0ca214);
}

// CRO file offset 0xca218, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0ca218(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0ca220);
}

// CRO file offset 0xca224, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0ca224(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0ca22c);
}

// CRO file offset 0xca230, including its literal pool.
extern "C" uint32_t field_ro_read_value_return_at_0ca230(uint32_t, uint32_t, uint32_t, uint32_t)
{
    return reinterpret_cast<uintptr_t>(cro_address_FieldRo_0ca238);
}

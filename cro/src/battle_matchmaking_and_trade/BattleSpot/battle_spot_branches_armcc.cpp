#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_BattleSpot_words_000184(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_0001a4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_BattleSpot_release_00019c(void *);
extern "C" uint32_t cro_target_BattleSpot_words_00019c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00020c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_000224(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00c3a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_000464(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00c060(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00bf60(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00b418(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00aa9c(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00a080(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_009b84(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_009764(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_009684(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_0094e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_000cb4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_BattleSpot_words_00dc18(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xce8.
extern "C" uint32_t battle_spot_forward_at_000ce8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000184(first, second, third, fourth);
}

// CRO file offset 0xdf8.
extern "C" void battle_spot_release_result_at_000df8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_0001a4(first, second, third, fourth)));
}

// CRO file offset 0xe08.
extern "C" uint32_t battle_spot_forward_at_000e08(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_0001a4(first, second, third, fourth);
}

// CRO file offset 0x10cc.
extern "C" uint32_t battle_spot_forward_at_0010cc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00019c(first, second, third, fourth);
}

// CRO file offset 0x11f0.
extern "C" void battle_spot_release_result_at_0011f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00020c(first, second, third, fourth)));
}

// CRO file offset 0x1200.
extern "C" uint32_t battle_spot_forward_at_001200(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00020c(first, second, third, fourth);
}

// CRO file offset 0x1218.
extern "C" uint32_t battle_spot_forward_at_001218(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00019c(first, second, third, fourth);
}

// CRO file offset 0x1454.
extern "C" void battle_spot_release_result_at_001454(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_000224(first, second, third, fourth)));
}

// CRO file offset 0x1464.
extern "C" uint32_t battle_spot_forward_at_001464(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000224(first, second, third, fourth);
}

// CRO file offset 0x3658.
extern "C" void battle_spot_release_result_at_003658(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00c3a0(first, second, third, fourth)));
}

// CRO file offset 0x3b84.
extern "C" uint32_t battle_spot_forward_at_003b84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00019c(first, second, third, fourth);
}

// CRO file offset 0x3e9c.
extern "C" uint32_t battle_spot_lower_view_selection_get_resource_buffer(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000464(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xac)), 0x28), second, third, fourth);
}

// CRO file offset 0x3fac.
extern "C" void battle_spot_release_result_at_003fac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00c060(first, second, third, fourth)));
}

// CRO file offset 0x421c.
extern "C" void battle_spot_release_result_at_00421c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_000224(first, second, third, fourth)));
}

// CRO file offset 0x422c.
extern "C" uint32_t battle_spot_forward_at_00422c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000224(first, second, third, fourth);
}

// CRO file offset 0x4d74.
extern "C" void battle_spot_release_result_at_004d74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00bf60(first, second, third, fourth)));
}

// CRO file offset 0x61d8.
extern "C" void battle_spot_release_result_at_0061d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00b418(first, second, third, fourth)));
}

// CRO file offset 0x67f8.
extern "C" void battle_spot_release_result_at_0067f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_000224(first, second, third, fourth)));
}

// CRO file offset 0x6808.
extern "C" uint32_t battle_spot_forward_at_006808(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000224(first, second, third, fourth);
}

// CRO file offset 0x7b5c.
extern "C" void battle_spot_release_result_at_007b5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00aa9c(first, second, third, fourth)));
}

// CRO file offset 0x8828.
extern "C" void battle_spot_release_result_at_008828(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00a080(first, second, third, fourth)));
}

// CRO file offset 0xf14c.
extern "C" void battle_spot_release_result_at_00f14c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_009b84(first, second, third, fourth)));
}

// CRO file offset 0x10cd8.
extern "C" void battle_spot_release_result_at_010cd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_009764(first, second, third, fourth)));
}

// CRO file offset 0x11b88.
extern "C" void battle_spot_release_result_at_011b88(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_009684(first, second, third, fourth)));
}

// CRO file offset 0x140b8.
extern "C" void battle_spot_release_result_at_0140b8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_0094e4(first, second, third, fourth)));
}

// CRO file offset 0x143dc.
extern "C" void battle_spot_release_result_at_0143dc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_BattleSpot_release_00019c(reinterpret_cast<void *>(cro_target_BattleSpot_words_00020c(first, second, third, fourth)));
}

// CRO file offset 0x143ec.
extern "C" uint32_t battle_spot_forward_at_0143ec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00020c(first, second, third, fourth);
}

// CRO file offset 0x14568.
extern "C" uint32_t battle_spot_lower_view_qr_check_drawing(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000cb4(first, second, third, fourth);
}

// CRO file offset 0x147ac.
extern "C" uint32_t battle_spot_forward_adjusted_at_0147ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_0001a4((first - 0x84u), second, third, fourth);
}

// CRO file offset 0x14b34.
extern "C" uint32_t battle_spot_forward_adjusted_at_014b34(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00c060((first - 0xa4u), second, third, fourth);
}

// CRO file offset 0x14b3c.
extern "C" uint32_t battle_spot_get_network_resource_buffer(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000464(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4)), 0x28), second, third, fourth);
}

// CRO file offset 0x14b5c.
extern "C" uint32_t battle_spot_forward_adjusted_at_014b5c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00c060((first - 0xa8u), second, third, fourth);
}

// CRO file offset 0x14b78.
extern "C" uint32_t battle_spot_forward_adjusted_at_014b78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00c3a0((first - 0x140u), second, third, fourth);
}

// CRO file offset 0x14b94.
extern "C" uint32_t battle_spot_forward_adjusted_at_014b94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00c3a0((first - 0x14cu), second, third, fourth);
}

// CRO file offset 0x14bb0.
extern "C" uint32_t battle_spot_forward_adjusted_at_014bb0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000224((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x14c64.
extern "C" uint32_t battle_spot_forward_adjusted_at_014c64(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000224((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x14d64.
extern "C" uint32_t battle_spot_forward_adjusted_at_014d64(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_000224((first - 0x24u), second, third, fourth);
}

// CRO file offset 0x15010.
extern "C" uint32_t battle_spot_forward_adjusted_at_015010(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00c3a0((first - 0x198u), second, third, fourth);
}

// CRO file offset 0x15190.
extern "C" uint32_t battle_spot_forward_adjusted_at_015190(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00bf60((first - 0x28u), second, third, fourth);
}

// CRO file offset 0x160f0.
extern "C" uint32_t battle_spot_forward_adjusted_at_0160f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00dc18((first - 0x30u), second, third, fourth);
}

// CRO file offset 0x16120.
extern "C" uint32_t battle_spot_forward_adjusted_at_016120(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00aa9c((first - 0x30u), second, third, fourth);
}

// CRO file offset 0x16174.
extern "C" uint32_t battle_spot_forward_adjusted_at_016174(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00a080((first - 0x30u), second, third, fourth);
}

// CRO file offset 0x1662c.
extern "C" uint32_t battle_spot_forward_adjusted_at_01662c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_00b418((first - 0x34u), second, third, fourth);
}

// CRO file offset 0x168c0.
extern "C" uint32_t battle_spot_forward_adjusted_at_0168c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_009684((first - 0x34u), second, third, fourth);
}

// CRO file offset 0x16a2c.
extern "C" uint32_t battle_spot_forward_adjusted_at_016a2c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_009b84((first - 0x38u), second, third, fourth);
}

// CRO file offset 0x16a80.
extern "C" uint32_t battle_spot_forward_adjusted_at_016a80(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_009764((first - 0x38u), second, third, fourth);
}

// CRO file offset 0x16ad4.
extern "C" uint32_t battle_spot_forward_adjusted_at_016ad4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_0094e4((first - 0x38u), second, third, fourth);
}

// CRO file offset 0x16bec.
extern "C" uint32_t battle_spot_forward_adjusted_at_016bec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_009b84((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x16c38.
extern "C" uint32_t battle_spot_forward_adjusted_at_016c38(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_009764((first - 0x3cu), second, third, fourth);
}

// CRO file offset 0x16c84.
extern "C" uint32_t battle_spot_forward_adjusted_at_016c84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_BattleSpot_words_0094e4((first - 0x3cu), second, third, fourth);
}

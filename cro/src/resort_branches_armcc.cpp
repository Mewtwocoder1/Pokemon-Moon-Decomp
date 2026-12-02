#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Resort_words_000340(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_0004f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Resort_release_0001a8(void *);
extern "C" uint32_t cro_target_Resort_words_015cdc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_000240(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_0001a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_0004c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_000728(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_000548(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_001100(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_000dc8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_001118(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_001120(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_001128(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_001130(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Resort_words_015f1c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x58f4.
extern "C" uint32_t resort_forward_present_member_at_0058f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x304);
    if (child == 0) {
        return 0;
    }
    return cro_target_Resort_words_000340(child, second, third, fourth);
}

// CRO file offset 0x75d0.
extern "C" void resort_release_result_at_0075d0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x75e0.
extern "C" uint32_t resort_forward_at_0075e0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x7a04.
extern "C" uint32_t resort_forward_present_member_at_007a04(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x74);
    if (child == 0) {
        return 0;
    }
    return cro_target_Resort_words_015cdc(child, second, third, fourth);
}

// CRO file offset 0x8814.
extern "C" uint32_t resort_forward_present_member_at_008814(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x7c);
    if (child == 0) {
        return 0;
    }
    return cro_target_Resort_words_000240(child, second, third, fourth);
}

// CRO file offset 0x9dbc.
extern "C" uint32_t resort_forward_at_009dbc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0xa2b0.
extern "C" void resort_release_result_at_00a2b0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0xa2c0.
extern "C" uint32_t resort_forward_at_00a2c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0xae7c.
extern "C" void resort_release_result_at_00ae7c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0xae8c.
extern "C" uint32_t resort_forward_at_00ae8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0xaf6c.
extern "C" uint32_t resort_forward_at_00af6c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0xaf78.
extern "C" void resort_release_result_at_00af78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0xaf88.
extern "C" uint32_t resort_forward_at_00af88(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0xb4e4.
extern "C" void resort_release_result_at_00b4e4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0xb4f4.
extern "C" uint32_t resort_forward_at_00b4f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0xb750.
extern "C" uint32_t resort_forward_at_00b750(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0xb75c.
extern "C" void resort_release_result_at_00b75c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0xb76c.
extern "C" uint32_t resort_forward_at_00b76c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0xbd28.
extern "C" void resort_release_result_at_00bd28(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0xbd38.
extern "C" uint32_t resort_forward_at_00bd38(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0xc0ac.
extern "C" uint32_t resort_forward_loaded_at_00c0ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_000728(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0xcb10.
extern "C" uint32_t resort_forward_at_00cb10(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x12760.
extern "C" uint32_t resort_forward_present_member_at_012760(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4);
    if (child == 0) {
        return 0;
    }
    return cro_target_Resort_words_000240(child, second, third, fourth);
}

// CRO file offset 0x153c0.
extern "C" uint32_t resort_forward_loaded_at_0153c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_000548(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x1b260.
extern "C" uint32_t resort_forward_at_01b260(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x1d3c4.
extern "C" void resort_release_result_at_01d3c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x1d3d4.
extern "C" uint32_t resort_forward_at_01d3d4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x1da14.
extern "C" uint32_t resort_forward_at_01da14(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x1de7c.
extern "C" void resort_release_result_at_01de7c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x1de8c.
extern "C" uint32_t resort_forward_at_01de8c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x1e9c8.
extern "C" void resort_release_result_at_01e9c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x1e9d8.
extern "C" uint32_t resort_forward_at_01e9d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x1efdc.
extern "C" void resort_release_result_at_01efdc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x1efec.
extern "C" uint32_t resort_forward_at_01efec(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x1f978.
extern "C" void resort_release_result_at_01f978(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x1f988.
extern "C" uint32_t resort_forward_at_01f988(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x1fe44.
extern "C" void resort_release_result_at_01fe44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x1fe54.
extern "C" uint32_t resort_forward_at_01fe54(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x1fe58.
extern "C" uint32_t resort_forward_at_01fe58(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x1fe94.
extern "C" uint32_t resort_forward_at_01fe94(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

// CRO file offset 0x2011c.
extern "C" uint32_t resort_forward_at_02011c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_001100(first, second, third, fourth);
}

// CRO file offset 0x21cd8.
extern "C" uint32_t resort_forward_at_021cd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004c8(first, second, third, fourth);
}

// CRO file offset 0x21d68.
extern "C" void resort_release_result_at_021d68(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Resort_release_0001a8(reinterpret_cast<void *>(cro_target_Resort_words_0004f8(first, second, third, fourth)));
}

// CRO file offset 0x21d78.
extern "C" uint32_t resort_forward_at_021d78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0004f8(first, second, third, fourth);
}

// CRO file offset 0x21eb4.
extern "C" uint32_t resort_forward_adjusted_at_021eb4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_000dc8((first + 8u), second, third, fourth);
}

// CRO file offset 0x22024.
extern "C" uint32_t resort_forward_adjusted_at_022024(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_001118((first + 8u), second, third, fourth);
}

// CRO file offset 0x2202c.
extern "C" uint32_t resort_forward_adjusted_at_02202c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_001120((first + 8u), second, third, fourth);
}

// CRO file offset 0x22034.
extern "C" uint32_t resort_forward_adjusted_at_022034(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_001128((first + 8u), second, third, fourth);
}

// CRO file offset 0x2203c.
extern "C" uint32_t resort_forward_adjusted_at_02203c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_001130((first + 8u), second, third, fourth);
}

// CRO file offset 0x22480.
extern "C" uint32_t resort_forward_loaded_at_022480(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_015f1c(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x88), 0x19u, third, fourth);
}

// CRO file offset 0x224c0.
extern "C" uint32_t resort_forward_present_member_at_0224c0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x5c);
    if (child == 0) {
        return 0;
    }
    return cro_target_Resort_words_015cdc(child, second, third, fourth);
}

// CRO file offset 0x225d8.
extern "C" uint32_t resort_forward_present_member_at_0225d8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x60);
    if (child == 0) {
        return 0;
    }
    return cro_target_Resort_words_000240(child, second, third, fourth);
}

// CRO file offset 0x27798.
extern "C" uint32_t resort_forward_at_027798(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Resort_words_0001a8(first, second, third, fourth);
}

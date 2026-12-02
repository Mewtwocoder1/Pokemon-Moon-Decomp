#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_Status_words_0003c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_000198(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_000588(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_Status_release_000198(void *);
extern "C" uint32_t cro_target_Status_words_000220(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_0005c8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_000650(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_006140(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_006308(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_006154(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_000538(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_0005a8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_0007d0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_0008f0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_0074bc(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_Status_words_00774c(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x2788.
extern "C" uint32_t status_forward_present_member_at_002788(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x74);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_0003c8(child, second, third, fourth);
}

// CRO file offset 0x2ee8.
extern "C" uint32_t status_forward_at_002ee8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000198(first, second, third, fourth);
}

// CRO file offset 0x5a9c.
extern "C" void status_release_result_at_005a9c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Status_release_000198(reinterpret_cast<void *>(cro_target_Status_words_000588(first, second, third, fourth)));
}

// CRO file offset 0x5aac.
extern "C" uint32_t status_forward_at_005aac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000588(first, second, third, fourth);
}

// CRO file offset 0x5e74.
extern "C" uint32_t status_forward_present_member_at_005e74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 8);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_000220(child, second, third, fourth);
}

// CRO file offset 0x6140.
extern "C" uint32_t status_forward_present_member_at_006140(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x14);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_0005c8(child, second, third, fourth);
}

// CRO file offset 0x6728.
extern "C" uint32_t status_forward_loaded_at_006728(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000650(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x6ee8.
extern "C" uint32_t status_forward_present_member_at_006ee8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd0);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_006140(child, second, third, fourth);
}

// CRO file offset 0x6f38.
extern "C" uint32_t status_forward_present_member_at_006f38(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xdc);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_006308(child, second, third, fourth);
}

// CRO file offset 0x6f4c.
extern "C" uint32_t status_forward_present_member_at_006f4c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xd4);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_006154(child, second, third, fourth);
}

// CRO file offset 0x7d50.
extern "C" uint32_t status_forward_loaded_at_007d50(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000538(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0), second, third, fourth);
}

// CRO file offset 0x8070.
extern "C" uint32_t status_forward_present_member_at_008070(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x94);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_0005a8(child, second, third, fourth);
}

// CRO file offset 0x829c.
extern "C" void status_release_result_at_00829c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Status_release_000198(reinterpret_cast<void *>(cro_target_Status_words_000588(first, second, third, fourth)));
}

// CRO file offset 0x82ac.
extern "C" uint32_t status_forward_at_0082ac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000588(first, second, third, fourth);
}

// CRO file offset 0x8648.
extern "C" void status_release_result_at_008648(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Status_release_000198(reinterpret_cast<void *>(cro_target_Status_words_000588(first, second, third, fourth)));
}

// CRO file offset 0x8658.
extern "C" uint32_t status_forward_at_008658(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000588(first, second, third, fourth);
}

// CRO file offset 0x8b40.
extern "C" void status_release_result_at_008b40(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_Status_release_000198(reinterpret_cast<void *>(cro_target_Status_words_000588(first, second, third, fourth)));
}

// CRO file offset 0x8b50.
extern "C" uint32_t status_forward_at_008b50(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000588(first, second, third, fourth);
}

// CRO file offset 0x8e74.
extern "C" uint32_t status_forward_loaded_at_008e74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_0007d0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x28), second, third, fourth);
}

// CRO file offset 0x9908.
extern "C" uint32_t status_forward_present_member_at_009908(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x14);
    if (child == 0) {
        return 0;
    }
    return cro_target_Status_words_0008f0(child, second, third, fourth);
}

// CRO file offset 0xa580.
extern "C" uint32_t status_forward_at_00a580(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000198(first, second, third, fourth);
}

// CRO file offset 0xafc8.
extern "C" uint32_t status_forward_adjusted_at_00afc8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_000588((first - 0x90u), second, third, fourth);
}

// CRO file offset 0xb0f0.
extern "C" uint32_t status_forward_adjusted_at_00b0f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_0074bc((first - 0x18u), second, third, fourth);
}

// CRO file offset 0xb4e8.
extern "C" uint32_t status_forward_adjusted_at_00b4e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_00774c((first - 0x18u), second, third, fourth);
}

// CRO file offset 0xb6c4.
extern "C" uint32_t status_forward_loaded_at_00b6c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_Status_words_0007d0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x24), second, third, fourth);
}

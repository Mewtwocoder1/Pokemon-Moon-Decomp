#include "leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_JoinFesta_words_0018c0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000408(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_008a88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_JoinFesta_release_000830(void *);
extern "C" uint32_t cro_target_JoinFesta_words_000830(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000930(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000940(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000950(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000958(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000990(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000a70(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000b40(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000be0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_0005e0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000c80(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000c88(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000c90(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_JoinFesta_words_000c98(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0x189c.
extern "C" uint32_t join_festa_forward_arguments_at_00189c(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_JoinFesta_words_0018c0(first, second, 0x1fcu, fourth);
}

// CRO file offset 0x18a4.
extern "C" uint32_t join_festa_forward_arguments_at_0018a4(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_JoinFesta_words_0018c0(first, second, 0x83u, fourth);
}

// CRO file offset 0x18ac.
extern "C" uint32_t join_festa_forward_arguments_at_0018ac(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_JoinFesta_words_0018c0(first, second, 0x44u, fourth);
}

// CRO file offset 0x18b4.
extern "C" uint32_t join_festa_forward_arguments_at_0018b4(uint32_t first, uint32_t second, uint32_t, uint32_t fourth)
{
    return cro_target_JoinFesta_words_0018c0(first, second, 0x6u, fourth);
}

// CRO file offset 0x32c8.
extern "C" uint32_t join_festa_forward_at_0032c8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000408(first, second, third, fourth);
}

// CRO file offset 0x8a78.
extern "C" void join_festa_release_result_at_008a78(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>(cro_target_JoinFesta_words_008a88(first, second, third, fourth)));
}

// CRO file offset 0x92e8.
extern "C" uint32_t join_festa_forward_at_0092e8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000830(first, second, third, fourth);
}

// CRO file offset 0x9488.
extern "C" uint32_t join_festa_forward_present_member_at_009488(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x20);
    if (child == 0) {
        return 0;
    }
    return cro_target_JoinFesta_words_000930(child, second, third, fourth);
}

// CRO file offset 0x94f4.
extern "C" uint32_t join_festa_forward_present_member_at_0094f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x18);
    if (child == 0) {
        return 0;
    }
    return cro_target_JoinFesta_words_000940(child, second, third, fourth);
}

// CRO file offset 0x9508.
extern "C" uint32_t join_festa_forward_present_member_at_009508(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x18);
    if (child == 0) {
        return 0;
    }
    return cro_target_JoinFesta_words_000950(child, second, third, fourth);
}

// CRO file offset 0x951c.
extern "C" uint32_t join_festa_forward_present_member_at_00951c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x1c);
    if (child == 0) {
        return 0;
    }
    return cro_target_JoinFesta_words_000958(child, second, third, fourth);
}

// CRO file offset 0x9788.
extern "C" uint32_t join_festa_forward_at_009788(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000830(first, second, third, fourth);
}

// CRO file offset 0x9978.
extern "C" void join_festa_release_result_at_009978(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>(cro_target_JoinFesta_words_000990(first, second, third, fourth)));
}

// CRO file offset 0x9988.
extern "C" uint32_t join_festa_forward_at_009988(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000990(first, second, third, fourth);
}

// CRO file offset 0xa688.
extern "C" uint32_t join_festa_forward_loaded_at_00a688(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000a70(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc)), 0x30), second, third, fourth);
}

// CRO file offset 0xb734.
extern "C" uint32_t join_festa_forward_loaded_at_00b734(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000b40(cro::field<uint32_t>(reinterpret_cast<const void *>(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0xc)), 0x30), second, third, fourth);
}

// CRO file offset 0xbb04.
extern "C" uint32_t join_festa_forward_at_00bb04(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000830(first, second, third, fourth);
}

// CRO file offset 0xbc9c.
extern "C" void join_festa_release_result_at_00bc9c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>(cro_target_JoinFesta_words_000990(first, second, third, fourth)));
}

// CRO file offset 0xbcac.
extern "C" uint32_t join_festa_forward_at_00bcac(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000990(first, second, third, fourth);
}

// CRO file offset 0xd008.
extern "C" void join_festa_release_result_at_00d008(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>(cro_target_JoinFesta_words_000be0(first, second, third, fourth)));
}

// CRO file offset 0xd018.
extern "C" uint32_t join_festa_forward_at_00d018(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000be0(first, second, third, fourth);
}

// CRO file offset 0xd16c.
extern "C" void join_festa_release_result_at_00d16c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_JoinFesta_release_000830(reinterpret_cast<void *>(cro_target_JoinFesta_words_000990(first, second, third, fourth)));
}

// CRO file offset 0xd17c.
extern "C" uint32_t join_festa_forward_at_00d17c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000990(first, second, third, fourth);
}

// CRO file offset 0xdc6c.
extern "C" uint32_t join_festa_forward_at_00dc6c(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000830(first, second, third, fourth);
}

// CRO file offset 0xdc74.
extern "C" uint32_t join_festa_forward_adjusted_at_00dc74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_0005e0((first + 8u), second, third, fourth);
}

// CRO file offset 0xe3f8.
extern "C" uint32_t join_festa_forward_adjusted_at_00e3f8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000c80((first + 8u), second, third, fourth);
}

// CRO file offset 0xe400.
extern "C" uint32_t join_festa_forward_adjusted_at_00e400(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000c88((first + 8u), second, third, fourth);
}

// CRO file offset 0xe408.
extern "C" uint32_t join_festa_forward_adjusted_at_00e408(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000c90((first + 8u), second, third, fourth);
}

// CRO file offset 0xe410.
extern "C" uint32_t join_festa_forward_adjusted_at_00e410(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000c98((first + 8u), second, third, fourth);
}

// CRO file offset 0x14520.
extern "C" uint32_t join_festa_forward_at_014520(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_JoinFesta_words_000830(first, second, third, fourth);
}

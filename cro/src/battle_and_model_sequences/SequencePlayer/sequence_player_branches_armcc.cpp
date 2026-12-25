#include "../../object_imports.hpp"

#include "../../leaf_fields.hpp"

// Unattributed targets use the incoming ARM argument words.
// The build binds each declaration to its original overlay address.
extern "C" uint32_t cro_target_SequencePlayer_words_000190(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_0001a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000798(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" void cro_target_SequencePlayer_release_000190(void *);
extern "C" uint32_t cro_target_SequencePlayer_words_0007f8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000808(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000820(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000838(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_0008d8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000928(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_0009a0(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_0009e8(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_00d1e4(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000c50(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_000c90(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t cro_target_SequencePlayer_words_00fbf8(uint32_t, uint32_t, uint32_t, uint32_t);

// CRO file offset 0xf98.
extern "C" uint32_t sequence_player_forward_at_000f98(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0xfa0.
extern "C" uint32_t sequence_player_forward_at_000fa0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0xfb8.
extern "C" uint32_t sequence_player_allocate_aligned_heap_block(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_0001a0(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), second, third, fourth);
}

// CRO file offset 0xfc0.
extern "C" uint32_t sequence_player_forward_at_000fc0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0x7348.
extern "C" void sequence_player_release_result_at_007348(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_000798(first, second, third, fourth)));
}

// CRO file offset 0x7358.
extern "C" uint32_t sequence_player_forward_at_007358(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000798(first, second, third, fourth);
}

// CRO file offset 0x7e34.
extern "C" void sequence_player_release_result_at_007e34(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_0007f8(first, second, third, fourth)));
}

// CRO file offset 0x7e44.
extern "C" uint32_t sequence_player_forward_at_007e44(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_0007f8(first, second, third, fourth);
}

// CRO file offset 0x8220.
extern "C" void sequence_player_release_result_at_008220(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_000808(first, second, third, fourth)));
}

// CRO file offset 0x8230.
extern "C" uint32_t sequence_player_forward_at_008230(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000808(first, second, third, fourth);
}

// CRO file offset 0x84b4.
extern "C" void sequence_player_release_result_at_0084b4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_000820(first, second, third, fourth)));
}

// CRO file offset 0x84c4.
extern "C" uint32_t sequence_player_forward_at_0084c4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000820(first, second, third, fourth);
}

// CRO file offset 0x85f0.
extern "C" void sequence_player_release_result_at_0085f0(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_000838(first, second, third, fourth)));
}

// CRO file offset 0x8600.
extern "C" uint32_t sequence_player_forward_at_008600(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000838(first, second, third, fourth);
}

// CRO file offset 0x9248.
extern "C" void sequence_player_release_result_at_009248(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_0008d8(first, second, third, fourth)));
}

// CRO file offset 0x9258.
extern "C" uint32_t sequence_player_forward_at_009258(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_0008d8(first, second, third, fourth);
}

// CRO file offset 0x9bc8.
extern "C" void sequence_player_release_result_at_009bc8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_000928(first, second, third, fourth)));
}

// CRO file offset 0x9bd8.
extern "C" uint32_t sequence_player_forward_at_009bd8(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000928(first, second, third, fourth);
}

// CRO file offset 0xbf74.
extern "C" void sequence_player_release_result_at_00bf74(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_0009a0(first, second, third, fourth)));
}

// CRO file offset 0xbf84.
extern "C" uint32_t sequence_player_forward_at_00bf84(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_0009a0(first, second, third, fourth);
}

// CRO file offset 0xc678.
extern "C" uint32_t sequence_player_request_bgm_end_with_fade_10(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_0009e8(0xau, second, third, fourth);
}

// CRO file offset 0xd17c.
extern "C" uint32_t sequence_player_forward_arguments_at_00d17c(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0xau, second, third, fourth);
}

// CRO file offset 0xd184.
extern "C" uint32_t sequence_player_forward_arguments_at_00d184(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0xeu, second, third, fourth);
}

// CRO file offset 0xd18c.
extern "C" uint32_t sequence_player_forward_arguments_at_00d18c(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x1u, second, third, fourth);
}

// CRO file offset 0xd194.
extern "C" uint32_t sequence_player_forward_arguments_at_00d194(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x0u, second, third, fourth);
}

// CRO file offset 0xd19c.
extern "C" uint32_t sequence_player_forward_arguments_at_00d19c(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x2u, second, third, fourth);
}

// CRO file offset 0xd1a4.
extern "C" uint32_t sequence_player_forward_arguments_at_00d1a4(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x3u, second, third, fourth);
}

// CRO file offset 0xd1ac.
extern "C" uint32_t sequence_player_forward_arguments_at_00d1ac(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x4u, second, third, fourth);
}

// CRO file offset 0xd1b4.
extern "C" uint32_t sequence_player_forward_arguments_at_00d1b4(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x8u, second, third, fourth);
}

// CRO file offset 0xd1bc.
extern "C" uint32_t sequence_player_forward_arguments_at_00d1bc(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x7u, second, third, fourth);
}

// CRO file offset 0xd1cc.
extern "C" uint32_t sequence_player_forward_arguments_at_00d1cc(uint32_t, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00d1e4(0x9u, second, third, fourth);
}

// CRO file offset 0x13078.
extern "C" uint32_t sequence_player_forward_present_member_at_013078(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x200);
    if (child == 0) {
        return 0;
    }
    return cro_target_SequencePlayer_words_000c50(child, second, third, fourth);
}

// CRO file offset 0x13720.
extern "C" uint32_t sequence_player_sequence_rendering_pipeline_remove_node(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x200);
    if (child == 0) {
        return 0;
    }
    return cro_target_SequencePlayer_words_000c90(child, second, third, fourth);
}

// CRO file offset 0x15018.
extern "C" uint32_t sequence_player_forward_loaded_at_015018(uint32_t first, uint32_t, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_00fbf8(cro::field<uint32_t>(reinterpret_cast<const void *>(first), 4), 0x0u, third, fourth);
}

// CRO file offset 0x15024.
extern "C" uint32_t sequence_player_forward_at_015024(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0x15030.
extern "C" void sequence_player_release_result_at_015030(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    cro_target_SequencePlayer_release_000190(reinterpret_cast<void *>(cro_target_SequencePlayer_words_0008d8(first, second, third, fourth)));
}

// CRO file offset 0x15040.
extern "C" uint32_t sequence_player_forward_at_015040(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_0008d8(first, second, third, fourth);
}

// CRO file offset 0x1a760.
extern "C" uint32_t sequence_player_forward_present_member_at_01a760(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x180);
    if (child == 0) {
        return 0;
    }
    return cro_target_SequencePlayer_words_000c50(child, second, third, fourth);
}

// CRO file offset 0x1a8cc.
extern "C" uint32_t sequence_player_sequence_rendering_pipeline_remove_node_from_secondary_base(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    uint32_t child = cro::field<uint32_t>(reinterpret_cast<const void *>(first), 0x180);
    if (child == 0) {
        return 0;
    }
    return cro_target_SequencePlayer_words_000c90(child, second, third, fourth);
}

// CRO file offset 0x1bfcc.
extern "C" uint32_t sequence_player_forward_at_01bfcc(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0x1c078.
extern "C" uint32_t sequence_player_forward_at_01c078(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0x1c108.
extern "C" uint32_t sequence_player_forward_at_01c108(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0x1c190.
extern "C" uint32_t sequence_player_forward_at_01c190(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

// CRO file offset 0x1c9f4.
extern "C" uint32_t sequence_player_forward_at_01c9f4(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_target_SequencePlayer_words_000190(first, second, third, fourth);
}

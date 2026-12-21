#ifndef BATTLE_PATCH_RECORD_HPP
#define BATTLE_PATCH_RECORD_HPP

#include <stddef.h>
#include <stdint.h>

namespace battle_cro {

struct PatchRecord {
    uint32_t destination_tag;
    uint8_t kind;
    uint8_t segment_or_last;
    uint8_t status;
    uint8_t reserved;
    uint32_t addend;
};

static_assert(sizeof(PatchRecord) == 12, "CRO patch record extent");
static_assert(offsetof(PatchRecord, addend) == 8, "CRO patch record addend");

constexpr uint32_t segment_tag(uint32_t segment, uint32_t displacement)
{
    return (displacement << 4) | segment;
}

constexpr uint32_t text_tag(uint32_t file_offset)
{
    return segment_tag(0, file_offset - 0x180);
}

constexpr PatchRecord import_patch(uint32_t destination, bool last, uint32_t addend = 0)
{
    return {destination, 2, static_cast<uint8_t>(last), 0, 0, addend};
}

constexpr PatchRecord internal_patch(uint32_t destination, uint8_t source_segment, uint32_t addend)
{
    return {destination, 2, source_segment, 0, 0, addend};
}

}

#endif

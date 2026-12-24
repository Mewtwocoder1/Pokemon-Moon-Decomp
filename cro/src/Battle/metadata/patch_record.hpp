#ifndef BATTLE_PATCH_RECORD_HPP
#define BATTLE_PATCH_RECORD_HPP

#include <stddef.h>
#include "../../cro_layout_check.hpp"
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

CRO_LAYOUT_CHECK(sizeof(PatchRecord) == 12, "CRO patch record extent");
CRO_LAYOUT_CHECK(offsetof(PatchRecord, addend) == 8, "CRO patch record addend");

} // namespace battle_cro

// C++03 constant aggregate initializers keep loader records in read-only sections.
#define segment_tag(segment, displacement) (((displacement) << 4) | (segment))
#define text_tag(file_offset) segment_tag(0, (file_offset) - 0x180)
#define import_patch(destination, last) import_patch_with_addend(destination, last, 0)
#define import_patch_with_addend(destination, last, addend) \
    { (destination), 2, static_cast<uint8_t>(last), 0, 0, (addend) }
#define internal_patch(destination, source_segment, addend) \
    { (destination), 2, (source_segment), 0, 0, (addend) }

#endif

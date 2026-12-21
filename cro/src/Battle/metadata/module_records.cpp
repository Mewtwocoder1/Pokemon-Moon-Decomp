#include <stddef.h>
#include <stdint.h>

namespace {

constexpr uint32_t text_start = 0x180;
constexpr uint32_t module_records_start = 0x107000;
constexpr uint32_t anonymous_imports_start = 0x1111e8;

constexpr uint32_t text_tag(uint32_t file_offset)
{
    return (file_offset - text_start) << 4;
}

struct SegmentRecord {
    uint32_t file_offset;
    uint32_t byte_count;
    uint32_t kind;
};

struct NamedExport {
    uint32_t name_offset;
    uint32_t tag;
};

struct ImportModule {
    uint32_t name_offset;
    uint32_t indexed_imports_offset;
    uint32_t indexed_import_count;
    uint32_t anonymous_imports_offset;
    uint32_t anonymous_import_count;
};

struct BattleModuleRecords {
    char module_name[8];
    SegmentRecord segments[5];
    NamedExport exports[3];
    uint32_t export_tree[3][2];
    char control_name[sizeof("nnroControlObject_")];
    char bg_enable_name[sizeof("_ZN3btl8BgSystem8IsEnalbeEv")];
    char bg_visible_name[sizeof("_ZN3btl8BgSystem9IsVisibleEv")];
    ImportModule import_modules[6];
};

static_assert(offsetof(BattleModuleRecords, segments) == 0x8, "Battle segment table");
static_assert(offsetof(BattleModuleRecords, exports) == 0x44, "Battle named export table");
static_assert(offsetof(BattleModuleRecords, export_tree) == 0x5c, "Battle export tree");
static_assert(offsetof(BattleModuleRecords, control_name) == 0x74, "Battle export strings");
static_assert(offsetof(BattleModuleRecords, import_modules) == 0xc0, "Battle import module table");
static_assert(sizeof(BattleModuleRecords) == 0x138, "Battle module record extent");

constexpr uint32_t anonymous_import_offset(uint32_t index)
{
    return anonymous_imports_start + index * 8;
}

}

// CRO file offsets 0x107000–0x107137.
extern "C" __attribute__((section(".rodata.battle_module_records")))
const BattleModuleRecords battle_module_records = {
    "Battle",
    {
        {text_start, 0xf7bc4, 0},
        {0xf8000, 0xe404, 1},
        {0x135348, 0xd34, 2},
        {0, 0xbaa4, 3},
        {0, 0, 0},
    },
    {
        {module_records_start + offsetof(BattleModuleRecords, control_name), text_tag(0xf680c)},
        {module_records_start + offsetof(BattleModuleRecords, bg_enable_name), text_tag(0xdb9c8)},
        {module_records_start + offsetof(BattleModuleRecords, bg_visible_name), text_tag(0xdb9d0)},
    },
    {
        {0x0001ffff, 0x00000000},
        {0x80000000, 0x00010002},
        {0x80010080, 0x00028002},
    },
    "nnroControlObject_",
    "_ZN3btl8BgSystem8IsEnalbeEv",
    "_ZN3btl8BgSystem9IsVisibleEv",
    {
        {0x111758, anonymous_imports_start, 0, anonymous_import_offset(0), 6}, // Bag
        {0x11175c, anonymous_imports_start, 0, anonymous_import_offset(6), 2}, // WazaOshie
        {0x111766, anonymous_imports_start, 0, anonymous_import_offset(8), 21}, // Background
        {0x111771, anonymous_imports_start, 0, anonymous_import_offset(29), 133}, // Object
        {0x111778, anonymous_imports_start, 0, anonymous_import_offset(162), 1}, // SequencePlayer
        {0x111787, anonymous_imports_start, 0, anonymous_import_offset(163), 11}, // SeqEditor
    },
};

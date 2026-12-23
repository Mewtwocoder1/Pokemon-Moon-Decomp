#include <stdint.h>

struct Segment {
    uint32_t file_offset, size, kind;
};

struct Export {
    uint32_t name_offset, text_tag;
};

struct ImportModule {
    uint32_t name_offset, indexed_start, indexed_count, anonymous_start, anonymous_count;
};

struct ModuleRecords {
    char name[8];
    Segment segments[5];
    Export exports[1];
    uint32_t export_tree[4];
    char export_names[20];
    ImportModule imports[2];
};

// Zukan file offset 0x035000.
extern "C" __attribute__((section(".rodata.zukan_module_records")))
const ModuleRecords zukan_module_records = {
    "Zukan",
    {
        { 0x180, 0x2fa78, 0x0 },
        { 0x30000, 0x4514, 0x1 },
        { 0x44258, 0x40cc, 0x2 },
        { 0x0, 0x20, 0x3 },
        { 0x0, 0x0, 0x0 },
    },
    {
        { 0x3505c, (0x2f084 - 0x180) << 4 },
    },
    { 0x1ffff, 0x0, 0x80000000, 0x8001 },
    "nnroControlObject_",
    {
        { 0x399a8, 0x39920, 0x0, 0x39920, 0xf },
        { 0x399b5, 0x39920, 0x0, 0x39998, 0x2 },
    },
};

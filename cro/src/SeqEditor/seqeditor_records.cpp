// CRO records and data islands, in file order. Text-relative offsets
// use the segment base at file offset 0x180.
#include <stdint.h>

struct Patch {
    uint32_t destination;
    uint8_t kind, source, status, reserved;
    uint32_t addend;
};
struct Table { uint32_t offset, count; };
struct Header {
    char magic[4];
    uint32_t name, next, previous, size, bss, flags, reserved;
    uint32_t control, init, fini, unresolved;
    Table tables[17];
    uint32_t padding[18];
};

// File 0x80. The packer computes the four preceding digests.
extern "C" __attribute__((section(".rodata.seqeditor_records_header")))
const Header seqeditor_records_header = {
    { 'C', 'R', 'O', '0' },
    0x2000, 0x0, 0x0, 0x3000, 0x20, 0x0, 0x0, 0xa4c0, 0xffffffff, 0xffffffff, 0xffffffff,
    {
        { 0x180, 7808 }, // code
        { 0x23ac, 4 }, // data
        { 0x2000, 10 }, // module_name
        { 0x200c, 5 }, // segments
        { 0x2048, 1 }, // named_exports
        { 0x2060, 0 }, // indexed_exports
        { 0x2060, 19 }, // export_strings
        { 0x2050, 2 }, // export_tree
        { 0x2074, 0 }, // import_modules
        { 0x2074, 11 }, // import_patches
        { 0x20f8, 11 }, // named_imports
        { 0x2150, 0 }, // indexed_imports
        { 0x2150, 0 }, // anonymous_imports
        { 0x2150, 387 }, // import_strings
        { 0x22d4, 0 }, // unknown_120
        { 0x22d4, 18 }, // internal_patches
        { 0x22d4, 0 }, // unknown_130
    },
    { 0 }
};

// Inline constants and loader slots. See the layout for each data island.
extern "C" __attribute__((section(".rodata.seqeditor_records_synthetic_pool")))
const uint32_t seqeditor_records_synthetic_pool[] = {
    // File 0x000b04, text +0x000984.
    0x00000000u, 0x00000000u,
    // File 0x000b68, text +0x0009e8.
    0x00000000u,
    // File 0x000bc8, text +0x000a48.
    0x00000000u,
};

// File 0x001000. raw rodata blob.
extern "C" __attribute__((section(".rodata.seqeditor_records_raw_rodata_blob")))
const uint32_t seqeditor_records_raw_rodata_blob[] = {
    0x00000000u, 0x00000000u, 0x6544374eu, 0x694c6f6du, 0x65533962u, 0x69644571u,
    0x39726f74u, 0x53716553u, 0x65747379u, 0xff00456du, 0x00000000u, 0x00000000u,
    0x00000000u, 0x00000000u,
};

// File 0x002000. module.
extern "C" __attribute__((section(".rodata.seqeditor_records_module")))
const uint32_t seqeditor_records_module[] = {
    0x45716553u, 0x6f746964u, 0x00000072u, 0x00000180u, 0x00000b10u, 0x00000000u,
    0x00001000u, 0x00000038u, 0x00000001u, 0x000023acu, 0x00000004u, 0x00000002u,
    0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
    0x00002060u, 0x0000a4c0u, 0x0001ffffu, 0x00000000u, 0x80000000u, 0x00008001u,
    0x6f726e6eu, 0x746e6f43u, 0x4f6c6f72u, 0x63656a62u, 0x00005f74u,
};

// File 0x002074. import patches.
extern "C" __attribute__((section(".rodata.seqeditor_records_import_patches")))
const Patch seqeditor_records_import_patches[] = {
    { 0x40, 2, 1, 0, 0, 0x0 },
    { 0x440, 2, 1, 0, 0, 0x0 },
    { 0x4c0, 2, 1, 0, 0, 0x0 },
    { 0x2c0, 2, 1, 0, 0, 0x0 },
    { 0x140, 2, 1, 0, 0, 0x0 },
    { 0x1c0, 2, 1, 0, 0, 0x0 },
    { 0x340, 2, 1, 0, 0, 0x0 },
    { 0xc0, 2, 1, 0, 0, 0x0 },
    { 0x3c0, 2, 1, 0, 0, 0x0 },
    { 0x240, 2, 1, 0, 0, 0x0 },
    { 0x1, 2, 1, 0, 0, 0x8 },
};

// File 0x0020f8. imports.
extern "C" __attribute__((section(".rodata.seqeditor_records_imports")))
const uint32_t seqeditor_records_imports[] = {
    0x00002150u, 0x00002074u, 0x0000215fu, 0x00002080u, 0x00002180u, 0x0000208cu,
    0x00002187u, 0x00002098u, 0x0000218eu, 0x000020a4u, 0x000021d3u, 0x000020b0u,
    0x00002222u, 0x000020bcu, 0x0000224bu, 0x000020c8u, 0x0000226du, 0x000020d4u,
    0x0000228du, 0x000020e0u, 0x000022adu, 0x000020ecu, 0x65615f5fu, 0x5f696261u,
    0x636d656du, 0x5f007970u, 0x6165615fu, 0x765f6962u, 0x635f6365u, 0x5f726f74u,
    0x6f636f6eu, 0x65696b6fu, 0x646f6e5fu, 0x00726f74u, 0x61645a5fu, 0x5f007650u,
    0x506c645au, 0x5a5f0076u, 0x6667344eu, 0x6632326cu, 0x43303173u, 0x69487274u,
    0x6974556fu, 0x6552386cu, 0x69466461u, 0x5045656cu, 0x6a507650u, 0x505f3453u,
    0x4e50634bu, 0x68345f53u, 0x31706165u, 0x72744331u, 0x70616548u, 0x65736142u,
    0x5f006a45u, 0x67344e5au, 0x32326c66u, 0x36317366u, 0x6e797341u, 0x6c694663u,
    0x6e614d65u, 0x72656761u, 0x79533931u, 0x7241636eu, 0x6c694663u, 0x616f4c65u,
    0x74614464u, 0x4b524561u, 0x5f31534eu, 0x72413831u, 0x6c694663u, 0x616f4c65u,
    0x74614464u, 0x71655261u, 0x5a5f0045u, 0x6667344eu, 0x6834326cu, 0x32706165u,
    0x6c664732u, 0x70616548u, 0x65657246u, 0x6f6d654du, 0x6c427972u, 0x456b636fu,
    0x5f007650u, 0x67344e5au, 0x35326c66u, 0x75626564u, 0x46473967u, 0x7373614cu,
    0x45747265u, 0x6a634b50u, 0x5f325369u, 0x6e5a5f00u, 0x4e506a61u, 0x6c666734u,
    0x65683432u, 0x31317061u, 0x48727443u, 0x42706165u, 0x45657361u, 0x6e5a5f00u,
    0x4e506a77u, 0x6c666734u, 0x65683432u, 0x31317061u, 0x48727443u, 0x42706165u,
    0x45657361u, 0x545a5f00u, 0x30314e56u, 0x78635f5fu, 0x69626178u, 0x37313176u,
    0x6c635f5fu, 0x5f737361u, 0x65707974u, 0x666e695fu, 0x0000456fu,
};

// File 0x0022d4. internal patches.
extern "C" __attribute__((section(".rodata.seqeditor_records_internal_patches")))
const Patch seqeditor_records_internal_patches[] = {
    { 0xad40, 2, 2, 0, 0, 0x0 },
    { 0xa600, 2, 0, 0, 0, 0xa74 },
    { 0xa640, 2, 0, 0, 0, 0xa7c },
    { 0xa680, 2, 0, 0, 0, 0xa84 },
    { 0xa6c0, 2, 0, 0, 0, 0xa90 },
    { 0xa700, 2, 0, 0, 0, 0xaa0 },
    { 0x9880, 2, 0, 0, 0, 0xaf8 },
    { 0x341, 2, 0, 0, 0, 0x98c },
    { 0x301, 2, 0, 0, 0, 0x9ec },
    { 0x2c1, 2, 1, 0, 0, 0x0 },
    { 0x41, 2, 1, 0, 0, 0x8 },
    { 0x9840, 2, 1, 0, 0, 0x30 },
    { 0x9e80, 2, 1, 0, 0, 0x30 },
    { 0xa480, 2, 1, 0, 0, 0x30 },
    { 0xadc0, 2, 0, 0, 0, 0xb10 },
    { 0xae00, 2, 0, 0, 0, 0xb10 },
    { 0xae40, 2, 1, 0, 0, 0x38 },
    { 0xae80, 2, 1, 0, 0, 0x38 },
};

// File 0x0023ac. data.
extern "C" __attribute__((section(".rodata.seqeditor_records_data")))
const uint32_t seqeditor_records_data[] = {
    0x00000000u,
};

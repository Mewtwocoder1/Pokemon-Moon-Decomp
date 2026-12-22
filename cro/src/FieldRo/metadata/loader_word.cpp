#include <stdint.h>

// A loader destination starts empty on disk. The text layout lists the file
// offset of each instance. The corresponding patch supplies the runtime value.
extern "C" __attribute__((section(".rodata.field_ro_loader_word")))
const uint32_t field_ro_loader_word = 0;

#include <stdint.h>

// The link places this destination beyond the branch range so GNU ld emits
// an ARM veneer. The CRO loader binds the extracted veneer's address slot.
extern "C" uint32_t cro_import_target(uint32_t, uint32_t, uint32_t, uint32_t);

extern "C" uint32_t cro_import_entry(uint32_t first, uint32_t second, uint32_t third, uint32_t fourth)
{
    return cro_import_target(first, second, third, fourth);
}

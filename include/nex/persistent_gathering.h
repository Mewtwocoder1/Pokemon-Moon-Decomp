#ifndef NEX_PERSISTENT_GATHERING_H
#define NEX_PERSISTENT_GATHERING_H

#include <stdint.h>

struct nex_persistent_gathering {
    uint8_t unknown_00[0x40];
    const uint32_t *attributes_begin;
    const uint32_t *attributes_end;
};

uint32_t nex_persistent_gathering_get_attribute(
    const struct nex_persistent_gathering *gathering, unsigned int index);

#endif

#ifndef PML_CORE_PARAM_H
#define PML_CORE_PARAM_H

#include <stdint.h>

struct pokemon_core_data;

struct pokemon_core {
    uint8_t unknown_00[0x0c];
    struct pokemon_core_data *data;
};

uint32_t pokemon_core_get_form_no(const struct pokemon_core *core);

#endif

#ifndef PRINT_HANGUL_COMPOSER_H
#define PRINT_HANGUL_COMPOSER_H

#include <stdbool.h>
#include <stdint.h>

struct font;

enum { HANGUL_COMPOSITION_CAPACITY = 6 };

struct hangul_composer {
    const struct font *font;
    uint16_t composition[HANGUL_COMPOSITION_CAPACITY];
    uint16_t input_codes[HANGUL_COMPOSITION_CAPACITY];
    uint16_t composition_count;
};

uint16_t hangul_composer_get_composition_char(const struct hangul_composer *composer);
bool hangul_composer_has_composition_char(const struct hangul_composer *composer);

#endif

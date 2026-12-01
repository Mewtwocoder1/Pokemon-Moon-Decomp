#ifndef APP_STRBUF_H
#define APP_STRBUF_H

#include <stdint.h>

struct save_strbuf {
    uint8_t unknown_00[4];
    uint16_t *text;
    uint16_t capacity;
    uint16_t length;
    uint8_t initialized;
};

#endif

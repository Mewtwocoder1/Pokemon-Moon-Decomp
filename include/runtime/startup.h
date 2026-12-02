#ifndef RUNTIME_STARTUP_H
#define RUNTIME_STARTUP_H
#include <stdint.h>

/* VA 0x00100024, dump/content0.game/exefs/.code offset 0x24. */
void runtime_clear_bss(void);

/* VA 0x0010693c, dump/content0.game/exefs/.code offset 0x693c. */
int32_t runtime_init_services(void);

#endif

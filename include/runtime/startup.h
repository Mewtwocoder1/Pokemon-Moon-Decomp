#ifndef RUNTIME_STARTUP_H
#define RUNTIME_STARTUP_H
#include <stdint.h>

/* VA 0x00100024, code.bin offset 0x24. */
void runtime_clear_bss(void);

/* VA 0x0010693c, code.bin offset 0x693c. */
int32_t runtime_init_services(void);

#endif

#ifdef NON_MATCHING

#include <stdint.h>

#include "runtime/locale.h"

struct runtime_locale_state {
    uint32_t unknown_00;
    const uint8_t *character_classes;
    uint32_t unknown_08;
    const void *locale_table;
};

extern struct runtime_locale_state *runtime_get_locale_state(void);
extern const uint8_t *runtime_get_ctype_class_table(unsigned category, const char *locale);
extern const void *runtime_get_locale_table(unsigned category, const char *locale);

// UNMATCHED (needs heavy pass)
void runtime_init_locale_tables(void)
{
    struct runtime_locale_state *state = runtime_get_locale_state();

    state->character_classes = runtime_get_ctype_class_table(0, 0) + 1;
    state->locale_table = runtime_get_locale_table(0, 0);
}

#endif

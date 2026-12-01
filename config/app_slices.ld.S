#ifdef APP_CHECK_ADDRESSES
#define APP_SLICE(start, length, symbol) ASSERT(symbol == (0x00100000 + start), #symbol)
#else
#define APP_SLICE(start, length, symbol) \
    KEEP(*(.reference.before_ ## symbol)) \
    . = start; KEEP(*(.text.symbol)) \
    ASSERT(DEFINED(comparison_drafts) || ABSOLUTE(.) == 0x00100000 + start + length, #symbol); \
    . = start + length;
#endif
#define APP_BLOCK(start, length, symbol) APP_SLICE(start, length, symbol)
#include "app_slices.def"
#undef APP_BLOCK

#ifdef APP_CHECK_ADDRESSES
#define DATA_SLICE(start, length, symbol, region) ASSERT(symbol == (0x00100000 + start), #symbol)
#else
#define DATA_SLICE(start, length, symbol, region) \
    KEEP(*(.reference.before_ ## symbol)) \
    . = start; KEEP(*(.region.symbol)) \
    ASSERT(ABSOLUTE(.) == 0x00100000 + start + length, #symbol); \
    . = start + length;
#endif
#include "data_slices.def"
#undef DATA_SLICE

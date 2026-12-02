@ Copy only the gaps between the reconstructed routines.
.set app_previous_end, 0
.macro app_gap start, length, symbol
    .section .reference.before_\symbol, "ax", %progbits
    .if \start < app_previous_end
        .error "overlapping reconstructed slices"
    .endif
    .if \start > app_previous_end
        .incbin "dump/content0.game/exefs/.code", app_previous_end, \start - app_previous_end
    .endif
    .set app_previous_end, \start + \length
.endm
#define APP_SLICE(start, length, symbol) app_gap start, length, symbol
#define APP_BLOCK(start, length, symbol) APP_SLICE(start, length, symbol)
#include "../config/app_slices.def"
#define DATA_SLICE(start, length, symbol, region) app_gap start, length, symbol
#include "../config/data_slices.def"
#undef DATA_SLICE
#undef APP_BLOCK
#undef APP_SLICE
.section .reference.tail, "ax", %progbits
.incbin "dump/content0.game/exefs/.code", app_previous_end, 0x573000 - app_previous_end

#include "initialized_data.S"
#include "stack_dispatch_data.S"

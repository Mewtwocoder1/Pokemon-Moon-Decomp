OUTPUT_FORMAT("elf32-littlearm")
OUTPUT_ARCH(arm)

MEMORY
{
    TEXT (rx)  : ORIGIN = 0x00100000, LENGTH = 0x4957a0
    RODATA (r) : ORIGIN = 0x00596000, LENGTH = 0x09fe88
    DATA (rw)  : ORIGIN = 0x00636000, LENGTH = 0x03c430
    BSS (rw)   : ORIGIN = 0x00672430, LENGTH = 0x0300f4
}

image_entry = ORIGIN(TEXT);
__bss_start = ORIGIN(BSS);
__bss_end = ORIGIN(BSS) + LENGTH(BSS);

SECTIONS
{
    .startup_bss 0x00100024 : { KEEP(*startup.o(.text .text.*)) } > TEXT
    .text : { *(.text .text.*) } > TEXT
    .rodata : { *(.rodata .rodata.*) } > RODATA
    .data : { *(.data .data.*) } > DATA
    .bss (NOLOAD) : { *(.bss .bss.*) *(COMMON) } > BSS
}

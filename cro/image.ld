OUTPUT_FORMAT("elf32-littlearm")
OUTPUT_ARCH(arm)

SECTIONS
{
    .cro 0 : { KEEP(*(.cro)) }
    /DISCARD/ : { *(.ARM.attributes) *(.comment) *(.note.GNU-stack) }
}

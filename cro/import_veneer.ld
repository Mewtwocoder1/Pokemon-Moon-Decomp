OUTPUT_FORMAT("elf32-littlearm")
OUTPUT_ARCH(arm)
ENTRY(cro_import_entry)

SECTIONS
{
    .text 0 : { KEEP(*(i.cro_import_entry)) }
    /DISCARD/ : { *(*) }
}

cro_import_target = 0x04000000;

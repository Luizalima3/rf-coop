INPUT(symbols/NTSC-U.txt)
MEMORY
{
    /* RAM locations for injected code */
    rf_hook : ORIGIN = 0x80408000, LENGTH = 0x2000
    rf_frame_hook : ORIGIN = 0x80408A00, LENGTH = 0x200
}
SECTIONS
{
    /* Codecave: rf_hook (cave C do spawn, 0x80408000) */
    .rf_hook :
    {
        .config/output/object_files/main.o(.text)
        .config/output/object_files/main.o(.rodata)
        .config/output/object_files/main.o(.rodata*)
        .config/output/object_files/main.o(.data)
        .config/output/object_files/main.o(.bss)
        .config/output/object_files/main.o(.sdata)
        .config/output/object_files/main.o(.sbss)
        .config/output/object_files/main.o(.scommon)
    } > rf_hook
    /* Codecave: rf_frame_hook (hook do Raguna, 0x80408A00) */
    .rf_frame_hook :
    {
        .config/output/object_files/rf_frame_hook.o(.text)
        .config/output/object_files/rf_frame_hook.o(.rodata)
        .config/output/object_files/rf_frame_hook.o(.rodata*)
        .config/output/object_files/rf_frame_hook.o(.data)
        .config/output/object_files/rf_frame_hook.o(.bss)
        .config/output/object_files/rf_frame_hook.o(.sdata)
        .config/output/object_files/rf_frame_hook.o(.sbss)
        .config/output/object_files/rf_frame_hook.o(.scommon)
        *(.text)
        *(.branch_lt)
    } > rf_frame_hook
    /DISCARD/ :
    {
        *(.comment)
        *(.pdr)
        *(.mdebug)
        *(.reginfo)
        *(.MIPS.abiflags)
        *(.eh_frame)
        *(.gnu.attributes)
    }
}

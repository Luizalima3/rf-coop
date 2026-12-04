/*
 * link_hook.ld — Linker script para hook trampoline
 * 
 * Gera ELF que pode ser convertido para binário e injetado na CODE_CAVE (0x80408000)
 */

ENTRY(trampoline_main)

SECTIONS
{
    /* Base da CODE_CAVE no Wii */
    . = 0x80408000;
    
    /* Seção .text — código do trampoline + hook_main */
    .text : {
        *(.text)
        . = ALIGN(4);
    }
    
    /* Seção .data — patch bytes, instrução original */
    .data : {
        *(.data)
        . = ALIGN(4);
    }
    
    /* Seção .rodata se houver */
    .rodata : {
        *(.rodata)
        . = ALIGN(4);
    }
    
    /* BSS se houver */
    .bss : {
        *(.bss)
        . = ALIGN(4);
    }
    
    _end = .;
}
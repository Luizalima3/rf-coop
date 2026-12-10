/* linker script — posiciona módulo em 0x80408A00 (cave candidata, a validar dinamicamente) */
ENTRY(p2_update_hook)

SECTIONS
{
  . = 0x80408A00;
  .text : {
      *(.text*)
      *(.rodata*)
  }
  .data : {
      *(.data*)
      *(.bss*)
      *(COMMON)
  }
  /DISCARD/ : { *(.comment) *(.note*) *(.eh_frame) }
}

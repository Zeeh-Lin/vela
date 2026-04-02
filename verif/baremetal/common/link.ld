ENTRY(_start)

MEMORY
{
  RAM (rwx) : ORIGIN = 0x80000000, LENGTH = 0x0000ff00
  SIG (rw)  : ORIGIN = 0x8000ff00, LENGTH = 0x00000100
}

__stack_top = ORIGIN(SIG) + LENGTH(SIG);

SECTIONS
{
  .text : ALIGN(4)
  {
    KEEP(*(.text.start))
    *(.text .text.*)
    *(.rodata .rodata.*)
  } > RAM

  .data : ALIGN(4)
  {
    __data_start = .;
    *(.data .data.*)
    __data_end = .;
  } > RAM

  .bss (NOLOAD) : ALIGN(4)
  {
    __bss_start = .;
    *(.bss .bss.*)
    *(COMMON)
    __bss_end = .;
  } > RAM

  .signature (NOLOAD) : ALIGN(4)
  {
    KEEP(*(.signature))
  } > SIG

  /DISCARD/ :
  {
    *(.comment)
    *(.eh_frame)
    *(.riscv.attributes)
  }
}

ASSERT(__bss_end <= ORIGIN(SIG), "Program RAM overlaps signature region")

// ===== 8022c2b0 FUN_8022c2b0 =====

ulonglong FUN_8022c2b0(void)

{
  uint in_MSR;
  
  return CONCAT44(in_MSR >> 0xf,in_MSR) & 0x1ffff7fff;
}

// ===== 8022c2c4 FUN_8022c2c4 =====

ulonglong FUN_8022c2c4(void)

{
  uint in_MSR;
  
  return CONCAT44(in_MSR >> 0xf,in_MSR) & 0x1ffffffff | 0x8000;
}

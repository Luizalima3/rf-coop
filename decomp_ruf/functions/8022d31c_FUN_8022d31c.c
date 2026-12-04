// ===== 8022d31c FUN_8022d31c =====

uint FUN_8022d31c(void)

{
  uint in_MSR;
  
  returnFromInterrupt(in_MSR,in_MSR & 0xffffffcf);
  return in_MSR & 0xffffffcf;
}

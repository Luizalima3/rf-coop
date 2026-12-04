// ===== 801a04c4 FUN_801a04c4 =====

undefined4 FUN_801a04c4(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x142);
  if (cVar1 == '\x01') {
    return 0xffffffff;
  }
  if (cVar1 == '\x02') {
    return 0x3d;
  }
  if (cVar1 == '\x04') {
    return 0x42;
  }
  if (cVar1 == '\v') {
    return 0x46;
  }
  if ((cVar1 == '\b') || (cVar1 == '\t')) {
    return 0x3c;
  }
  if (cVar1 == '\n') {
    return 0x45;
  }
  return 0xffffffff;
}

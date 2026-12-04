// ===== 8030c5bc FUN_8030c5bc =====

void FUN_8030c5bc(int param_1,uint param_2)

{
  uint uVar1;
  
  if ((int)param_2 < 0x80) {
    uVar1 = param_2 & ~((int)param_2 >> 0x1f);
  }
  else {
    uVar1 = 0x7f;
  }
  if (uVar1 == *(byte *)(param_1 + 0xa3)) {
    return;
  }
  *(char *)(param_1 + 0xa3) = (char)uVar1;
  *(byte *)(param_1 + 0xa2) = *(byte *)(param_1 + 0xa2) | 0x80;
  return;
}

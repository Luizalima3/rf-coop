// ===== 8026d278 FUN_8026d278 =====

int FUN_8026d278(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = ((int)param_2 >> 0x1f ^ param_2) - ((int)param_2 >> 0x1f);
  FUN_8022c2b0();
  uVar1 = ~(iVar2 - 1U) & (iVar2 + *(int *)(param_1 + 0x3c)) - 1U;
  if (*(uint *)(param_1 + 0x40) < uVar1) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(uint *)(param_1 + 0x40) - uVar1;
  }
  FUN_8022c2d8();
  return iVar2;
}

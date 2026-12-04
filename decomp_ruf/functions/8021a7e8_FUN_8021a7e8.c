// ===== 8021a7e8 FUN_8021a7e8 =====

uint FUN_8021a7e8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_8021a650(param_1,param_2);
    sVar1 = *(short *)(iVar2 + 4);
    if (sVar1 == -1) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_80218678(param_1);
      iVar2 = (int)*(char *)(*(int *)(iVar2 + 0x3e4) + sVar1 * 0x10 + 0x12);
      uVar3 = (-iVar2 - 1U | iVar2 + 1U) >> 0x1f;
    }
  }
  return uVar3;
}

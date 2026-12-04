// ===== 8030e9d4 FUN_8030e9d4 =====

int FUN_8030e9d4(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else if ((int)param_2 < 0) {
    iVar1 = 0;
  }
  else if (param_2 < *(uint *)(iVar1 + 8)) {
    iVar1 = iVar1 + param_2 * 0xc;
    iVar1 = FUN_8030e93c(*(uint *)(iVar1 + 0xc) >> 0x18,*(int *)(iVar1 + 0x10),param_1[1]);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}

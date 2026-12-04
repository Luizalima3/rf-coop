// ===== 801d9978 FUN_801d9978 =====

void FUN_801d9978(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) && (uVar2 = param_1[0x52], -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))) &&
     ((param_2 != 1 || (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f))))) {
    iVar1 = 9;
    do {
      if (param_2 == 0) {
        FUN_800a25e4((int)(param_1 + 0x9f),iVar1);
      }
      else {
        FUN_800a2560((double)FLOAT_805760dc,param_1 + 0x9f,iVar1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x23);
  }
  return;
}

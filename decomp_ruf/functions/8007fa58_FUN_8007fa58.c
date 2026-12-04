// ===== 8007fa58 FUN_8007fa58 =====

void FUN_8007fa58(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if ((((iVar1 == 0) && (uVar2 = param_1[0x52], -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))) &&
      ((param_3 != 1 || (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f))))) &&
     (iVar1 = param_1[0xbf] + param_2 * 0x24, *(int *)(iVar1 + 8) != 0)) {
    iVar4 = 0;
    do {
      iVar3 = (int)*(char *)(iVar1 + iVar4 + 0xc);
      if (iVar3 != -1) {
        if (param_3 == 0) {
          FUN_800a25e4((int)(param_1 + 0x9f),iVar3);
        }
        else {
          FUN_800a2560((double)*(float *)(iVar1 + 0x10),param_1 + 0x9f,iVar3);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
  }
  return;
}

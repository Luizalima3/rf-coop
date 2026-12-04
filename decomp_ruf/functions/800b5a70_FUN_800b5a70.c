// ===== 800b5a70 FUN_800b5a70 =====

void FUN_800b5a70(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = *param_3;
  iVar3 = 0;
  iVar5 = 0xb3;
  iVar4 = DAT_8057073c;
  do {
    if (iVar4 < 0) {
      iVar4 = 0xb3;
    }
    if ((&DAT_8049e610)[iVar4 * 4] != 0) {
      if (param_2 <= iVar3) {
        iVar1 = *param_3 - iVar2;
        iVar2 = iVar2 + -1;
        iVar1 = iVar1 * 0xc;
        *(undefined4 *)(param_4 + iVar1) = (&DAT_8049e614)[iVar4 * 4];
        iVar1 = param_4 + iVar1;
        *(undefined4 *)(iVar1 + 4) = (&DAT_8049e618)[iVar4 * 4];
        *(undefined4 *)(iVar1 + 8) = (&DAT_8049e61c)[iVar4 * 4];
        if (iVar2 < 1) {
          return;
        }
      }
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + -1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *param_3 = *param_3 - iVar2;
  return;
}

// ===== 80197454 FUN_80197454 =====

void FUN_80197454(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar5 = param_1[4];
  for (iVar6 = 0; iVar6 < param_1[3]; iVar6 = iVar6 + 1) {
    piVar1 = (int *)(param_1[0xb] + iVar4);
    iVar4 = iVar4 + 4;
    *(undefined4 *)(*piVar1 + 0x54) = 0;
  }
  iVar6 = 0;
  for (iVar4 = 0; iVar4 < *param_1; iVar4 = iVar4 + 1) {
    uVar3 = FUN_801894d8(param_1,iVar4);
    iVar2 = iVar6 + iVar5 * 4;
    iVar6 = iVar6 + 4;
    *(undefined4 *)(*(int *)(param_1[0xb] + iVar2) + 0x54) = uVar3;
  }
  return;
}

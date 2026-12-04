// ===== 8022f068 FUN_8022f068 =====

void FUN_8022f068(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2e0);
  piVar1 = *(int **)(param_1 + 0x2dc);
  iVar3 = *(int *)(param_1 + 0x2e4);
  if (iVar2 == 0) {
    piVar1[1] = iVar3;
  }
  else {
    *(int *)(iVar2 + 0x2e4) = iVar3;
  }
  if (iVar3 == 0) {
    *piVar1 = iVar2;
  }
  else {
    *(int *)(iVar3 + 0x2e0) = iVar2;
  }
  if (*piVar1 == 0) {
    DAT_80571510 = DAT_80571510 & ~(1 << 0x1f - *(int *)(param_1 + 0x2d0));
  }
  *(undefined4 *)(param_1 + 0x2dc) = 0;
  return;
}

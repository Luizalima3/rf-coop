// ===== 8022ffe4 FUN_8022ffe4 =====

void FUN_8022ffe4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar1 = DAT_800000e4;
  *(undefined2 *)(DAT_800000e4 + 0x2c8) = 4;
  *(int **)(iVar1 + 0x2dc) = param_1;
  for (iVar3 = *param_1; (iVar3 != 0 && (*(int *)(iVar3 + 0x2d0) <= *(int *)(iVar1 + 0x2d0)));
      iVar3 = *(int *)(iVar3 + 0x2e0)) {
  }
  if (iVar3 == 0) {
    iVar3 = param_1[1];
    if (iVar3 == 0) {
      *param_1 = iVar1;
    }
    else {
      *(int *)(iVar3 + 0x2e0) = iVar1;
    }
    *(int *)(iVar1 + 0x2e4) = iVar3;
    *(undefined4 *)(iVar1 + 0x2e0) = 0;
    param_1[1] = iVar1;
  }
  else {
    *(int *)(iVar1 + 0x2e0) = iVar3;
    iVar2 = *(int *)(iVar3 + 0x2e4);
    *(int *)(iVar3 + 0x2e4) = iVar1;
    *(int *)(iVar1 + 0x2e4) = iVar2;
    if (iVar2 == 0) {
      *param_1 = iVar1;
    }
    else {
      *(int *)(iVar2 + 0x2e0) = iVar1;
    }
  }
  DAT_8057150c = 1;
  FUN_8022f310(0);
  FUN_8022c2d8();
  return;
}

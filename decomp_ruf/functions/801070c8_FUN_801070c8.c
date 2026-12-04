// ===== 801070c8 FUN_801070c8 =====

undefined4 FUN_801070c8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x98) -
          *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x1c);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  FUN_801ed110(param_1[0x10],uVar2);
  FUN_801ec6bc((int *)param_1[0x10],param_1);
  return 1;
}

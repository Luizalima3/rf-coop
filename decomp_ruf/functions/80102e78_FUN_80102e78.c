// ===== 80102e78 FUN_80102e78 =====

undefined4 FUN_80102e78(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 3;
  iVar3 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x194);
  iVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x118);
  if (0 < iVar1 - iVar3) {
    uVar2 = 4;
  }
  if (iVar1 != iVar3) {
    FUN_801ed110(param_1[0x10],uVar2);
    FUN_801ec6bc((int *)param_1[0x10],param_1);
  }
  return 1;
}

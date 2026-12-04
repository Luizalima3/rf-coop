// ===== 8022fa78 FUN_8022fa78 =====

undefined4 FUN_8022fa78(int param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_8022c2b0();
  if ((((*(ushort *)(param_1 + 0x2ca) & 1) == 0) && (*(short *)(param_1 + 0x2c8) != 8)) &&
     (*(int *)(param_1 + 0x2e8) == 0)) {
    FUN_8022ffe4((int *)(param_1 + 0x2e8));
    if (*(short *)(param_1 + 0x2c8) == 0) {
      bVar1 = false;
    }
    else {
      for (iVar3 = DAT_800000dc; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x2fc)) {
        if (param_1 == iVar3) {
          bVar1 = true;
          goto LAB_8022fb0c;
        }
      }
      bVar1 = false;
    }
LAB_8022fb0c:
    if (!bVar1) {
      FUN_8022c2d8();
      return 0;
    }
  }
  if (*(short *)(param_1 + 0x2c8) == 8) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x2d8);
    }
    iVar3 = *(int *)(param_1 + 0x2fc);
    iVar4 = *(int *)(param_1 + 0x300);
    if (iVar3 == 0) {
      DAT_800000e0 = iVar4;
    }
    else {
      *(int *)(iVar3 + 0x300) = iVar4;
    }
    if (iVar4 == 0) {
      DAT_800000dc = iVar3;
    }
    else {
      *(int *)(iVar4 + 0x2fc) = iVar3;
    }
    *(undefined2 *)(param_1 + 0x2c8) = 0;
    FUN_8022c2d8();
    uVar2 = 1;
  }
  else {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}

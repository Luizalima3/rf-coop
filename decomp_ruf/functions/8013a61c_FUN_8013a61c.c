// ===== 8013a61c FUN_8013a61c =====

void FUN_8013a61c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  piVar1 = (int *)FUN_8013a760(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x584));
    FUN_80119ffc(param_1 + 0x198,uVar2);
  }
  uVar5 = *(uint *)(param_1 + 0x5f0);
  iVar6 = *(int *)(param_1 + 0x584);
  if (*(int *)(param_1 + 0x580) == 0) {
    iVar3 = FUN_800a7528(uVar5,iVar6 + 1);
    iVar6 = FUN_800a74e4(uVar5,iVar6 + 1);
    uVar5 = 0;
    if (iVar3 == 0xc) {
      iVar6 = FUN_8014da9c(0xc,0xd);
      if (iVar6 == 0) {
        iVar6 = FUN_8014da9c(0xd,0xd);
        if (iVar6 != 0) {
          uVar5 = 1;
        }
      }
      else {
        FUN_8014da9c(0xd,0xd);
        uVar5 = 1;
      }
    }
    else {
      if (0 < iVar3) {
        uVar5 = FUN_8014da9c(iVar3,0xd);
      }
      if (-1 < iVar6) {
        uVar4 = FUN_8014db4c(iVar6,4);
        uVar5 = uVar5 | uVar4;
      }
    }
    if (uVar5 == 0) {
      *(undefined4 *)(DAT_80571398 + 0x11c) = 0xffffffff;
    }
    else {
      *(int *)(DAT_80571398 + 0x11c) = *(int *)(param_1 + 0x5f0) * 0x1e + *(int *)(param_1 + 0x584);
    }
  }
  return;
}

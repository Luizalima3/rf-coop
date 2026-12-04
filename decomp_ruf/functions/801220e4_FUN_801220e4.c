// ===== 801220e4 FUN_801220e4 =====

int FUN_801220e4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_803630ec;
    FUN_801972a4(param_1);
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x38); uVar2 = uVar2 + 1) {
      iVar1 = *(int *)(param_1 + 0x34) + iVar3;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      FUN_80161ac4(iVar1);
      iVar3 = iVar3 + 0xd0;
    }
    FUN_80255794(*(int *)(param_1 + 0x34),FUN_801221f8,FUN_80122258,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
    if ((undefined4 *)(param_1 + 0x1a8) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x30c) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x1a8));
      if ((undefined4 *)(param_1 + 0x1a8) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x1a8),0);
      }
    }
    if ((undefined4 *)(param_1 + 0x40) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x1a4) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x40));
      if ((undefined4 *)(param_1 + 0x40) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x40),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}

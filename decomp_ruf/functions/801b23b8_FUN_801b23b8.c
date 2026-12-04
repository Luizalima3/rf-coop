// ===== 801b23b8 FUN_801b23b8 =====

void FUN_801b23b8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_803724b8;
  *(undefined4 *)(param_1 + 0x38) = DAT_803724b4;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_803724bc;
  *(undefined4 *)(param_1 + 0x6e8) = 0x1e;
  FUN_801b2dd4(param_1);
  FUN_8010a74c(-0x7fb46260,0x1116);
  iVar2 = FUN_801b0c80();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x16c) = 0;
  }
  return;
}

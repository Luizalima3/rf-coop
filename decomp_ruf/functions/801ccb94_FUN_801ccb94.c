// ===== 801ccb94 FUN_801ccb94 =====

void FUN_801ccb94(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xed0) + 1;
  *(int *)(param_1 + 0xed0) = iVar1;
  if (*(int *)(param_1 + 0xed4) <= iVar1) {
    *(undefined4 *)(param_1 + 0xed0) = 0;
    FUN_8010a74c(-0x7fb46260,0xfbe);
  }
  iVar1 = FUN_801cfa98(param_1);
  if ((0 < iVar1) &&
     (iVar1 = *(int *)(param_1 + 0xed8) + 1, *(int *)(param_1 + 0xed8) = iVar1,
     *(int *)(param_1 + 0xedc) <= iVar1)) {
    *(undefined4 *)(param_1 + 0xed8) = 0;
    FUN_8010a74c(-0x7fb46260,0xfc7);
  }
  return;
}

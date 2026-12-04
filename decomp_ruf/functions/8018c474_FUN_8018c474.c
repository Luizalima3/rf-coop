// ===== 8018c474 FUN_8018c474 =====

undefined4 FUN_8018c474(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x84) + -1;
  *(int *)(param_1 + 0x84) = iVar1;
  if (iVar1 == 0) {
    iVar1 = FUN_8018ceb4(param_1);
    if (iVar1 == 0) {
      FUN_8018d5ec(param_1,3);
      FUN_8010a74c(-0x7fb46260,0x10b2);
    }
    else if (iVar1 == 1) {
      FUN_8018d5ec(param_1,2);
      FUN_8010a74c(-0x7fb46260,0x10b2);
    }
    else {
      FUN_8010a74c(-0x7fb46260,0x10b3);
    }
  }
  else if (iVar1 == -0xf) {
    FUN_8018d1e8(param_1,2,0,0);
    FUN_8018d1c8(param_1);
  }
  return 1;
}

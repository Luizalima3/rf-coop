// ===== 801d6b1c FUN_801d6b1c =====

undefined4 FUN_801d6b1c(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_801d5868(param_1);
  }
  if ((*(int *)(param_1 + 0x70) < 0xc) || (0x1a < *(int *)(param_1 + 0x70))) {
    FUN_801d55cc((double)FLOAT_8057600c,param_1);
  }
  else {
    iVar1 = FUN_801d55f8(param_1);
    FUN_801d55cc((double)*(float *)(iVar1 + 0x18),param_1);
  }
  if (*(int *)(param_1 + 0x70) == 0xb) {
    pfVar2 = (float *)FUN_801d55e4(param_1);
    FUN_8010a794(-0x7fb46260,0x23f4,pfVar2);
  }
  if (*(int *)(param_1 + 0x70) == 0x1b) {
    pfVar2 = (float *)FUN_801d55e4(param_1);
    FUN_8010a794(-0x7fb46260,0x23f5,pfVar2);
  }
  if ((*(int *)(param_1 + 0x70) < 0xb) || (0x15 < *(int *)(param_1 + 0x70))) {
    FUN_801d561c(param_1,1);
  }
  else {
    FUN_801d5610(param_1,1);
  }
  FUN_801d594c(param_1);
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  return 1;
}

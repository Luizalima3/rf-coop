// ===== 8010fc8c FUN_8010fc8c =====

void FUN_8010fc8c(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  
  iVar2 = FUN_80097da4();
  fVar1 = FLOAT_80574124;
  iVar2 = *(int *)(iVar2 + 0x4c);
  *param_1 = *(undefined4 *)(iVar2 + 0x74);
  param_1[1] = *(undefined4 *)(iVar2 + 0x78);
  param_1[2] = *(undefined4 *)(iVar2 + 0x7c);
  param_1[1] = fVar1;
  return;
}

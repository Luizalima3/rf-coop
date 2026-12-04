// ===== 801d6eec FUN_801d6eec =====

/* WARNING: Removing unreachable block (ram,0x801d6f8c) */
/* WARNING: Removing unreachable block (ram,0x801d6efc) */

void FUN_801d6eec(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  FUN_801d5530(param_1);
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (*(int *)(param_1 + 0x68) == 0) {
    FUN_801d5548((double)FLOAT_80576058,param_1);
    *(undefined4 *)(param_1 + 0x70) = 0xf;
  }
  pfVar1 = (float *)FUN_801d55f8(param_1);
  dVar3 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_1);
  FUN_801d5560((double)*(float *)(iVar2 + 0x20),dVar3,param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  pfVar1 = (float *)FUN_801d55e4(param_1);
  FUN_8010a794(-0x7fb46260,0x23f8,pfVar1);
  return;
}

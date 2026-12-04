// ===== 801d67f0 FUN_801d67f0 =====

/* WARNING: Removing unreachable block (ram,0x801d6830) */
/* WARNING: Removing unreachable block (ram,0x801d6800) */

undefined4 FUN_801d67f0(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  pfVar1 = (float *)FUN_801d55f8(param_1);
  dVar3 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_1);
  FUN_801d5560((double)*(float *)(iVar2 + 0x10),dVar3,param_1);
  return 1;
}

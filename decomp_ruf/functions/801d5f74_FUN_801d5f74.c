// ===== 801d5f74 FUN_801d5f74 =====

/* WARNING: Removing unreachable block (ram,0x801d5fb4) */
/* WARNING: Removing unreachable block (ram,0x801d5f84) */

undefined4 FUN_801d5f74(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  
  pfVar1 = (float *)FUN_801d55f8(param_1);
  dVar3 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_1);
  FUN_801d5560((double)*(float *)(iVar2 + 8),dVar3,param_1);
  return 1;
}

// ===== 801d5e98 FUN_801d5e98 =====

/* WARNING: Removing unreachable block (ram,0x801d5f04) */
/* WARNING: Removing unreachable block (ram,0x801d5ea8) */

undefined4
FUN_801d5e98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  float *pfVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  
  pfVar1 = (float *)FUN_801d55f8(param_9);
  dVar4 = (double)*pfVar1;
  iVar2 = FUN_801d55f8(param_9);
  uVar3 = FUN_801d5560((double)*(float *)(iVar2 + 4),dVar4,param_9);
  *(int *)(param_9 + 0x70) = *(int *)(param_9 + 0x70) + 1;
  FUN_801d5628(uVar3,dVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x84,0x1d,
               (float *)&DAT_804890c8,1,0);
  return 1;
}

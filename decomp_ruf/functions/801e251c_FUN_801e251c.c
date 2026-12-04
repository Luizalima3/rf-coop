// ===== 801e251c FUN_801e251c =====

/* WARNING: Removing unreachable block (ram,0x801e265c) */
/* WARNING: Removing unreachable block (ram,0x801e252c) */

void FUN_801e251c(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  double dVar6;
  
  piVar5 = (int *)*param_1;
  uVar1 = (**(code **)(param_1[9] + 0x34))();
  (**(code **)(*piVar5 + 0x54))((double)FLOAT_80576208,piVar5,uVar1,1,0);
  (**(code **)(param_1[9] + 0x2c))(param_1);
  (**(code **)(param_1[9] + 0x30))(param_1);
  dVar6 = FUN_801ddb00(param_1,1);
  dVar6 = (double)(float)((double)FLOAT_805762ec * dVar6);
  puVar2 = (undefined4 *)FUN_801ddae8(param_1);
  iVar3 = (**(code **)(param_1[9] + 0x2c))(param_1);
  FUN_801dda74((double)FLOAT_80576200,dVar6,param_1,iVar3,puVar2,&DAT_804890c8);
  puVar2 = (undefined4 *)FUN_801ddae8(param_1);
  iVar3 = (**(code **)(param_1[9] + 0x30))(param_1);
  FUN_801dda74((double)FLOAT_80576200,dVar6,param_1,iVar3,puVar2,&DAT_804890c8);
  FUN_801dd990(dVar6,(int)param_1);
  pfVar4 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x2399,pfVar4);
  pfVar4 = (float *)FUN_801ddaf4(param_1);
  FUN_801dc4f0(pfVar4);
  return;
}

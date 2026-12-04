// ===== 801e11cc FUN_801e11cc =====

/* WARNING: Removing unreachable block (ram,0x801e12b0) */
/* WARNING: Removing unreachable block (ram,0x801e11dc) */

void FUN_801e11cc(int *param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  double dVar3;
  
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,0,1,0);
  FUN_801dd9dc((double)FLOAT_80576280,(int)param_1);
  dVar3 = FUN_801ddb00(param_1,0);
  dVar3 = (double)(float)((double)FLOAT_805762c8 * dVar3);
  puVar1 = (undefined4 *)FUN_801ddae8(param_1);
  FUN_801dda74((double)FLOAT_80576200,dVar3,param_1,100,puVar1,&DAT_804890c8);
  puVar1 = (undefined4 *)FUN_801ddae8(param_1);
  FUN_801dda74((double)FLOAT_80576204,dVar3,param_1,0x70,puVar1,&DAT_804890c8);
  pfVar2 = (float *)FUN_801ddaf4(param_1);
  FUN_801dc4b4(0x2397,pfVar2);
  pfVar2 = (float *)FUN_801ddae8(param_1);
  FUN_801dc4b4(0x2399,pfVar2);
  FUN_801dd990(dVar3,(int)param_1);
  return;
}

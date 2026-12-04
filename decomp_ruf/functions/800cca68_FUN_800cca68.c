// ===== 800cca68 FUN_800cca68 =====

/* WARNING: Removing unreachable block (ram,0x800ccaa8) */
/* WARNING: Removing unreachable block (ram,0x800cca78) */

double FUN_800cca68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined4 *param_9,undefined2 param_10)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_800cc60c((int)param_9);
  dVar3 = dVar2;
  puVar1 = (undefined4 *)FUN_800cb948(param_9);
  dVar2 = (double)FUN_80079cd4(dVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                               param_10);
  return (double)(float)(dVar2 * dVar3);
}

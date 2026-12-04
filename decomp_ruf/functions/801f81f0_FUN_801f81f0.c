// ===== 801f81f0 FUN_801f81f0 =====

/* WARNING: Removing unreachable block (ram,0x801f82b8) */
/* WARNING: Removing unreachable block (ram,0x801f82b0) */
/* WARNING: Removing unreachable block (ram,0x801f8208) */
/* WARNING: Removing unreachable block (ram,0x801f8200) */

double FUN_801f81f0(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int param_9)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_8057663c;
  uVar1 = FUN_801f8428(param_9);
  if (uVar1 == 0) {
    uVar1 = FUN_800d56bc(param_9);
    for (uVar2 = 0; uVar2 < uVar1; uVar2 = uVar2 + 1) {
      param_1 = FUN_801f8054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,uVar2);
      dVar5 = (double)(float)(dVar5 + param_1);
      if (uVar2 + 1 < uVar1) {
        param_1 = (double)(**(code **)(*(int *)(param_9 + 0x738) + 0x1c))(param_9);
        dVar5 = (double)(float)(dVar5 + param_1);
      }
    }
  }
  else {
    dVar5 = FUN_801f80f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  dVar3 = FUN_800d5a2c(param_9);
  dVar4 = FUN_800d5a40(param_9);
  return (double)(float)((double)(float)(dVar4 - dVar5) * (double)FLOAT_80576640 + dVar3);
}

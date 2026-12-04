// ===== 801f80f8 FUN_801f80f8 =====

/* WARNING: Removing unreachable block (ram,0x801f81cc) */
/* WARNING: Removing unreachable block (ram,0x801f81c4) */
/* WARNING: Removing unreachable block (ram,0x801f8110) */
/* WARNING: Removing unreachable block (ram,0x801f8108) */

double FUN_801f80f8(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   int param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  
  uVar1 = FUN_800d56bc(param_9);
  if (uVar1 == 0) {
    dVar4 = FUN_800d59f8(param_9);
    dVar4 = FUN_800d5a48(dVar4);
  }
  else {
    dVar4 = (double)FLOAT_8057663c;
    for (uVar3 = 0; uVar3 < uVar1; uVar3 = uVar3 + 1) {
      param_1 = FUN_801f8054(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,uVar3);
      dVar5 = param_1;
      uVar2 = FUN_801f8428(param_9);
      if (uVar2 == 0) {
        dVar5 = (double)(float)(dVar4 + dVar5);
        if (uVar3 + 1 < uVar1) {
          param_1 = (double)(**(code **)(*(int *)(param_9 + 0x738) + 0x1c))(param_9);
          dVar5 = (double)(float)(dVar5 + param_1);
        }
      }
      else if (dVar5 <= dVar4) {
        dVar5 = dVar4;
      }
      dVar4 = dVar5;
    }
  }
  return dVar4;
}

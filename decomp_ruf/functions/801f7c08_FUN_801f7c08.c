// ===== 801f7c08 FUN_801f7c08 =====

/* WARNING: Removing unreachable block (ram,0x801f7c94) */
/* WARNING: Removing unreachable block (ram,0x801f7c18) */

void FUN_801f7c08(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,float *param_10,float *param_11)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_801f80f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar1 = FUN_800d3f34();
  if (uVar1 != 0) {
    dVar2 = (double)(float)(dVar2 * (double)FLOAT_80576638);
  }
  dVar3 = FUN_800d59f8(param_9);
  if (dVar2 <= dVar3) {
    dVar2 = FUN_800d59f8(param_9);
  }
  *param_10 = (float)dVar2;
  dVar2 = FUN_800d5a00(param_9);
  dVar3 = FUN_801f82dc(param_9);
  *param_11 = (float)(dVar3 + dVar2);
  return;
}

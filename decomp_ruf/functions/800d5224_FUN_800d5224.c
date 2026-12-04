// ===== 800d5224 FUN_800d5224 =====

/* WARNING: Removing unreachable block (ram,0x800d52cc) */
/* WARNING: Removing unreachable block (ram,0x800d52c4) */
/* WARNING: Removing unreachable block (ram,0x800d523c) */
/* WARNING: Removing unreachable block (ram,0x800d5234) */

void FUN_800d5224(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint *puVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  
  iVar1 = FUN_800d51c0(param_9);
  if ((((iVar1 != 0) && (iVar1 = FUN_800d5c1c(param_9), iVar1 == 0)) &&
      (iVar1 = thunk_FUN_800d33a4(param_9 + 0x4bc), iVar1 != 0)) &&
     (puVar2 = FUN_8011df4c((uint *)s_top_idle_brlan_80338926), puVar2 != (uint *)0x0)) {
    FUN_8011c914((double)*(float *)(param_9 + 0x4ec),(int)puVar2);
    uVar3 = FUN_8011d9b8(param_1,param_2,puVar2[0xc]);
    FUN_8011c924(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8011c968((int)puVar2);
  }
  return;
}

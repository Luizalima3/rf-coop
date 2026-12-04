// ===== 8011d008 FUN_8011d008 =====

undefined4
FUN_8011d008(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint *puVar2;
  int aiStack_68 [3];
  uint *local_5c;
  int aiStack_58 [4];
  uint auStack_48 [8];
  int aiStack_28 [8];
  
  iVar1 = FUN_80275974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int **)(param_9 + 0x124),aiStack_28,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (iVar1 != 0) {
    FUN_8025bd34(auStack_48,param_10);
    FUN_8025be38((int)auStack_48,-0x7fcc6a00);
    puVar2 = (uint *)FUN_802761b0((int)aiStack_28,(char *)auStack_48,aiStack_58);
    while (puVar2 != (uint *)0x0) {
      iVar1 = FUN_8027622c(aiStack_58,aiStack_68);
      if (iVar1 == 0) {
        return 1;
      }
      puVar2 = FUN_8011d0cc(param_9,local_5c);
    }
  }
  return 0;
}

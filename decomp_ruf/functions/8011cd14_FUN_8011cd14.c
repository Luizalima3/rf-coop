// ===== 8011cd14 FUN_8011cd14 =====

undefined4
FUN_8011cd14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            uint *param_9,undefined4 param_10,uint *param_11,uint *param_12,uint param_13,
            int param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar4;
  int iVar3;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 uVar8;
  
  uVar7 = param_13;
  iVar3 = param_14;
  FUN_802e4254(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  uVar8 = FUN_8011ca88(param_9);
  param_9[0x20f] = param_13;
  iVar1 = FUN_8011cdcc(param_9,param_14);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    puVar5 = param_11;
    puVar6 = param_12;
    bVar4 = FUN_8011ceac(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         param_10,(int)param_11,param_12,uVar7,iVar3,param_15,param_16);
    if (bVar4) {
      iVar3 = FUN_8011d008(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,param_11,puVar5,puVar6,uVar7,iVar3,param_15,param_16);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_8025bd34(param_9 + 0x25d,param_12);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

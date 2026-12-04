// ===== 8011de94 FUN_8011de94 =====

undefined4
FUN_8011de94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,int param_10,uint *param_11,uint *param_12,int param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  
  puVar4 = (uint *)&DAT_804bc3b0;
  iVar3 = 0;
  do {
    uVar1 = FUN_800a63f8((int)(puVar4 + 0x26a));
    if (uVar1 != 0) break;
    iVar3 = iVar3 + 1;
    puVar4 = puVar4 + 0x26f;
  } while (iVar3 < 4);
  if (iVar3 == 4) {
    uVar2 = 0;
  }
  else {
    iVar3 = FUN_800a6034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         puVar4 + 0x26a,param_9,param_10);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar5 = extraout_f1;
      iVar3 = thunk_FUN_800a63d4((int)(puVar4 + 0x26a));
      uVar2 = FUN_8011cd14(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
                           iVar3,param_11,param_12,(uint)param_9,param_13,param_15,param_16);
    }
  }
  return uVar2;
}

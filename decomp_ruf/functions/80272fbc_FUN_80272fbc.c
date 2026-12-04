// ===== 80272fbc FUN_80272fbc =====

int FUN_80272fbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,uint *param_11)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c [4];
  
  local_1c[0] = -1;
  local_20 = -1;
  local_24 = -1;
  local_28 = -1;
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    puVar3 = FUN_80272d60();
    iVar2 = FUN_8026e4b0(puVar3,local_1c,&local_20);
    if (iVar2 == 0) {
      uVar4 = extraout_f1;
      iVar2 = FUN_80272f00(&local_24,&local_28,(int *)&PTR_s__meta_8038f6f0);
      if (iVar2 == 0) {
        uVar1 = (uint)(0x400 < (uint)(local_1c[0] + param_9));
        if (0x21 < (uint)(local_20 + param_10)) {
          uVar1 = uVar1 | 2;
        }
        if (0x4400 < (uint)(local_24 + param_9)) {
          uVar1 = uVar1 | 4;
        }
        if (4000 < (uint)(local_28 + param_10)) {
          uVar1 = uVar1 | 8;
        }
        *param_11 = uVar1;
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_802721bc(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
      }
    }
    else {
      iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                          );
    }
  }
  return iVar2;
}

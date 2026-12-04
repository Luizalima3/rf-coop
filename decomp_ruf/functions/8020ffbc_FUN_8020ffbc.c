// ===== 8020ffbc FUN_8020ffbc =====

void FUN_8020ffbc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  double extraout_f1;
  double dVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = FUN_8020ff88((int)param_9);
  if (uVar1 != 0) {
    uVar1 = FUN_80320fe4(param_9 + 0x49);
    if (uVar1 == 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_9 + 0x28))(param_9);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      local_14 = puVar2[2];
      dVar5 = extraout_f1;
      iVar3 = FUN_80031cf8(param_9[0x1e],4);
      if (iVar3 != 0) {
        param_2 = (double)*(float *)(*(int *)(iVar3 + 0x50) + 0xc);
        dVar5 = (double)*(float *)(*(int *)(iVar3 + 0x50) + 0x1c);
      }
      if (DAT_8035616c == 0) {
        FUN_800d7900(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,&local_1c,
                     param_9 + 0x49);
      }
      else {
        FUN_800d7908(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,&local_1c,
                     param_9 + 0x49);
      }
    }
    if ((param_9[0x61] == -1) && (param_9[0x62] != 0)) {
      pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
      iVar3 = FUN_8010a85c(-0x7fb46260,param_9[0x62],pfVar4);
      param_9[0x61] = iVar3;
    }
  }
  return;
}

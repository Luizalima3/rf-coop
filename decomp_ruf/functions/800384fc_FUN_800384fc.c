// ===== 800384fc FUN_800384fc =====

void FUN_800384fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  
  uVar4 = FUN_80037b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9[0xb] + 0x28));
  puVar2 = (uint *)uVar4;
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    uVar4 = extraout_f1;
    if ((param_9[1] & 1) == 0) {
      puVar3 = (undefined4 *)param_9[0xb];
      param_9[10] = &local_28;
      FUN_8000443c((int)&local_28,0,0x18);
      local_28 = *puVar3;
      puVar2 = param_9 + 1;
      local_24 = puVar3[1];
      param_11 = puVar3[3];
      local_20 = param_11 + 1;
      local_1c = puVar3[4];
      FUN_8003802c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 10,puVar2
                  );
      *(int *)(param_9[0xb] + 0x28) = local_18;
      if (local_18 == 0) {
        iVar1 = FUN_80038474(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)param_9,puVar2,param_11,param_12,param_13,param_14,param_15,
                             param_16);
        if (iVar1 != 0) {
          *param_9 = 0;
          return;
        }
        if ((param_9[1] & 1) == 0) {
          uVar4 = FUN_80038310(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)param_9);
          puVar2 = (uint *)uVar4;
          if (((int)((ulonglong)uVar4 >> 0x20) != 0) || (*(int *)(param_9[0xb] + 0x2c) != 0)) {
            *param_9 = 0;
            return;
          }
          param_9[1] = param_9[1] | 1;
          uVar4 = extraout_f1_00;
        }
      }
    }
    iVar1 = FUN_80038474(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         puVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    if (iVar1 != 0) {
      *param_9 = 0;
      return;
    }
  }
  *param_9 = 0;
  return;
}

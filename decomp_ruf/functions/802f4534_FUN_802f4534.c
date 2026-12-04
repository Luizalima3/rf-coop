// ===== 802f4534 FUN_802f4534 =====

void FUN_802f4534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  byte in_cr1;
  undefined8 extraout_f1;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined2 local_38 [4];
  undefined2 local_30;
  char local_2c [4];
  undefined4 *local_28;
  undefined8 *local_24;
  
  local_98 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)local_98 >> 0x20);
  iVar3 = (int)local_98;
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_78 = extraout_f1;
    local_70 = param_2;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_7;
    local_40 = param_8;
  }
  local_90 = param_11;
  local_8c = param_12;
  local_88 = param_13;
  local_84 = param_14;
  local_80 = param_15;
  local_7c = param_16;
  FUN_8022c2b0();
  if (*piVar1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (iVar3 == 1) {
      iVar4 = 2;
    }
    else {
      if (iVar3 != 2) {
        FUN_8022c2d8();
        goto LAB_802f46a0;
      }
      iVar4 = 5;
    }
    local_28 = &param_17;
    local_24 = &local_98;
    puVar6 = local_38;
    local_2c[0] = '\x02';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    for (iVar5 = 0; iVar5 < iVar4; iVar5 = iVar5 + 1) {
      piVar2 = FUN_802550f0(local_2c,1);
      *puVar6 = (short)*piVar2;
      puVar6 = puVar6 + 1;
    }
    if (iVar3 == 1) {
      *(undefined2 *)(*piVar1 + 0x140) = local_38[0];
      *(undefined2 *)(*piVar1 + 0x142) = local_38[1];
      piVar1[1] = piVar1[1] | 0x20000000;
    }
    else {
      *(undefined2 *)(*piVar1 + 0x146) = local_38[0];
      *(undefined2 *)(*piVar1 + 0x148) = local_38[1];
      *(undefined2 *)(*piVar1 + 0x14a) = local_38[2];
      *(undefined2 *)(*piVar1 + 0x14c) = local_38[3];
      *(undefined2 *)(*piVar1 + 0x14e) = local_30;
      piVar1[1] = piVar1[1] | 0x40000000;
    }
    FUN_8022c2d8();
  }
LAB_802f46a0:
  FUN_80255a54();
  return;
}

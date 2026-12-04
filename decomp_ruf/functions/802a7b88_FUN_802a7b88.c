// ===== 802a7b88 FUN_802a7b88 =====

void FUN_802a7b88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 unaff_r30;
  char *pcVar5;
  
  iVar1 = *(int *)(param_9 + 4);
  if ((((iVar1 == 2) || (iVar1 == 3)) || (iVar1 == 1)) || (iVar1 == 5)) {
    pcVar2 = *(char **)(param_9 + 8);
    while (pcVar2 != (char *)0x0) {
      pcVar5 = *(char **)(pcVar2 + 8);
      param_11 = 0;
      param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,
                             3,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
      pcVar2 = pcVar5;
    }
    param_1 = FUN_802a98ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (*(int *)(param_9 + 4) == 4) {
    pcVar4 = *(code **)(param_9 + 0x54);
    if (pcVar4 != (code *)0x0) {
      *(undefined4 *)(param_9 + 0x54) = 0;
      param_1 = (*pcVar4)(2);
      if (1 < DAT_80540a20) {
        param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x80001,s_L2CAP___ping_timeout_80396644,param_11,param_12,param_13,
                               param_14,param_15,param_16,unaff_r30);
      }
      pcVar2 = *(char **)(param_9 + 8);
      while (pcVar2 != (char *)0x0) {
        pcVar5 = *(char **)(pcVar2 + 8);
        param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pcVar2,3,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
        pcVar2 = pcVar5;
      }
    }
    if (*(int *)(param_9 + 8) == 0) {
      uVar3 = FUN_8029c6bc((uint)*(ushort *)(param_9 + 0x28),0x13);
      if ((uVar3 & 0xff) == 1) {
        iVar1 = 0x1e;
        *(undefined4 *)(param_9 + 4) = 5;
      }
      else if ((uVar3 & 0xff) == 0) {
        *(undefined4 *)(param_9 + 4) = 5;
        iVar1 = 0xffff;
      }
      else {
        iVar1 = 1;
      }
      if (iVar1 != 0xffff) {
        FUN_8028d220((int *)(param_9 + 0x10),2,iVar1);
      }
    }
    else {
      FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,
                   param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}

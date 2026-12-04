// ===== 802a7e04 FUN_802a7e04 =====

void FUN_802a7e04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined1 auStackY_2c [4];
  undefined4 in_stack_ffffffd8;
  ushort auStack_24 [4];
  undefined1 local_1c;
  
  iVar1 = FUN_80255a08();
  uVar5 = extraout_f1;
  if (param_11 != 0) {
    uVar2 = param_11;
    if ((*(ushort *)(iVar1 + 0x3a) <= *(ushort *)(iVar1 + 0x4c)) &&
       (*(char *)(iVar1 + 0x41) == '\0')) {
      for (iVar4 = *(int *)(iVar1 + 8); iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
        if (1 < DAT_80540a20) {
          uVar2 = (uint)*(ushort *)(iVar4 + 0x14);
          uVar5 = FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001
                               ,s_L2CAP___Congested____CID__0x_04x_8039665c,uVar2,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
        }
        if (*(int *)(*(int *)(iVar4 + 0x30) + 0x28) != 0) {
          if (2 < DAT_80540a20) {
            FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                         s_L2CAP___Calling_CongestionStatus_80396688,(uint)*(ushort *)(iVar4 + 0x14)
                         ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
          }
          uVar2 = *(uint *)(iVar4 + 0x30);
          uVar5 = (**(code **)(uVar2 + 0x28))(*(undefined2 *)(iVar4 + 0x14),1);
        }
      }
      *(undefined1 *)(iVar1 + 0x41) = 1;
    }
    if (*(ushort *)(iVar1 + 0x3e) < *(ushort *)(iVar1 + 0x4c)) {
      uVar5 = FUN_8028a35c(param_11);
      if (1 < DAT_80540a20) {
        uVar5 = FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                             s_____L2CAP___buffer_dropped_803966c8,uVar2,param_12,param_13,param_14,
                             param_15,param_16,in_stack_ffffffd8);
      }
    }
    else {
      *(undefined2 *)(param_11 + 6) = 0;
      uVar5 = FUN_8028a77c((int *)(iVar1 + 0x44),param_11);
    }
  }
  if (*(char *)(iVar1 + 0x40) == '\0') {
    uVar2 = FUN_80298dbc(iVar1 + 0x2a,auStackY_2c + 4);
    if ((((uVar2 & 0xff) == 0) && ((char)((uint)in_stack_ffffffd8 >> 0x18) == '\x03')) &&
       (*(short *)(iVar1 + 0x4c) != 0)) {
      local_1c = 0;
      FUN_80298bec(0x80,iVar1 + 0x2a,auStack_24);
      FUN_8028d220((int *)(iVar1 + 0x10),2,1);
    }
    else {
      while (((DAT_80540a24 != 0 && (*(short *)(iVar1 + 0x36) != 0)) &&
             ((*(int *)(iVar1 + 0x44) != 0 && (*(short *)(*(int *)(iVar1 + 0x44) + 6) == 0))))) {
        if (*(char *)(iVar1 + 0x40) != '\0') goto LAB_802a80b8;
        puVar3 = (undefined2 *)FUN_8028a9f8((int *)(iVar1 + 0x44));
        if ((puVar3 == (undefined2 *)0x0) ||
           (uVar2 = FUN_802a7cfc(iVar1,puVar3), (uVar2 & 0xff) == 0)) break;
      }
      if (*(char *)(iVar1 + 0x40) == '\0') {
        if ((*(short *)(iVar1 + 0x4c) != 0) && (*(short *)(iVar1 + 0x36) != 0)) {
          uVar5 = FUN_8028d220((int *)(iVar1 + 0x10),2,2);
        }
        if ((*(char *)(iVar1 + 0x41) != '\0') &&
           (*(ushort *)(iVar1 + 0x4c) <= *(ushort *)(iVar1 + 0x3c))) {
          iVar4 = *(int *)(iVar1 + 8);
          *(undefined1 *)(iVar1 + 0x41) = 0;
          for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 8)) {
            if (*(int *)(*(int *)(iVar4 + 0x30) + 0x28) != 0) {
              if (2 < DAT_80540a20) {
                FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                             s_L2CAP___Calling_CongestionStatus_803966e8,
                             (uint)*(ushort *)(iVar4 + 0x14),param_12,param_13,param_14,param_15,
                             param_16,in_stack_ffffffd8);
              }
              uVar5 = (**(code **)(*(int *)(iVar4 + 0x30) + 0x28))(*(undefined2 *)(iVar4 + 0x14),0);
              if (*(char *)(iVar1 + 0x41) != '\0') break;
            }
          }
        }
      }
    }
  }
LAB_802a80b8:
  FUN_80255a54();
  return;
}

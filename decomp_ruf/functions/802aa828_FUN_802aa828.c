// ===== 802aa828 FUN_802aa828 =====

void FUN_802aa828(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 in_stack_ffffffe8;
  
  bVar2 = *(char *)(param_9 + 0x31) + 1;
  *(byte *)(param_9 + 0x31) = bVar2;
  uVar6 = (uint)bVar2;
  piVar3 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),param_11,8,bVar2);
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_echo_req_80396b44,0,uVar6,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else {
    piVar7 = piVar3 + 5;
    if ((param_11 != 0) && (param_14 = 0, 0 < param_11)) {
      if (8 < param_11) {
        uVar6 = 0;
        if ((-1 < param_11) && (param_11 < 0x7fffffff)) {
          uVar6 = 1;
        }
        if ((uVar6 != 0) && (uVar8 = param_11 - 1U >> 3, 0 < param_11 + -8)) {
          do {
            puVar5 = (undefined1 *)(param_10 + param_14);
            iVar4 = param_10 + param_14;
            param_14 = param_14 + 8;
            *(undefined1 *)piVar7 = *puVar5;
            *(undefined1 *)((int)piVar7 + 1) = *(undefined1 *)(iVar4 + 1);
            *(undefined1 *)((int)piVar7 + 2) = *(undefined1 *)(iVar4 + 2);
            *(undefined1 *)((int)piVar7 + 3) = *(undefined1 *)(iVar4 + 3);
            *(undefined1 *)(piVar7 + 1) = *(undefined1 *)(iVar4 + 4);
            *(undefined1 *)((int)piVar7 + 5) = *(undefined1 *)(iVar4 + 5);
            *(undefined1 *)((int)piVar7 + 6) = *(undefined1 *)(iVar4 + 6);
            *(undefined1 *)((int)piVar7 + 7) = *(undefined1 *)(iVar4 + 7);
            piVar7 = piVar7 + 2;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      iVar4 = param_11 - param_14;
      puVar5 = (undefined1 *)(param_10 + param_14);
      if (param_14 < param_11) {
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 1;
          *(undefined1 *)piVar7 = uVar1;
          piVar7 = (int *)((int)piVar7 + 1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar3,uVar6,piVar7,param_14,param_15,param_16);
  }
  return;
}

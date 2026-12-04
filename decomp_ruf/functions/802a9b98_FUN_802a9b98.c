// ===== 802a9b98 FUN_802a9b98 =====

void FUN_802a9b98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined2 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  if (iVar3 == 1) {
    uVar6 = 2;
  }
  else {
    uVar6 = (int)~(iVar3 - 2U | 2U - iVar3) >> 0x1f & 4;
  }
  uVar5 = param_13;
  uVar7 = extraout_f1;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(iVar1 + 0x28),uVar6 + 2,1,(char)param_11);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_cmd_rej_80396ae8,0,param_11,uVar5,param_14,param_15,param_16,
                   in_stack_ffffffe8);
    }
  }
  else {
    *(char *)(piVar2 + 5) = (char)uVar8;
    piVar4 = (int *)((int)piVar2 + 0x16);
    *(char *)((int)piVar2 + 0x15) = (char)((ulonglong)uVar8 >> 8);
    if (1 < uVar6) {
      *(char *)piVar4 = (char)param_12;
      *(char *)((int)piVar2 + 0x17) = (char)((ushort)param_12 >> 8);
      piVar4 = piVar2 + 6;
    }
    if (3 < uVar6) {
      *(char *)piVar4 = (char)param_13;
      *(char *)((int)piVar4 + 1) = (char)((uint)param_13 >> 8);
    }
    FUN_802a7e04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,0,(uint)piVar2,
                 piVar4,uVar5,param_14,param_15,param_16);
  }
  FUN_80255a58();
  return;
}

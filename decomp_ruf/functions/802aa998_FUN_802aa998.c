// ===== 802aa998 FUN_802aa998 =====

void FUN_802aa998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 in_stack_ffffffe8;
  
  puVar6 = &DAT_8053d430;
  if (DAT_8053d4ae < 0x294) {
    uVar5 = (uint)DAT_8053d4ac;
  }
  else {
    uVar5 = 0x294;
  }
  if ((uVar5 - 0xc & 0xffff) < param_12) {
    param_12 = 0;
  }
  iVar8 = param_10;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(param_9 + 0x28),param_12,9,(char)param_10);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,0,param_10,puVar6,iVar8,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else {
    piVar7 = piVar2 + 5;
    if ((param_12 != 0) && (iVar8 = 0, 0 < (int)param_12)) {
      if (8 < (int)param_12) {
        param_10 = 0;
        if ((-1 < (int)param_12) && ((int)param_12 < 0x7fffffff)) {
          param_10 = 1;
        }
        if ((param_10 != 0) && (uVar5 = param_12 - 1 >> 3, 0 < (int)(param_12 - 8))) {
          do {
            puVar4 = (undefined1 *)(param_11 + iVar8);
            iVar3 = param_11 + iVar8;
            iVar8 = iVar8 + 8;
            *(undefined1 *)piVar7 = *puVar4;
            *(undefined1 *)((int)piVar7 + 1) = *(undefined1 *)(iVar3 + 1);
            *(undefined1 *)((int)piVar7 + 2) = *(undefined1 *)(iVar3 + 2);
            *(undefined1 *)((int)piVar7 + 3) = *(undefined1 *)(iVar3 + 3);
            *(undefined1 *)(piVar7 + 1) = *(undefined1 *)(iVar3 + 4);
            *(undefined1 *)((int)piVar7 + 5) = *(undefined1 *)(iVar3 + 5);
            *(undefined1 *)((int)piVar7 + 6) = *(undefined1 *)(iVar3 + 6);
            *(undefined1 *)((int)piVar7 + 7) = *(undefined1 *)(iVar3 + 7);
            piVar7 = piVar7 + 2;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
      }
      iVar3 = param_12 - iVar8;
      puVar4 = (undefined1 *)(param_11 + iVar8);
      if (iVar8 < (int)param_12) {
        do {
          uVar1 = *puVar4;
          puVar4 = puVar4 + 1;
          *(undefined1 *)piVar7 = uVar1;
          piVar7 = (int *)((int)piVar7 + 1);
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                 (uint)piVar2,param_10,piVar7,iVar8,param_15,param_16);
  }
  return;
}

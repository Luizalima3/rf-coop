// ===== 802aa4e0 FUN_802aa4e0 =====

void FUN_802aa4e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  uint uVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = param_11;
  iVar7 = param_12;
  uVar12 = extraout_f1;
  piVar3 = FUN_8028a274(2);
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_cfg_rej_80396b24,iVar5,iVar7,param_13,param_14,param_15,
                   param_16,in_stack_ffffffd8);
    }
  }
  else {
    uVar6 = 0;
    *(undefined2 *)(piVar3 + 1) = 0;
    iVar7 = param_12 + 10;
    iVar8 = param_12 + 6;
    pbVar10 = (byte *)uVar13 + param_11;
    *(char *)(piVar3 + 2) = (char)*(undefined2 *)(*(int *)(iVar2 + 0x10) + 0x28);
    *(byte *)((int)piVar3 + 9) =
         (byte)((ushort)*(undefined2 *)(*(int *)(iVar2 + 0x10) + 0x28) >> 8) | 0x20;
    iVar5 = iVar7 >> 8;
    *(char *)(piVar3 + 3) = (char)iVar7;
    *(char *)((int)piVar3 + 0xd) = (char)((uint)iVar7 >> 8);
    *(undefined1 *)((int)piVar3 + 0xe) = 1;
    *(undefined1 *)((int)piVar3 + 0xf) = 0;
    *(undefined1 *)(piVar3 + 4) = 5;
    *(undefined1 *)((int)piVar3 + 0x11) = *(undefined1 *)(iVar2 + 0x36);
    *(char *)((int)piVar3 + 0x12) = (char)iVar8;
    *(char *)((int)piVar3 + 0x13) = (char)((uint)iVar8 >> 8);
    *(char *)(piVar3 + 5) = (char)*(undefined2 *)(iVar2 + 0x16);
    *(char *)((int)piVar3 + 0x15) = (char)((ushort)*(undefined2 *)(iVar2 + 0x16) >> 8);
    *(undefined1 *)((int)piVar3 + 0x16) = 0;
    *(undefined1 *)((int)piVar3 + 0x17) = 0;
    *(undefined1 *)(piVar3 + 6) = 3;
    *(undefined1 *)((int)piVar3 + 0x19) = 0;
    uVar11 = (int)piVar3 + 0x1a;
    pbVar9 = (byte *)uVar13;
    while (pbVar9 < pbVar10) {
      bVar1 = *pbVar9;
      if (((bVar1 & 0x7f) < 4) && ((bVar1 & 0x7f) != 0)) {
        pbVar9 = pbVar9 + pbVar9[1] + 2;
      }
      else {
        iVar4 = pbVar9[1] + 2;
        if (param_11 < iVar4) {
          pbVar9 = pbVar10;
        }
        else {
          if ((bVar1 & 0x80) == 0) {
            uVar12 = FUN_80004338(uVar11,(uint)pbVar9,iVar4);
            uVar11 = uVar11 + iVar4;
          }
          pbVar9 = pbVar9 + iVar4;
        }
      }
    }
    iVar4 = (uVar11 - ((int)piVar3 + 10)) + -2;
    *(char *)((int)piVar3 + 10) = (char)iVar4;
    *(char *)((int)piVar3 + 0xb) = (char)((uint)iVar4 >> 8);
    *(short *)((int)piVar3 + 2) = (short)iVar4 + 4;
    FUN_802a7e04(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(iVar2 + 0x10),iVar2,(uint)piVar3,iVar5,uVar6,iVar7,iVar8,param_16);
  }
  FUN_80255a4c();
  return;
}

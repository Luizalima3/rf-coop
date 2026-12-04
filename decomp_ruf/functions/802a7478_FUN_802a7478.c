// ===== 802a7478 FUN_802a7478 =====

void FUN_802a7478(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  uVar2 = (uint)uVar5;
  if ((uVar2 == 0) || (*(short *)(iVar1 + 0x78) == 0)) {
    uVar5 = extraout_f1;
    if (uVar2 == 0) {
      uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
    }
  }
  else {
    uVar5 = FUN_8028a77c((int *)(iVar1 + 0x70),uVar2);
    uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
  }
  while (uVar2 != 0) {
    uVar3 = (uint)*(ushort *)(uVar2 + 4);
    if (uVar3 < 9) {
      if (DAT_80540a20 != '\0') {
        FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                     s_L2CAP___cannot_send_buffer__offs_80396550,uVar3,in_r6,in_r7,in_r8,in_r9,
                     in_r10,in_stack_ffffffe8);
      }
      uVar5 = FUN_8028a35c(uVar2);
      uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
    }
    else {
      *(short *)(uVar2 + 4) = (short)(uVar3 - 8);
      iVar4 = uVar2 + (uVar3 - 8 & 0xffff);
      *(short *)(uVar2 + 2) = *(short *)(uVar2 + 2) + 4;
      *(char *)(iVar4 + 8) = (char)*(undefined2 *)(*(int *)(iVar1 + 0x10) + 0x28);
      *(byte *)(iVar4 + 9) =
           (byte)((ushort)*(undefined2 *)(*(int *)(iVar1 + 0x10) + 0x28) >> 8) | 0x20;
      if (DAT_8053d4ac < *(ushort *)(uVar2 + 2)) {
        *(undefined1 *)(iVar4 + 10) = (char)DAT_8053d4ac;
        *(char *)(iVar4 + 0xb) = (char)(DAT_8053d4ac >> 8);
      }
      else {
        *(undefined1 *)(iVar4 + 10) = (char)*(ushort *)(uVar2 + 2);
        *(char *)(iVar4 + 0xb) = (char)((ushort)*(undefined2 *)(uVar2 + 2) >> 8);
      }
      *(char *)(iVar4 + 0xc) = (char)*(undefined2 *)(uVar2 + 2) + -4;
      in_r6 = (uint)*(ushort *)(uVar2 + 2);
      *(char *)(iVar4 + 0xd) = (char)(in_r6 - 4 >> 8);
      *(char *)(iVar4 + 0xe) = (char)*(undefined2 *)(iVar1 + 0x16);
      *(char *)(iVar4 + 0xf) = (char)((ushort)*(undefined2 *)(iVar1 + 0x16) >> 8);
      *(short *)(uVar2 + 2) = *(short *)(uVar2 + 2) + 4;
      uVar5 = FUN_802a7e04(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(undefined4 *)(iVar1 + 0x10),0,uVar2,in_r6,in_r7,in_r8,in_r9,in_r10);
      uVar2 = FUN_8028a9f8((int *)(iVar1 + 0x70));
    }
  }
  FUN_80255a58();
  return;
}

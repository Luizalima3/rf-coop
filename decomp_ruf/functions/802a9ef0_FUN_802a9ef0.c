// ===== 802a9ef0 FUN_802a9ef0 =====

void FUN_802a9ef0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  ushort uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 unaff_r30;
  
  iVar6 = 0;
  cVar2 = *(char *)(*(int *)(param_9 + 0x10) + 0x31) + '\x01';
  *(char *)(*(int *)(param_9 + 0x10) + 0x31) = cVar2;
  *(char *)(param_9 + 0x35) = cVar2;
  if (*(char *)(param_10 + 2) != '\0') {
    iVar6 = 4;
  }
  if (*(char *)(param_10 + 0x20) != '\0') {
    iVar6 = iVar6 + 4;
  }
  if (*(char *)(param_10 + 6) != '\0') {
    iVar6 = iVar6 + 0x18;
  }
  if (*(char *)(param_10 + 0x24) != '\0') {
    iVar6 = iVar6 + 0xb;
  }
  uVar5 = (uint)*(byte *)(param_9 + 0x35);
  piVar3 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),iVar6 + 4,4,
                        *(byte *)(param_9 + 0x35));
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,0,uVar5,iVar6,in_r8,in_r9,in_r10,
                   unaff_r30);
    }
  }
  else {
    piVar4 = piVar3 + 6;
    *(char *)(piVar3 + 5) = (char)*(undefined2 *)(param_9 + 0x16);
    uVar1 = *(ushort *)(param_9 + 0x16);
    *(char *)((int)piVar3 + 0x15) = (char)(uVar1 >> 8);
    *(undefined1 *)((int)piVar3 + 0x16) = 0;
    *(undefined1 *)((int)piVar3 + 0x17) = 0;
    if (*(char *)(param_10 + 2) != '\0') {
      *(undefined1 *)piVar4 = 1;
      *(undefined1 *)((int)piVar3 + 0x19) = 2;
      *(char *)((int)piVar3 + 0x1a) = (char)*(undefined2 *)(param_10 + 4);
      *(char *)((int)piVar3 + 0x1b) = (char)((ushort)*(undefined2 *)(param_10 + 4) >> 8);
      piVar4 = piVar3 + 7;
    }
    if (*(char *)(param_10 + 0x20) != '\0') {
      *(undefined1 *)piVar4 = 2;
      *(undefined1 *)((int)piVar4 + 1) = 2;
      *(char *)((int)piVar4 + 2) = (char)*(undefined2 *)(param_10 + 0x22);
      *(char *)((int)piVar4 + 3) = (char)((ushort)*(undefined2 *)(param_10 + 0x22) >> 8);
      piVar4 = piVar4 + 1;
    }
    if (*(char *)(param_10 + 6) != '\0') {
      *(undefined1 *)piVar4 = 3;
      *(undefined1 *)((int)piVar4 + 1) = 0x16;
      *(undefined1 *)((int)piVar4 + 2) = *(undefined1 *)(param_10 + 8);
      *(undefined1 *)((int)piVar4 + 3) = *(undefined1 *)(param_10 + 9);
      *(char *)(piVar4 + 1) = (char)*(undefined4 *)(param_10 + 0xc);
      *(char *)((int)piVar4 + 5) = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 8);
      *(char *)((int)piVar4 + 6) = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x10);
      *(char *)((int)piVar4 + 7) = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x18);
      *(char *)(piVar4 + 2) = (char)*(undefined4 *)(param_10 + 0x10);
      *(char *)((int)piVar4 + 9) = (char)((uint)*(undefined4 *)(param_10 + 0x10) >> 8);
      *(char *)((int)piVar4 + 10) = (char)((uint)*(undefined4 *)(param_10 + 0x10) >> 0x10);
      *(char *)((int)piVar4 + 0xb) = (char)((uint)*(undefined4 *)(param_10 + 0x10) >> 0x18);
      *(char *)(piVar4 + 3) = (char)*(undefined4 *)(param_10 + 0x14);
      *(char *)((int)piVar4 + 0xd) = (char)((uint)*(undefined4 *)(param_10 + 0x14) >> 8);
      *(char *)((int)piVar4 + 0xe) = (char)((uint)*(undefined4 *)(param_10 + 0x14) >> 0x10);
      *(char *)((int)piVar4 + 0xf) = (char)((uint)*(undefined4 *)(param_10 + 0x14) >> 0x18);
      *(char *)(piVar4 + 4) = (char)*(undefined4 *)(param_10 + 0x18);
      *(char *)((int)piVar4 + 0x11) = (char)((uint)*(undefined4 *)(param_10 + 0x18) >> 8);
      *(char *)((int)piVar4 + 0x12) = (char)((uint)*(undefined4 *)(param_10 + 0x18) >> 0x10);
      *(char *)((int)piVar4 + 0x13) = (char)((uint)*(undefined4 *)(param_10 + 0x18) >> 0x18);
      *(char *)(piVar4 + 5) = (char)*(undefined4 *)(param_10 + 0x1c);
      *(char *)((int)piVar4 + 0x15) = (char)((uint)*(undefined4 *)(param_10 + 0x1c) >> 8);
      *(char *)((int)piVar4 + 0x16) = (char)((uint)*(undefined4 *)(param_10 + 0x1c) >> 0x10);
      *(char *)((int)piVar4 + 0x17) = (char)((uint)*(undefined4 *)(param_10 + 0x1c) >> 0x18);
      piVar4 = piVar4 + 6;
    }
    if (*(char *)(param_10 + 0x24) != '\0') {
      *(undefined1 *)piVar4 = 4;
      *(undefined1 *)((int)piVar4 + 1) = 9;
      *(undefined1 *)((int)piVar4 + 2) = *(undefined1 *)(param_10 + 0x26);
      *(undefined1 *)((int)piVar4 + 3) = *(undefined1 *)(param_10 + 0x27);
      *(undefined1 *)(piVar4 + 1) = *(undefined1 *)(param_10 + 0x28);
      *(char *)((int)piVar4 + 5) = (char)*(undefined2 *)(param_10 + 0x2a);
      *(char *)((int)piVar4 + 6) = (char)((ushort)*(undefined2 *)(param_10 + 0x2a) >> 8);
      *(char *)((int)piVar4 + 7) = (char)*(undefined2 *)(param_10 + 0x2c);
      *(char *)(piVar4 + 2) = (char)((ushort)*(undefined2 *)(param_10 + 0x2c) >> 8);
      *(char *)((int)piVar4 + 9) = (char)*(undefined2 *)(param_10 + 0x2e);
      *(char *)((int)piVar4 + 10) = (char)((ushort)*(undefined2 *)(param_10 + 0x2e) >> 8);
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar3,(int)(uint)uVar1 >> 8,iVar6,in_r8,
                 in_r9,in_r10);
  }
  return;
}

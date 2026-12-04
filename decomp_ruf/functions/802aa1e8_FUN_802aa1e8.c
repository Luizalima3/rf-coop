// ===== 802aa1e8 FUN_802aa1e8 =====

void FUN_802aa1e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined2 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_r30;
  
  iVar4 = 0;
  if (*(char *)(param_10 + 1) != '\0') {
    iVar4 = 4;
  }
  if (*(char *)(param_10 + 0x10) != '\0') {
    iVar4 = iVar4 + 4;
  }
  if (*(char *)(param_10 + 3) != '\0') {
    iVar4 = iVar4 + 0x18;
  }
  if (*(char *)(param_10 + 0x12) != '\0') {
    iVar4 = iVar4 + 0xb;
  }
  uVar5 = (uint)*(byte *)(param_9 + 0x36);
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),iVar4 + 6,5,
                        *(byte *)(param_9 + 0x36));
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,0,uVar5,param_13,param_14,param_15,
                   param_16,unaff_r30);
    }
  }
  else {
    puVar3 = (undefined1 *)((int)piVar2 + 0x1a);
    *(char *)(piVar2 + 5) = (char)*(undefined2 *)(param_9 + 0x16);
    uVar1 = *(ushort *)(param_9 + 0x16);
    *(char *)((int)piVar2 + 0x15) = (char)(uVar1 >> 8);
    *(undefined1 *)((int)piVar2 + 0x16) = 0;
    *(undefined1 *)((int)piVar2 + 0x17) = 0;
    *(char *)(piVar2 + 6) = (char)*param_10;
    *(char *)((int)piVar2 + 0x19) = (char)((ushort)*param_10 >> 8);
    if (*(char *)(param_10 + 1) != '\0') {
      *puVar3 = 1;
      *(undefined1 *)((int)piVar2 + 0x1b) = 2;
      *(char *)(piVar2 + 7) = (char)param_10[2];
      *(char *)((int)piVar2 + 0x1d) = (char)((ushort)param_10[2] >> 8);
      puVar3 = (undefined1 *)((int)piVar2 + 0x1e);
    }
    if (*(char *)(param_10 + 0x10) != '\0') {
      *puVar3 = 2;
      puVar3[1] = 2;
      puVar3[2] = (char)param_10[0x11];
      puVar3[3] = (char)((ushort)param_10[0x11] >> 8);
      puVar3 = puVar3 + 4;
    }
    if (*(char *)(param_10 + 3) != '\0') {
      *puVar3 = 3;
      puVar3[1] = 0x16;
      puVar3[2] = *(undefined1 *)(param_10 + 4);
      puVar3[3] = *(undefined1 *)((int)param_10 + 9);
      puVar3[4] = (char)*(undefined4 *)(param_10 + 6);
      puVar3[5] = (char)((uint)*(undefined4 *)(param_10 + 6) >> 8);
      puVar3[6] = (char)((uint)*(undefined4 *)(param_10 + 6) >> 0x10);
      puVar3[7] = (char)((uint)*(undefined4 *)(param_10 + 6) >> 0x18);
      puVar3[8] = (char)*(undefined4 *)(param_10 + 8);
      puVar3[9] = (char)((uint)*(undefined4 *)(param_10 + 8) >> 8);
      puVar3[10] = (char)((uint)*(undefined4 *)(param_10 + 8) >> 0x10);
      puVar3[0xb] = (char)((uint)*(undefined4 *)(param_10 + 8) >> 0x18);
      puVar3[0xc] = (char)*(undefined4 *)(param_10 + 10);
      puVar3[0xd] = (char)((uint)*(undefined4 *)(param_10 + 10) >> 8);
      puVar3[0xe] = (char)((uint)*(undefined4 *)(param_10 + 10) >> 0x10);
      puVar3[0xf] = (char)((uint)*(undefined4 *)(param_10 + 10) >> 0x18);
      puVar3[0x10] = (char)*(undefined4 *)(param_10 + 0xc);
      puVar3[0x11] = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 8);
      puVar3[0x12] = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x10);
      puVar3[0x13] = (char)((uint)*(undefined4 *)(param_10 + 0xc) >> 0x18);
      puVar3[0x14] = (char)*(undefined4 *)(param_10 + 0xe);
      puVar3[0x15] = (char)((uint)*(undefined4 *)(param_10 + 0xe) >> 8);
      puVar3[0x16] = (char)((uint)*(undefined4 *)(param_10 + 0xe) >> 0x10);
      puVar3[0x17] = (char)((uint)*(undefined4 *)(param_10 + 0xe) >> 0x18);
      puVar3 = puVar3 + 0x18;
    }
    if (*(char *)(param_10 + 0x12) != '\0') {
      *puVar3 = 4;
      puVar3[1] = 9;
      puVar3[2] = *(undefined1 *)(param_10 + 0x13);
      puVar3[3] = *(undefined1 *)((int)param_10 + 0x27);
      puVar3[4] = *(undefined1 *)(param_10 + 0x14);
      puVar3[5] = (char)param_10[0x15];
      puVar3[6] = (char)((ushort)param_10[0x15] >> 8);
      puVar3[7] = (char)param_10[0x16];
      puVar3[8] = (char)((ushort)param_10[0x16] >> 8);
      puVar3[9] = (char)param_10[0x17];
      puVar3[10] = (char)((ushort)param_10[0x17] >> 8);
    }
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar2,(int)(uint)uVar1 >> 8,param_13,
                 param_14,param_15,param_16);
  }
  return;
}

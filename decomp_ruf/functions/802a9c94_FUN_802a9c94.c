// ===== 802a9c94 FUN_802a9c94 =====

void FUN_802a9c94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  uVar3 = 2;
  iVar6 = *(int *)(param_9 + 0x10);
  bVar1 = *(char *)(iVar6 + 0x31) + 1;
  *(byte *)(iVar6 + 0x31) = bVar1;
  uVar4 = (uint)bVar1;
  *(byte *)(param_9 + 0x35) = bVar1;
  piVar2 = FUN_802a9ad4((uint)*(ushort *)(*(int *)(param_9 + 0x10) + 0x28),4,2,bVar1);
  if (piVar2 == (int *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_buffer_for_conn_req_80396b04,uVar3,uVar4,iVar6,in_r8,in_r9,in_r10,
                   in_stack_fffffff8);
    }
  }
  else {
    *(char *)(piVar2 + 5) = (char)*(undefined2 *)(*(int *)(param_9 + 0x30) + 2);
    iVar5 = *(int *)(param_9 + 0x30);
    *(char *)((int)piVar2 + 0x15) = (char)((ushort)*(undefined2 *)(iVar5 + 2) >> 8);
    *(char *)((int)piVar2 + 0x16) = (char)*(undefined2 *)(param_9 + 0x14);
    *(char *)((int)piVar2 + 0x17) = (char)((ushort)*(undefined2 *)(param_9 + 0x14) >> 8);
    FUN_802a7e04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(undefined4 *)(param_9 + 0x10),0,(uint)piVar2,iVar5,iVar6,in_r8,in_r9,in_r10);
  }
  return;
}

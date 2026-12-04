// ===== 802f3ce4 FUN_802f3ce4 =====

void FUN_802f3ce4(undefined4 param_1,undefined4 param_2,undefined2 *param_3,uint param_4,int param_5
                 ,uint param_6)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_48 [32];
  undefined2 local_28;
  ushort local_26;
  undefined2 local_24;
  undefined2 local_22;
  
  uVar6 = FUN_80255a08();
  FUN_80004338((uint)auStack_48,param_6,0x20);
  local_28 = *(undefined2 *)(param_6 + 0x20);
  local_26 = *(ushort *)(param_6 + 0x22);
  local_24 = *(undefined2 *)(param_6 + 0x24);
  local_22 = *(undefined2 *)(param_6 + 0x26);
  iVar4 = param_5;
  if (param_5 != 0) {
    iVar4 = param_5 + -0x80000000;
  }
  uVar5 = iVar4 * 2 + 2;
  if (param_5 != 0) {
    param_5 = param_5 + -0x80000000;
  }
  while( true ) {
    if (param_4 % 0xe + param_5 * 2 +
        ((uint)((ulonglong)param_4 * 0x124924925 >> 0x20) & 0xfffffff0) + 2 <= uVar5) break;
    if ((uVar5 & 0xf) == 0) {
      uVar2 = uVar5 >> 1;
      uVar5 = uVar5 + 2;
      local_26 = (ushort)*(byte *)(uVar2 + 0x80000000);
    }
    bVar1 = *(byte *)((uVar5 >> 1) + 0x80000000);
    uVar3 = (ushort)((int)(uint)bVar1 >> 4);
    if ((uVar5 & 1) != 0) {
      uVar3 = bVar1 & 0xf;
    }
    FUN_8031061c((int)auStack_48,uVar3);
    uVar5 = uVar5 + 1;
  }
  *(ushort *)((ulonglong)uVar6 >> 0x20) = local_26;
  *(undefined2 *)uVar6 = local_24;
  *param_3 = local_22;
  FUN_80255a54();
  return;
}

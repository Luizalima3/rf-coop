// ===== 802df880 FUN_802df880 =====

int FUN_802df880(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,uint param_11)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = *(uint *)(param_9 + 0x18);
  iVar2 = *(int *)(param_9 + 0x14);
  if ((iVar2 + 0x1fU & 0xffffffe0) < (uVar1 + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (iVar2 - uVar1) + 0x1f & 0xffffffe0;
  }
  iVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x28,param_10,param_11,uVar1,*(int *)(param_9 + 0x68),iVar2,in_r9,
                       in_r10);
  if (0 < iVar2) {
    FUN_802df470((uint *)(param_9 + 0x14),iVar2);
  }
  return iVar2;
}

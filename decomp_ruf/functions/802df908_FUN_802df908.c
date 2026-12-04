// ===== 802df908 FUN_802df908 =====

int FUN_802df908(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                undefined4 param_13)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if ((*(int *)(param_9 + 0x14) + 0x1fU & 0xffffffe0) <
      (*(int *)(param_9 + 0x18) + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (*(int *)(param_9 + 0x14) - *(int *)(param_9 + 0x18)) + 0x1fU & 0xffffffe0;
  }
  uVar3 = *(uint *)(param_9 + 0x18);
  iVar2 = *(int *)(param_9 + 0x14);
  *(undefined4 *)(param_9 + 0xc) = param_12;
  *(undefined4 *)(param_9 + 0x10) = param_13;
  *(undefined1 *)(param_9 + 0x6c) = 1;
  uVar1 = param_11;
  if ((iVar2 + 0x1fU & 0xffffffe0) < (uVar3 + param_11 + 0x1f & 0xffffffe0)) {
    uVar1 = (iVar2 - uVar3) + 0x1f & 0xffffffe0;
  }
  uVar1 = FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x28,param_10,uVar1,uVar3,&LAB_802df578,*(int *)(param_9 + 0x68),1,
                       iVar2);
  iVar2 = -((int)(-uVar1 | uVar1) >> 0x1f);
  if (iVar2 == 0) {
    *(undefined1 *)(param_9 + 0x6c) = 0;
  }
  else {
    FUN_802df470((uint *)(param_9 + 0x14),param_11);
  }
  return iVar2;
}

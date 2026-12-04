// ===== 802dfa38 FUN_802dfa38 =====

uint FUN_802dfa38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_9 + 0x18);
  iVar1 = *(int *)(param_9 + 0x14);
  *(undefined4 *)(param_9 + 0xc) = param_12;
  *(undefined4 *)(param_9 + 0x10) = param_13;
  *(undefined1 *)(param_9 + 0x6c) = 1;
  if ((iVar1 + 0x1fU & 0xffffffe0) < (uVar2 + param_11 + 0x1f & 0xffffffe0)) {
    param_11 = (iVar1 - uVar2) + 0x1f & 0xffffffe0;
  }
  uVar2 = FUN_80234db8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x28,param_10,param_11,uVar2,&LAB_802df578,*(int *)(param_9 + 0x68)
                       ,1,iVar1);
  return (-uVar2 | uVar2) >> 0x1f;
}

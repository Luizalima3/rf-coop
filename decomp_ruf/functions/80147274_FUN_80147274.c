// ===== 80147274 FUN_80147274 =====

void FUN_80147274(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = FUN_8014703c(iVar3);
  if (iVar2 != -1) {
    FUN_8014714c(iVar3,iVar2);
    iVar4 = iVar3 + iVar2 * 4;
    *(int *)(iVar4 + 0x54) = (int)uVar5;
    iVar3 = iVar3 + iVar2 * 0x3c;
    *(undefined4 *)(iVar3 + 0xa8) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(iVar3 + 0xac) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(iVar3 + 0xb0) = *(undefined4 *)(param_3 + 0xc);
    uVar1 = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(iVar3 + 0xb4) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar3 + 0xb8) = uVar1;
    *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(param_3 + 0x18);
    uVar1 = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(iVar3 + 0xc4) = uVar1;
    uVar1 = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(iVar3 + 200) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(iVar3 + 0xcc) = uVar1;
    *(undefined4 *)(iVar3 + 0xd0) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(iVar3 + 0xd4) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(iVar3 + 0xd8) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(iVar3 + 0xdc) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(iVar4 + 0x554) = param_4;
    *(undefined4 *)(iVar4 + 0x5a4) = param_5;
  }
  FUN_80255a54();
  return;
}

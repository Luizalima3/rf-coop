// ===== 803113d8 FUN_803113d8 =====

void FUN_803113d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,short param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar4 >> 0x20);
  iVar3 = *(int *)uVar4;
  if (((*(uint *)(iVar3 + 8) & 0x40000000) != 0) &&
     (iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar1 + 0x20) + 0x24))(), iVar2 != 0)) {
    iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,iVar1,iVar3,param_3);
    if (iVar3 == 0) {
      (**(code **)(*(int *)**(undefined4 **)(iVar1 + 0x20) + 0x28))
                ((int *)**(undefined4 **)(iVar1 + 0x20),iVar2);
    }
    else {
      FUN_802de7f4((int *)(iVar1 + 0x24),iVar2);
      *(short *)(iVar1 + 0x3c) = *(short *)(iVar1 + 0x3c) + 1;
      *(undefined4 *)(iVar2 + 0xc) = 1;
      *(short *)(iVar2 + 0xe8) = *(short *)(iVar2 + 0xe8) + param_4;
    }
  }
  FUN_80255a58();
  return;
}

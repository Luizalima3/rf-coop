// ===== 80312378 FUN_80312378 =====

void FUN_80312378(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar2 = (int)uVar5;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  *(undefined2 *)(iVar1 + 200) = 0;
  *(undefined4 *)(iVar1 + 0xc4) = 0;
  *(undefined4 *)(iVar1 + 0xcc) = 0;
  *(undefined2 *)(iVar1 + 0xd4) = 0;
  *(undefined4 *)(iVar1 + 0xd0) = 0;
  *(undefined2 *)(iVar1 + 0xd8) = 0;
  FUN_803120b4(iVar1,param_3,iVar2);
  *(int *)(iVar1 + 0xbc) = iVar2;
  iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar2 + 0x20) + 0x38))();
  if ((iVar2 != 0) &&
     (iVar3 = (**(code **)(*(int *)(iVar2 + 0x1c) + 0x10))(iVar2,iVar1,param_3), iVar3 != 0)) {
    *(int *)(*(int *)(iVar1 + 0xbc) + 0x10) = *(int *)(*(int *)(iVar1 + 0xbc) + 0x10) + 1;
    FUN_802de7f4((int *)(iVar1 + 0xc0),iVar2);
    *(short *)(iVar1 + 0xd8) = *(short *)(iVar1 + 0xd8) + 1;
    *(undefined4 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x28) = 0;
    if ((*(uint *)(param_3 + 8) & 0x20) != 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 1;
    }
    if ((*(uint *)(param_3 + 8) & 0x40) != 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 2;
    }
    *(undefined1 *)(iVar2 + 0x88) = *(undefined1 *)(param_3 + 0x22);
    if ((*(uint *)(param_3 + 8) & 0x400) != 0) {
      *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 4;
    }
    *(undefined1 *)(iVar2 + 0x89) = param_4;
    piVar4 = *(int **)(*(int *)(iVar1 + 0xbc) + 0x9c);
    (**(code **)(*piVar4 + 8))(piVar4,*(int *)(iVar1 + 0xbc),iVar2);
  }
  FUN_80255a54();
  return;
}

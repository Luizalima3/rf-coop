// ===== 8016d614 FUN_8016d614 =====

void FUN_8016d614(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  iVar3 = FUN_800b3260(param_2);
  piVar1 = *(int **)(param_2 + 0xda4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_2);
    (**(code **)(**(int **)(param_2 + 0xda4) + 0x1c))(*(int **)(param_2 + 0xda4),param_2);
    iVar4 = param_2 + *(int *)(*(int *)(param_2 + 0xda4) + 4) * 4;
    *(int *)(iVar4 + 0xdac) = *(int *)(iVar4 + 0xdac) + 1;
    *(undefined4 *)(param_2 + 0xeb4) = *(undefined4 *)(param_2 + 0xcec);
    *(undefined4 *)(param_2 + 0xda8) = *(undefined4 *)(param_2 + 0xda4);
  }
  if (iVar3 < 0x24) {
    if (iVar3 < 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined4 *)(iVar5 + iVar3 * 4 + 0x128);
    }
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + (iVar3 + -0x24) * 4 + 0x32c);
  }
  *(undefined4 *)(param_2 + 0xda4) = uVar2;
  FUN_800b2fc8(param_2);
  (**(code **)(**(int **)(param_2 + 0xda4) + 0x18))(*(int **)(param_2 + 0xda4),param_2);
  (**(code **)(**(int **)(param_2 + 0xda4) + 8))(*(int **)(param_2 + 0xda4),param_2);
  return;
}

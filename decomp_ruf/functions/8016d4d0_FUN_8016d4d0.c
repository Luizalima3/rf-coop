// ===== 8016d4d0 FUN_8016d4d0 =====

void FUN_8016d4d0(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_2 + 0xda4);
  iVar4 = *param_1;
  if ((iVar3 == 0) || (param_3 != *(int *)(iVar3 + 4))) {
    if (iVar3 != 0) {
      FUN_800b3290(param_2,*(undefined4 *)(iVar3 + 4));
    }
    piVar2 = *(int **)(param_2 + 0xda4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(piVar2,param_2);
      (**(code **)(**(int **)(param_2 + 0xda4) + 0x1c))(*(int **)(param_2 + 0xda4),param_2);
      iVar3 = param_2 + *(int *)(*(int *)(param_2 + 0xda4) + 4) * 4;
      *(int *)(iVar3 + 0xdac) = *(int *)(iVar3 + 0xdac) + 1;
      *(undefined4 *)(param_2 + 0xeb4) = *(undefined4 *)(param_2 + 0xcec);
      *(undefined4 *)(param_2 + 0xda8) = *(undefined4 *)(param_2 + 0xda4);
    }
    if (param_3 < 0x24) {
      if (param_3 < 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(iVar4 + param_3 * 4 + 0x128);
      }
    }
    else {
      uVar1 = *(undefined4 *)(param_2 + (param_3 + -0x24) * 4 + 0x32c);
    }
    *(undefined4 *)(param_2 + 0xda4) = uVar1;
    FUN_800b2fc8(param_2);
    (**(code **)(**(int **)(param_2 + 0xda4) + 0x18))(*(int **)(param_2 + 0xda4),param_2);
    (**(code **)(**(int **)(param_2 + 0xda4) + 8))(*(int **)(param_2 + 0xda4),param_2);
  }
  return;
}

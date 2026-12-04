// ===== 8014c23c FUN_8014c23c =====

void FUN_8014c23c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xc); iVar3 = iVar3 + 1) {
    FUN_8014ccfc(param_1,iVar3,param_2);
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  iVar2 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  iVar3 = param_1;
  do {
    if (*(int **)(iVar3 + 0x28) != (int *)0x0) {
      FUN_80157f30(*(int **)(iVar3 + 0x28));
      *(undefined4 *)(iVar3 + 0x28) = 0;
    }
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar3 + 0x34) = 0;
    iVar3 = iVar3 + 4;
  } while (iVar2 < 3);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0xf78);
  *(uint *)(*(int *)(param_1 + 4) + 0xf78) = uVar1 ^ uVar1 & 0x10000;
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x167c) = 0;
  return;
}

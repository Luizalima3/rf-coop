// ===== 8015665c FUN_8015665c =====

undefined4 FUN_8015665c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 < 1) {
      return 0;
    }
  }
  else if (((iVar1 < 1) && (-1 < iVar1)) &&
          (iVar1 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar1, iVar1 < 1)) {
    *(undefined4 *)(param_1 + 4) = 0x1e;
    if (*(int **)(param_2 + 0x54) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(param_2 + 0x54) + 0x1dc))();
      FUN_800b5248((double)FLOAT_80574904,*(int *)(param_2 + 0x54),uVar2,0,0,0,0);
      if (*(int *)(param_2 + 0x4c) == 3) {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x54) + 0x28))();
        FUN_800d783c(0xf5,puVar3,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x54) + 0x28))();
        FUN_800d783c(0xf6,puVar3,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 1;
}

// ===== 800fa4ec FUN_800fa4ec =====

undefined4 FUN_800fa4ec(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 1:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xca4) + 0x28))();
    break;
  case 2:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xca8) + 0x28))();
    break;
  case 3:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcac) + 0x28))();
    break;
  case 4:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcb0) + 0x28))();
    break;
  case 5:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcb4) + 0x28))();
    break;
  case 6:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcb8) + 0x28))();
    break;
  case 7:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcbc) + 0x28))();
    break;
  case 8:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcc0) + 0x28))();
    break;
  case 9:
    uVar1 = (**(code **)(**(int **)(param_1 + 0xcc4) + 0x28))();
  }
  return uVar1;
}

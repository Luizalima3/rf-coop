// ===== 801c86a8 FUN_801c86a8 =====

void FUN_801c86a8(int *param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)((int)param_1 + 0xcfd) = 1;
  FUN_8007f7e4(param_1);
  uVar1 = (**(code **)(*param_1 + 0x1a0))(param_1);
  (**(code **)(*param_1 + 0x18c))(param_1,0,1,uVar1,1);
  return;
}

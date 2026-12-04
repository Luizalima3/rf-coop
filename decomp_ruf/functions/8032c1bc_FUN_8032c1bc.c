// ===== 8032c1bc FUN_8032c1bc =====

void FUN_8032c1bc(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0xb4);
  uVar2 = *(undefined4 *)(param_2 + 0xb8);
  *param_1 = *(undefined4 *)(param_2 + 0xb0);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}

// ===== 8007ff6c FUN_8007ff6c =====

void FUN_8007ff6c(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_1[0xa7] == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
  }
  else {
    puVar1 = (undefined4 *)(param_1[0xa6] + param_3 * 0x14);
    (**(code **)(*param_1 + 0x38))(param_1,param_2,*puVar1,puVar1 + 1);
  }
  return;
}

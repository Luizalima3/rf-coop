// ===== 800f36dc FUN_800f36dc =====

void FUN_800f36dc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(*param_1 + 0xbc))(param_1,param_2,uVar1);
  return;
}

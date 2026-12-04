// ===== 800f857c FUN_800f857c =====

undefined4 FUN_800f857c(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((int *)*param_1 == (int *)0x0) ||
     (iVar1 = (**(code **)(*(int *)*param_1 + 0x10))(), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    (**(code **)(*(int *)*param_1 + 0x14))();
    if (param_2 != 0) {
      FUN_800f8388(param_1);
    }
    uVar2 = 0;
  }
  return uVar2;
}

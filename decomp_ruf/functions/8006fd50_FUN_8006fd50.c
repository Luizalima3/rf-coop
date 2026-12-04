// ===== 8006fd50 FUN_8006fd50 =====

undefined4 FUN_8006fd50(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2[0x27] < 0) &&
     (iVar1 = (**(code **)(*param_2 + 0x7c))(param_2,param_3,param_1), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

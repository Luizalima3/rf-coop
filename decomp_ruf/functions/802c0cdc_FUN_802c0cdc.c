// ===== 802c0cdc FUN_802c0cdc =====

undefined4 FUN_802c0cdc(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_802c197c(param_1[8],*param_1);
  if (uVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802c1998(param_1[8],*param_1,param_2);
  }
  return uVar2;
}

// ===== 802c102c FUN_802c102c =====

undefined4 FUN_802c102c(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (*param_1 < 4) {
    uVar2 = FUN_802c197c(param_1[8],*param_1);
    if ((uVar2 == 0) && (*(char *)(param_1 + 7) == '\0')) {
      uVar1 = FUN_8027a488(*param_1,param_2,&LAB_802c10b0);
    }
    else {
      uVar1 = 0xfffffffe;
    }
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}

// ===== 800a61ec FUN_800a61ec =====

undefined4 FUN_800a61ec(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_800a62cc(param_1);
  if (param_2 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    if (param_3 == 0) {
      iVar1 = 0;
    }
    else if (param_2[4] == 0) {
      if (param_2[8] == 0) {
        iVar1 = FUN_80040cd8(*param_2,param_3,param_2[3],param_2 + 6);
      }
      else {
        iVar1 = FUN_80094e80((int)(param_2 + 9),0x20,param_3);
      }
    }
    else {
      iVar1 = FUN_80040db8(*param_2,param_3,param_2[3],param_2 + 6);
    }
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      *param_1 = param_2;
      uVar2 = 1;
      param_1[2] = iVar1;
      param_1[1] = param_3;
    }
  }
  return uVar2;
}

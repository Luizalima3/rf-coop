// ===== 8005854c FUN_8005854c =====

int FUN_8005854c(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  
  if (param_4 == (int *)0x0) {
    param_4 = (int *)FUN_80057a90();
  }
  uVar1 = FUN_8003140c(*(int *)(param_2 + 4),-1);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else if (param_4[4] == 0) {
    if (param_4[8] == 0) {
      iVar2 = FUN_80040cd8(*param_4,uVar1,param_4[3],param_4 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(param_4 + 9),0x20,uVar1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*param_4,uVar1,param_4[3],param_4 + 6);
  }
  FUN_80031268(*(int *)(param_2 + 4),*(undefined4 *)(param_2 + 8),-1,iVar2);
  FUN_80040040(iVar2,*(undefined4 *)(param_2 + 0xc),param_3);
  return iVar2;
}

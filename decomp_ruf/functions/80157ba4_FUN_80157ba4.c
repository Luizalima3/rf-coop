// ===== 80157ba4 FUN_80157ba4 =====

int FUN_80157ba4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80037178(param_3);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else if (param_2[4] == 0) {
    if (param_2[8] == 0) {
      iVar2 = FUN_80040cd8(*param_2,uVar1,param_2[3],param_2 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(param_2 + 9),0x20,uVar1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*param_2,uVar1,param_2[3],param_2 + 6);
  }
  FUN_80157c7c(param_1,iVar2,param_3,param_4,0);
  return iVar2;
}

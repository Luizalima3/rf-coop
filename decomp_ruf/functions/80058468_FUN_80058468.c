// ===== 80058468 FUN_80058468 =====

undefined4 FUN_80058468(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = param_1 + param_3 * 0xc;
  if (*(int *)(iVar3 + 0x1c) != -1) {
    FUN_80057c80(param_1,param_3,1);
  }
  iVar1 = FUN_8004bf2c(param_2,0);
  *(int *)(iVar3 + 0x1c) = iVar1;
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,param_2);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*piVar2,param_2);
  }
  *(undefined4 *)(param_1 + param_3 * 0xc + 0x24) = 1;
  return *(undefined4 *)(iVar3 + 0x1c);
}

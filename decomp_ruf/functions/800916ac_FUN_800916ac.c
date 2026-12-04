// ===== 800916ac FUN_800916ac =====

int FUN_800916ac(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_3 == 0) {
    uVar1 = FUN_8003140c(*(int *)(param_1 + param_2 * 0x10 + 8),-1);
    piVar2 = (int *)FUN_800545e4();
    if (uVar1 == 0) {
      param_3 = 0;
    }
    else if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        param_3 = FUN_80040cd8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
      }
      else {
        param_3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar1);
      }
    }
    else {
      param_3 = FUN_80040db8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
    }
  }
  iVar3 = param_1 + param_2 * 0x10;
  FUN_80031268(*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),-1,param_3);
  iVar3 = param_1 + param_2 * 0x10;
  FUN_80040040(param_3,*(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 0x10));
  return param_3;
}

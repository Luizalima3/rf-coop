// ===== 8018a21c FUN_8018a21c =====

int FUN_8018a21c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_8003140c(*(int *)(param_3 + 4),-1);
  piVar2 = (int *)FUN_80083e38();
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar1);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
  }
  FUN_80031268(*(int *)(param_3 + 4),*(undefined4 *)(param_3 + 8),-1,iVar3);
  FUN_80040040(iVar3,*(undefined4 *)(param_3 + 0xc),param_4);
  FUN_80084350(param_2,iVar3,param_3,param_4);
  if (*(int *)(param_3 + 0x20) != 0) {
    uVar1 = *(uint *)(param_2 + 0x80);
    *(uint *)(param_2 + 0x80) = uVar1 | 0x20000000;
    if ((int)((uVar1 | 0x20000000) << 2 | uVar1 >> 0x1e) < 0) {
      *(uint *)(param_2 + 0x80) = uVar1 | 0x28000000;
    }
    if (*(int *)(param_2 + 0x70) != 0) {
      *(float *)(*(int *)(param_2 + 0x70) + 0x58) = FLOAT_80575258;
    }
    FUN_80035740(iVar3,*(undefined4 *)(param_3 + 0x20),1);
  }
  return iVar3;
}

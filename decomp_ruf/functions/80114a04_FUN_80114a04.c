// ===== 80114a04 FUN_80114a04 =====

int * FUN_80114a04(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  param_1[1] = 0;
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,0x1e00,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,0x1e00);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,0x1e00,piVar1[3],piVar1 + 6);
  }
  if (iVar2 != 0) {
    FUN_80255624(iVar2,FUN_80114b58,FUN_80114bd4,0x50,0x60);
  }
  *param_1 = iVar2;
  return param_1;
}

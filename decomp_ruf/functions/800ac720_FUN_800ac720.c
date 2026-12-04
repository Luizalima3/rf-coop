// ===== 800ac720 FUN_800ac720 =====

undefined4 * FUN_800ac720(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  
  FUN_800efd28(param_1);
  *param_1 = &DAT_80354220;
  FUN_800ae1d8(param_1 + 4);
  FUN_800ae3f8((int)(param_1 + 6));
  fVar2 = FLOAT_80572bc8;
  fVar1 = FLOAT_80572bc0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = fVar2;
  param_1[0x21] = fVar1;
  piVar3 = (int *)FUN_80097e5c();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      iVar4 = FUN_80040cd8(*piVar3,0x44,piVar3[3],piVar3 + 6);
    }
    else {
      iVar4 = FUN_80094e80((int)(piVar3 + 9),0x20,0x44);
    }
  }
  else {
    iVar4 = FUN_80040db8(*piVar3,0x44,piVar3[3],piVar3 + 6);
  }
  param_1[3] = iVar4;
  return param_1;
}

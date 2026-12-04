// ===== 80182788 FUN_80182788 =====

undefined4 FUN_80182788(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_1 + 0xe0) == 0) {
    dVar3 = FUN_80182abc(param_1,*(int *)(param_1 + 0x170));
    *param_2 = (float)((double)*param_2 + dVar3);
    dVar3 = FUN_80182af0(param_1,*(int *)(param_1 + 0x170));
    if (dVar3 < (double)*param_2) {
      dVar3 = FUN_80182af0(param_1,*(int *)(param_1 + 0x170));
      *param_2 = (float)dVar3;
    }
    iVar2 = *(int *)(param_1 + 0x17c) + -1;
    *(int *)(param_1 + 0x17c) = iVar2;
    if (iVar2 < 1) {
      *(undefined4 *)(param_1 + 0xe0) = 1;
    }
  }
  else {
    fVar1 = *param_2 * *(float *)(param_1 + 0x10c);
    *param_2 = fVar1;
    if (*(float *)(param_1 + 0x11c) <= fVar1) {
      if (fVar1 < *(float *)(param_1 + 0x118)) {
        *(undefined4 *)(param_1 + 0x170) = 1;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    if (*param_2 <= FLOAT_805750d4) {
      *param_2 = FLOAT_805750b8;
    }
  }
  return 1;
}

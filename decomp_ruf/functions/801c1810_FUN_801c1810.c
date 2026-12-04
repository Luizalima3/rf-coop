// ===== 801c1810 FUN_801c1810 =====

void FUN_801c1810(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  double dVar6;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  fVar2 = FLOAT_80575cf0;
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    fVar1 = *(float *)(param_1 + 0xe8) + FLOAT_80575cf0;
    bVar4 = fVar1 < FLOAT_80575cf4;
    *(float *)(param_1 + 0xe8) = fVar1;
    if (bVar4) {
      dVar6 = (double)(fVar1 + fVar2);
      dVar5 = (double)FLOAT_80575ce4;
      *(float *)(param_1 + 0xe8) = fVar1 + fVar2;
      *(float *)(param_1 + 0x20) = (float)(dVar5 * dVar6);
      FUN_80157f78(dVar6,*(int **)(param_1 + 0xe4));
    }
    local_1c = *(float *)(param_1 + 8);
    local_18 = *(undefined4 *)(param_1 + 0xc);
    local_14 = *(undefined4 *)(param_1 + 0x10);
    FUN_80234380(&local_1c,(float *)(param_1 + 0xec),&local_1c);
    *(float *)(param_1 + 8) = local_1c;
    *(undefined4 *)(param_1 + 0xc) = local_18;
    *(undefined4 *)(param_1 + 0x10) = local_14;
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_8015811c(*(int **)(param_1 + 0xe4),&local_28);
    if (-1 < *(int *)(param_1 + 0xfc)) {
      FUN_80120914((int *)&DAT_804b9e80,*(int *)(param_1 + 0xfc),&local_1c);
    }
    FUN_8006f778();
    iVar3 = *(int *)(param_1 + 0xf8) + -1;
    *(int *)(param_1 + 0xf8) = iVar3;
    if (iVar3 < 0) {
      FUN_801c1770(param_1);
    }
  }
  return;
}

// ===== 80153d58 FUN_80153d58 =====

void FUN_80153d58(undefined1 *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_2[0x2e];
  *param_1 = 1;
  if (iVar2 == 2) {
    iVar2 = (**(code **)(*param_2 + 0x13c))(param_2);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    }
    else {
      uVar3 = FUN_800b32c0((int)param_2);
      *(undefined4 *)(param_1 + 0x30) = uVar3;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  }
  fVar1 = FLOAT_805748c0;
  *(int **)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)(param_1 + 0x38) = fVar1;
  return;
}

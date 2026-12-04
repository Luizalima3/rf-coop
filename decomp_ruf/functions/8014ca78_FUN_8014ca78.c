// ===== 8014ca78 FUN_8014ca78 =====

void FUN_8014ca78(int param_1)

{
  float fVar1;
  bool bVar2;
  double dVar3;
  
  if ((*(int *)(param_1 + 0x14) != -1) && (*(int *)(param_1 + 0x18) != -1)) {
    fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 4) + 0x70) + 0x54);
    bVar2 = FLOAT_805746e0 == fVar1;
    *(float *)(param_1 + 0x1c) = fVar1;
    if (bVar2) {
      *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x20);
      dVar3 = FUN_80064f9c(*(int *)(param_1 + 4));
      *(float *)(param_1 + 0x20) = (float)dVar3;
    }
    FUN_8014a5c0();
  }
  FUN_8014c7a4();
  return;
}

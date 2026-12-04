// ===== 801e8734 FUN_801e8734 =====

void FUN_801e8734(int param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int local_28 [3];
  
  local_28[0] = *(int *)(param_1 + 0x344);
  dVar1 = FUN_8014a130(local_28,0x10);
  dVar2 = FUN_8014a130(local_28,0x11);
  dVar3 = FUN_8014a130(local_28,0x12);
  dVar4 = FUN_8014a130(local_28,0x13);
  *(float *)(param_1 + 0xce8) = (float)dVar1;
  *(float *)(param_1 + 0xcec) = (float)dVar2;
  *(float *)(param_1 + 0xcf0) = (float)dVar3;
  *(float *)(param_1 + 0xcf4) = (float)dVar4;
  return;
}

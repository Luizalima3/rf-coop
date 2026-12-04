// ===== 8014d6d4 FUN_8014d6d4 =====

void FUN_8014d6d4(int param_1)

{
  double dVar1;
  
  dVar1 = FUN_80040a00();
  *(int *)(param_1 + 0x20) = (int)((double)FLOAT_80574758 * dVar1) + 0x78;
  return;
}

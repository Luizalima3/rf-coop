// ===== 80141570 FUN_80141570 =====

void FUN_80141570(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(float *)(param_1 + 0x10c) = FLOAT_80574450;
  iVar1 = FUN_80097da4();
  FUN_800abca8(*(int *)(iVar1 + 0x4c));
  iVar1 = FUN_80097da4();
  iVar1 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,
                                                         *(undefined4 *)(*(int *)(iVar1 + 8) + 0x6c)
                                                        ) - DOUBLE_80574460) + FLOAT_8057445c));
  iVar2 = FUN_80097da4();
  *(int *)(*(int *)(iVar2 + 8) + 0x6c) = iVar1;
  return;
}

// ===== 8007e6d4 FUN_8007e6d4 =====

void FUN_8007e6d4(int param_1,uint param_2)

{
  FUN_80064b98(param_1,param_2);
  FUN_8007e768();
  if ((FLOAT_80572860 < *(float *)(param_1 + 0x308)) && (*(int *)(param_1 + 0x31c) != 0)) {
    DAT_803d279c = *(float *)(param_1 + 0x318);
    DAT_803d2798 = *(float *)(param_1 + 0x314);
    DAT_803d2794 = *(float *)(param_1 + 0x310);
    DAT_803d2790 = *(float *)(param_1 + 0x30c);
    *(undefined4 *)(param_1 + 0x31c) = 0;
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  return;
}

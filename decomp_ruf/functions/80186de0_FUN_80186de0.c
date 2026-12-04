// ===== 80186de0 FUN_80186de0 =====

double FUN_80186de0(int param_1)

{
  byte bVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = (uint)DAT_8049909b + DAT_8049e148;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  if (0x3e6 < (int)uVar2) {
    uVar2 = 999;
  }
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  dVar3 = (double)(float)((double)CONCAT44(0x43300000,uVar2 & 0xffff) - DOUBLE_805751e0);
  bVar1 = (&DAT_8049f7cf)[(*(int *)(param_1 + 0x5c0) + -0x1f8) * 0x14];
  if (bVar1 == 3) {
    dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                     (uint)(ushort)(&DAT_80468df8)
                                                                                   [*(int *)(param_1
                                                                                            + 0xa08)
                                                                                    * 0x2c]) -
                                                   DOUBLE_805751e0));
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                       (uint)(ushort)(&DAT_80468df4)
                                                                                     [*(int *)(
                                                  param_1 + 0xa08) * 0x2c]) - DOUBLE_805751e0));
    }
    else if (bVar1 != 0) {
      dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                       (uint)(ushort)(&DAT_80468df6)
                                                                                     [*(int *)(
                                                  param_1 + 0xa08) * 0x2c]) - DOUBLE_805751e0));
    }
  }
  else if (bVar1 < 5) {
    dVar3 = (double)(float)(dVar3 + (double)(float)((double)CONCAT44(0x43300000,
                                                                     (uint)(ushort)(&DAT_80468dfa)
                                                                                   [*(int *)(param_1
                                                                                            + 0xa08)
                                                                                    * 0x2c]) -
                                                   DOUBLE_805751e0));
  }
  return dVar3;
}

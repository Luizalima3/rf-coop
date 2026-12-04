// ===== 800bc86c FUN_800bc86c =====

void FUN_800bc86c(int param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  fVar3 = FLOAT_80572e10;
  fVar2 = FLOAT_80572ca0;
  uVar1 = DAT_80499178;
  dVar7 = (double)((float)((double)CONCAT44(0x43300000,DAT_80499178 ^ 0x80000000) - DOUBLE_80572d08)
                  / (float)((double)CONCAT44(0x43300000,
                                             (byte)(&DAT_8049f7d1)
                                                   [(*(int *)(DAT_804863d8 + 0x5c0) + -0x1f8) * 0x14
                                                   ] ^ 0x80000000) - DOUBLE_80572d08));
  if (DAT_80499178 != 0) {
    dVar6 = (double)FLOAT_80572ca0;
    dVar8 = DOUBLE_80572e08 * (DOUBLE_80572d70 - dVar7) + DOUBLE_80572e00;
    *(float *)(param_1 + 0x13ac) = FLOAT_80572c98;
    *(float *)(param_1 + 0x13b0) = (float)dVar8;
    *(float *)(param_1 + 0x13b4) = fVar2;
    *(float *)(param_1 + 0x13b8) = fVar3;
    *(float *)(param_1 + 0x1384) = *(float *)(param_1 + 0x13f4) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1380) = (float)((double)*(float *)(param_1 + 0x13f8) * dVar7);
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + *(float *)(param_1 + 0x13fc);
    *(float *)(param_1 + 0x1378) =
         (float)((double)*(float *)(param_1 + 0x13f8) * (double)(float)(dVar6 - dVar7) +
                (double)*(float *)(param_1 + 0x13ec));
    FUN_8005250c(param_1 + 0x1370);
    *(undefined4 *)(param_1 + 0x1398) = 1;
  }
  iVar4 = (int)uVar1 / 10 + ((int)uVar1 >> 0x1f);
  FUN_800bac2c(param_1,param_1 + 0x1400,(char)iVar4 - (char)(iVar4 >> 0x1f));
  iVar4 = (int)uVar1 / 10 + ((int)uVar1 >> 0x1f);
  FUN_800bac2c(param_1,param_1 + 0x1490,(char)uVar1 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -10);
  FUN_8005250c(param_1 + 0x12e0);
  *(undefined4 *)(param_1 + 0x1308) = 1;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar4 = 0;
    iVar5 = 0;
    do {
      FUN_8005250c(param_1 + iVar5 + 0x1400);
      iVar4 = iVar4 + 1;
      *(undefined4 *)(param_1 + iVar5 + 0x1428) = 1;
      iVar5 = iVar5 + 0x90;
    } while (iVar4 < 2);
  }
  return;
}

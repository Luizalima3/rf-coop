// ===== 8014d3e4 FUN_8014d3e4 =====

void FUN_8014d3e4(int *param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  
  uVar1 = FUN_803014dc(*param_1,param_1[0x14]);
  bVar3 = FLOAT_80574740 < (float)param_1[0x1c] + (float)param_1[0x1a];
  param_1[0x1c] = (int)((float)param_1[0x1c] + (float)param_1[0x1a]);
  if (bVar3) {
    iVar2 = (uint)((uVar1 & 0x20000) != 0) * 4;
    param_1[0x1c] = (int)FLOAT_80574744;
    dVar4 = FUN_80040a00();
    param_1[0x16] = (int)(float)((double)*(float *)(&DAT_80574708 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x17] = (int)(float)((double)*(float *)(&DAT_80574710 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x1a] =
         (int)(float)((double)*(float *)(&DAT_80574718 + iVar2) * dVar4 +
                     (double)*(float *)(&DAT_80574710 + iVar2));
  }
  bVar3 = FLOAT_80574740 < (float)param_1[0x1d] + (float)param_1[0x1b];
  param_1[0x1d] = (int)((float)param_1[0x1d] + (float)param_1[0x1b]);
  if (bVar3) {
    iVar2 = (uint)((uVar1 & 0x2000000) != 0) * 4;
    param_1[0x1d] = (int)FLOAT_80574744;
    dVar4 = FUN_80040a00();
    param_1[0x18] = (int)(float)((double)*(float *)(&DAT_80574720 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x19] = (int)(float)(-(double)*(float *)(&DAT_80574728 + iVar2) * dVar4);
    dVar4 = FUN_80040a00();
    param_1[0x1b] =
         (int)(float)((double)*(float *)(&DAT_80574730 + iVar2) * dVar4 +
                     (double)*(float *)(&DAT_80574738 + iVar2));
  }
  return;
}

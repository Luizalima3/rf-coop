// ===== 801435a8 FUN_801435a8 =====

undefined4 FUN_801435a8(int *param_1)

{
  uint uVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  int iVar6;
  int iVar7;
  
  *(undefined4 *)(*param_1 + 0x40) = 1;
  iVar6 = *param_1;
  iVar7 = *(int *)(iVar6 + 0x2c);
  uVar1 = DAT_804990b1 / 10;
  if ((int)uVar1 < iVar7) {
    if ((int)(iVar7 - uVar1) < 3) {
      *(undefined4 *)(iVar6 + 0x44) = 1;
    }
    else if ((int)(iVar7 - DAT_804990b1 / 10) < 6) {
      *(undefined4 *)(iVar6 + 0x44) = 2;
    }
    else {
      *(undefined4 *)(iVar6 + 0x44) = 2;
    }
  }
  else {
    *(undefined4 *)(iVar6 + 0x44) = 0;
  }
  dVar5 = DOUBLE_805744b0;
  fVar4 = FLOAT_805744ac;
  fVar3 = FLOAT_805744a8;
  dVar2 = DOUBLE_80574498;
  *(int *)(*param_1 + 0x58) =
       (int)(DOUBLE_80574498 *
            (double)((FLOAT_805744a0 +
                     (float)((double)CONCAT44(0x43300000,(uint)DAT_804990b1) - DOUBLE_805744b0)) /
                    FLOAT_805744a4));
  *(int *)(*param_1 + 0x5c) =
       (int)(dVar2 * (double)((fVar3 + (float)((double)CONCAT44(0x43300000,(uint)DAT_804990b1) -
                                              dVar5)) / fVar4));
  iVar6 = *param_1;
  *(int *)(iVar6 + 0x54) = (100 - *(int *)(iVar6 + 0x58)) - *(int *)(iVar6 + 0x5c);
  return 0;
}

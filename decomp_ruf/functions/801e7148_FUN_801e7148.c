// ===== 801e7148 FUN_801e7148 =====

undefined4
FUN_801e7148(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  float fVar2;
  bool bVar5;
  undefined4 uVar3;
  uint uVar4;
  double dVar6;
  
  bVar5 = FUN_8007e160(param_9,param_10,param_11,param_12,param_13);
  if (bVar5) {
    dVar6 = (double)FLOAT_80576330;
    (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 4;
    fVar1 = (float)param_9[0x5b];
    uVar4 = param_9[0x52];
    param_9[0x52] = uVar4 | 0x80000000;
    param_9[0x5b] = (int)(float)((double)fVar1 + dVar6);
    fVar2 = FLOAT_80576334;
    if ((int)(uVar4 | 0x80000000) < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar2;
      param_9[0x34] = (int)fVar2;
    }
    param_9[0x52] = param_9[0x52] | 0x2400000;
    FUN_801e7820((double)fVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    FUN_801e7ec8((int)param_9);
    (**(code **)(*param_9 + 0x1a4))(param_9,param_9[0xd0]);
    param_9[0x27] = param_9[0x27] & 0xff7fffff;
    FUN_801e8734((int)param_9);
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

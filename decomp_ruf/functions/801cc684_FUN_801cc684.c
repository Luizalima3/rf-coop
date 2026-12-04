// ===== 801cc684 FUN_801cc684 =====

undefined4
FUN_801cc684(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  
  iVar2 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        iVar2 = FUN_80040cd8(*piVar4,0x28,piVar4[3],piVar4 + 6);
      }
      else {
        iVar2 = FUN_80094e80((int)(piVar4 + 9),0x20,0x28);
      }
    }
    else {
      iVar2 = FUN_80040db8(*piVar4,0x28,piVar4[3],piVar4 + 6);
    }
    param_9[0xc9] = iVar2;
    FUN_8000443c(iVar2,0,0x28);
    param_9[0xca] = 10;
    fVar1 = FLOAT_80575ea0;
    (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 4;
    uVar5 = param_9[0x52];
    param_9[0x52] = uVar5 | 0x80000000;
    param_9[0x27] = param_9[0x27] | 0x28000000;
    param_9[0xa6] = (int)&PTR_s_BIP01_80373c58;
    param_9[0xa7] = 2;
    param_9[0x5b] = (int)((float)param_9[0x5b] + fVar1);
    fVar1 = FLOAT_80575ea4;
    if ((int)(uVar5 | 0x80000000) < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar1;
      param_9[0x34] = (int)fVar1;
    }
    fVar1 = FLOAT_80575ea8;
    param_9[0x52] = param_9[0x52] | 0x2000000;
    iVar2 = DAT_8033caa4;
    param_9[0x342] = DAT_8033caa0;
    param_9[0x343] = iVar2;
    param_9[0x344] = DAT_8033caa8;
    param_9[0x345] = (int)fVar1;
    param_9[0x346] = 0;
    param_9[0x33f] = 0xb;
    param_9[0x340] = 0xb;
    param_9[0x341] = 0;
    param_9[0x69] = DAT_804863d8;
    FUN_801cdcb8((int)param_9);
    param_9[0x34b] = 0x83;
    param_9[0x351] = 0;
    param_9[0x34c] = 0;
    param_9[0x34d] = 0x9f;
    param_9[0x38c] = 0;
    param_9[0x352] = 0;
    param_9[0x3b5] = 0x46;
    param_9[0x3b4] = 0x46;
    param_9[0x3b7] = 100;
    param_9[0x3b6] = 100;
    param_9[0x34e] = 0x82;
    param_9[0x350] = 0x81;
    param_9[0x38e] = 0;
    param_9[0x38f] = 0;
    param_9[0x390] = 0;
    param_9[0x391] = 0;
    param_9[0x392] = 0;
    param_9[0x393] = 0;
    param_9[0x394] = 0;
    param_9[0x395] = 0;
    param_9[0x396] = 0;
    param_9[0x397] = 0;
    param_9[0x398] = 0;
    param_9[0x399] = 0;
    param_9[0x39a] = 0;
    param_9[0x39b] = 0;
    param_9[0x39c] = 0;
    param_9[0x39d] = 0;
    param_9[0x39e] = 0;
    param_9[0x39f] = 0;
    param_9[0x3a0] = 0;
    param_9[0x3a1] = 0;
    param_9[0x3b3] = 0;
    FUN_801cfb00((int)param_9);
    uVar3 = 1;
    param_9[0x6e] = 1;
  }
  return uVar3;
}

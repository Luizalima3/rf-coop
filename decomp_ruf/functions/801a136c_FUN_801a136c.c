// ===== 801a136c FUN_801a136c =====

undefined4
FUN_801a136c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  
  iVar2 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar5 = FUN_800eb44c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x4f,7);
    FUN_800eb44c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x51,7);
    FUN_8010a6e0(-0x7fb46260);
    DAT_80571338 = DAT_80571338 + 1;
    param_9[0x33f] = 0;
    param_9[0x340] = 0;
    param_9[0x341] = 0;
    param_9[0x342] = 0;
    FUN_800a991c((int)param_9,&DAT_8033aff0);
    FUN_800a9924((int)param_9,&FLOAT_805708e8);
    FUN_800a992c((int)param_9,&DAT_803710d8);
    FUN_800a9934((int)param_9,&DAT_80371168);
    param_9[0xa9] = (int)&PTR_s_BONE_TONGUE01_80370fe8;
    param_9[0x27] = param_9[0x27] & 0xefffffff;
    param_9[0xaa] = 4;
    FUN_800a22cc(param_9 + 0x9f,param_9,&PTR_s_BONE_TONGUE01_80370fe8,4);
    if (param_9[0xa2] < 1) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0];
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    if (param_9[0xa2] < 2) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0] + 0xe4;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    if (param_9[0xa2] < 3) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0] + 0x1c8;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    if (param_9[0xa2] < 4) {
      iVar2 = param_9[0xa0];
    }
    else {
      iVar2 = param_9[0xa0] + 0x2ac;
    }
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0x208f;
    }
    FUN_80094a24(param_9 + 0x7f,0x14,0x32);
    param_9[0xa6] = (int)&PTR_s_BIP01_HEAD_80371038;
    param_9[0xa7] = 8;
    param_9[0x37e] = 0;
    param_9[0x370] = 0;
    FUN_801a254c((int)param_9);
    iVar2 = FUN_801a272c((int)param_9);
    if (iVar2 != 1) {
      iVar2 = FUN_801a272c((int)param_9);
      FUN_801a2698((int)param_9,iVar2);
    }
    FUN_801a2a44((int)param_9);
    fVar1 = FLOAT_80575868;
    uVar4 = param_9[0x27];
    param_9[0x27] = uVar4 & 0xfdffffff;
    param_9[0x378] = (int)fVar1;
    iVar2 = DAT_8033caa4;
    fVar1 = (float)param_9[0x5b] + FLOAT_8057587c;
    param_9[0x371] = DAT_8033caa0;
    param_9[0x372] = iVar2;
    param_9[0x373] = DAT_8033caa8;
    param_9[0x3b8] = 0;
    param_9[0x3d8] = 0;
    param_9[0x27] = uVar4 & 0xfdffffff | 0x8000000;
    param_9[0x5b] = (int)fVar1;
    fVar1 = FLOAT_80575880;
    if (param_9[0x52] < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar1;
      param_9[0x34] = (int)fVar1;
    }
    uVar3 = 1;
    param_9[0x52] = param_9[0x52] | 0x2000000;
  }
  return uVar3;
}

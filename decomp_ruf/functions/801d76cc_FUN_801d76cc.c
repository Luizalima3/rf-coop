// ===== 801d76cc FUN_801d76cc =====

undefined4 FUN_801d76cc(int *param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  fVar10 = FLOAT_805760b4;
  fVar9 = FLOAT_805760b0;
  fVar8 = FLOAT_805760ac;
  fVar7 = FLOAT_805760a8;
  fVar6 = FLOAT_805760a4;
  fVar5 = FLOAT_805760a0;
  fVar4 = FLOAT_8057609c;
  fVar3 = FLOAT_80576098;
  fVar2 = FLOAT_80576094;
  fVar1 = FLOAT_80576090;
  dVar24 = (double)FLOAT_80576098;
  dVar23 = (double)FLOAT_8057609c;
  dVar22 = (double)FLOAT_805760a0;
  dVar18 = (double)FLOAT_805760b0;
  dVar21 = (double)FLOAT_805760a4;
  dVar20 = (double)FLOAT_805760a8;
  dVar19 = (double)FLOAT_805760ac;
  dVar16 = (double)FLOAT_805760b4;
  *(undefined1 *)(param_1 + 0x344) = 4;
  param_1[0x345] = (int)fVar2;
  param_1[0x346] = (int)fVar1;
  param_1[0x347] = (int)fVar3;
  param_1[0x348] = (int)fVar4;
  param_1[0x349] = (int)fVar1;
  param_1[0x34a] = (int)fVar3;
  param_1[0x34b] = (int)fVar4;
  param_1[0x34c] = (int)fVar1;
  param_1[0x34d] = (int)fVar5;
  param_1[0x34e] = (int)fVar2;
  param_1[0x34f] = (int)fVar1;
  param_1[0x350] = (int)fVar5;
  param_1[0x351] = (int)fVar6;
  param_1[0x352] = (int)fVar1;
  param_1[0x353] = (int)fVar7;
  param_1[0x354] = (int)fVar8;
  param_1[0x355] = (int)fVar1;
  param_1[0x356] = (int)fVar9;
  param_1[0x357] = (int)fVar10;
  param_1[0x358] = (int)fVar1;
  param_1[0x359] = (int)fVar9;
  *param_4 = param_1[0x351];
  param_4[1] = param_1[0x352];
  param_4[2] = param_1[0x353];
  iVar11 = FUN_801e7148(dVar16,dVar18,dVar19,dVar20,dVar21,dVar22,dVar23,dVar24,param_1,param_2,
                        param_3,(int)param_4,param_5);
  if (iVar11 == 0) {
    uVar12 = 0;
  }
  else {
    DAT_805713a8 = DAT_805713a8 + 1;
    param_1[0x340] = 0;
    param_1[0x341] = 0;
    param_1[0x342] = 0;
    FUN_800a991c((int)param_1,&DAT_8033c004);
    FUN_800a9924((int)param_1,&DAT_80576088);
    FUN_800a992c((int)param_1,&DAT_80374f38);
    FUN_800a9934((int)param_1,&DAT_8033c028);
    param_1[0xa9] = (int)&PTR_s_BIP01_HEAD_80374b60;
    param_1[0x27] = param_1[0x27] & 0xefffffff;
    param_1[0xaa] = 0x23;
    FUN_800a22cc(param_1 + 0x9f,param_1,&PTR_s_BIP01_HEAD_80374b60,0x23);
    iVar14 = 0;
    iVar11 = 0;
    iVar15 = 7;
    do {
      if (iVar14 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 1 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0xe4;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 2 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0x1c8;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 3 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0x2ac;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      if (iVar14 + 4 < param_1[0xa2]) {
        iVar13 = param_1[0xa0] + iVar11 + 0x390;
      }
      else {
        iVar13 = param_1[0xa0];
      }
      if (iVar13 != 0) {
        *(undefined4 *)(iVar13 + 0x30) = 0x208f;
      }
      iVar11 = iVar11 + 0x474;
      iVar14 = iVar14 + 5;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    FUN_80094a24(param_1 + 0x7f,0x14,0x32);
    param_1[0xa6] = (int)&PTR_s_BIP01_HEAD_80374e20;
    param_1[0xa7] = 0xe;
    param_1[0x27] = param_1[0x27] | 0x2400000;
    (&DAT_8048645c)[param_1[0x54]] = (&DAT_8048645c)[param_1[0x54]] | 4;
    param_1[0x52] = param_1[0x52] | 0x80000000;
    param_1[0x27] = param_1[0x27] & 0xfbffffffU | 0x9200000;
    FUN_801d9704((int)param_1);
    param_1[0x35a] = 0;
    param_1[0x35b] = 0;
    param_1[0x35c] = 0;
    param_1[0x35e] = 0;
    param_1[0x35f] = 0;
    param_1[0x360] = 0;
    param_1[0x361] = 0;
    param_1[0x362] = 0;
    param_1[0x363] = 0;
    param_1[0x364] = 0;
    param_1[0x365] = 0;
    param_1[0x366] = 0;
    param_1[0x367] = 0;
    param_1[0x368] = 0;
    param_1[0x36a] = 0;
    param_1[0x35d] = 0;
    param_1[0x369] = 0;
    param_1[0x36b] = -1;
    param_1[0x37d] = 0;
    param_1[0x343] = 0;
    param_1[0x33f] = 0;
    uVar17 = FUN_801d9978(param_1,1);
    FUN_800eb44c(uVar17,dVar18,dVar19,dVar20,dVar21,dVar22,dVar23,dVar24,8,7);
    FUN_8010a6e0(-0x7fb46260);
    uVar12 = 1;
    param_1[0x6e] = 1;
  }
  return uVar12;
}

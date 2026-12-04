// ===== 801d3e6c FUN_801d3e6c =====

undefined4
FUN_801d3e6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,int param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  
  param_9[0x33e] = 0;
  iVar3 = FUN_801e7148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    DAT_8057118c = DAT_8057118c & 0xfffdffff;
    FUN_800a9924((int)param_9,&DAT_80575fe0);
    FUN_800a992c((int)param_9,&DAT_803746e4);
    param_9[0xaa] = 5;
    param_9[0xa9] = (int)&PTR_s_BIP01_L_FOREARM_8033be3f_1_80374680;
    FUN_800a22cc(param_9 + 0x9f,param_9,&PTR_s_BIP01_L_FOREARM_8033be3f_1_80374680,5);
    param_9[0x5b] = (int)((float)param_9[0x5b] + FLOAT_80575fe8);
    param_9[0x27] = param_9[0x27] & 0xefffffffU | 0x8000000;
    fVar2 = FLOAT_80575fec;
    if (param_9[0x52] < 0) {
      param_9[0x96] = 0;
    }
    else {
      param_9[0x33] = 1;
      param_9[0x94] = (int)fVar2;
      param_9[0x34] = (int)fVar2;
    }
    param_9[0x52] = param_9[0x52] | 0x2000000;
    uVar1 = DAT_8033be7c;
    uVar7 = DAT_8033be78;
    uVar6 = DAT_8033be74;
    uVar4 = DAT_8033be70;
    if (param_9[0xa2] < 1) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0];
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = DAT_8033be6c;
    }
    if (param_9[0xa2] < 2) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0xe4;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar4;
    }
    if (param_9[0xa2] < 3) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0x1c8;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar6;
    }
    if (param_9[0xa2] < 4) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0x2ac;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar7;
    }
    uVar7 = 4;
    if (param_9[0xa2] < 5) {
      iVar3 = param_9[0xa0];
    }
    else {
      iVar3 = param_9[0xa0] + 0x390;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x30) = uVar1;
    }
    FUN_80094a24(param_9 + 0x7f,1,3);
    param_9[0x35d] = -1;
    uVar8 = FUN_801d4884(param_9);
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    puVar5 = &DAT_803d18c8 + DAT_805710e0 * 0x6d0;
    *(float *)(&DAT_803d1aa0 + DAT_805710e0 * 0x6d0) = FLOAT_80575ff0;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x365,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x385,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x3a3,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x3c1,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x3df,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x485,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x4a3,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    uVar8 = FUN_801d5160(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x360,param_9 + 0x4c1,puVar5,uVar6,uVar4,uVar7,param_15,param_16)
    ;
    FUN_801d51d8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(param_9 + 0x360),0);
    uVar4 = 1;
    param_9[0x33f] = 0;
    param_9[0x35f] = 0;
  }
  return uVar4;
}

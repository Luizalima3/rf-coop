// ===== 80067984 FUN_80067984 =====

void FUN_80067984(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 undefined4 param_10,float *param_11,float param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 extraout_r4;
  double dVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  double dVar10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_800816b0();
  FUN_801a0bac();
  if ((0 < param_9[0x299]) && (iVar3 = param_9[0x299] + -1, param_9[0x299] = iVar3, iVar3 == 0)) {
    param_9[0x297] = 1;
  }
  uVar4 = FUN_800c4830((int)param_9);
  if (uVar4 == 0) {
    param_9[0x2a0] = 0;
  }
  else {
    piVar5 = (int *)param_9[0x2a0];
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x27] < 0) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
        pfVar7 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        param_12 = *pfVar7;
        local_18 = pfVar7[1];
        local_14 = pfVar7[2];
        param_11 = &local_1c;
        local_1c = param_12;
        FUN_802343a4(&local_1c,pfVar6,&local_1c);
        dVar10 = FUN_80234428(&local_1c);
        if ((double)FLOAT_805725f0 < dVar10) {
          param_9[0x2a0] = 0;
        }
      }
      else {
        param_9[0x2a0] = 0;
      }
    }
  }
  iVar3 = (**(code **)(*param_9 + 0x94))(param_9);
  if (iVar3 != 0) {
    FUN_800dbd88();
    FUN_800f2c58(param_9);
    goto LAB_80067cb0;
  }
  if ((int)(param_9[0x27] << 1 | (uint)param_9[0x27] >> 0x1f) < 0) {
    FUN_8006ca24(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f2c58(param_9);
    goto LAB_80067cb0;
  }
  FUN_8006d898(param_9);
  iVar3 = param_9[0xa4];
  param_9[0xa5] = iVar3;
  if ((((DAT_8049908a == 0) && (iVar3 != 0x1d)) && (iVar3 != 0x1f)) &&
     (FLOAT_805725f4 <= *(float *)(param_9[0x1c] + 0x54))) {
    if (iVar3 == 0x19) {
LAB_80067b4c:
      FUN_80065210((int)param_9);
      param_9[0x223] = 1;
    }
    else {
      if ((iVar3 == 0x18) || (iVar3 == 0x1a)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) goto LAB_80067b4c;
    }
    FUN_8006c388(param_9);
    FUN_8006c5ec((int)param_9);
    FUN_8014660c(param_9);
    param_12 = 4.62428e-44;
    param_9[0x282] = 0x21;
    param_9[0x283] = 0x21;
    param_9[0x284] = 0x21;
    param_9[0x285] = 0;
    FUN_8019bf38(param_9,0,0);
    FUN_80186c4c(param_9);
    FUN_800c30d4(param_9);
    uVar4 = FUN_80040b64();
    param_11 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
    FUN_8010a794(-0x7fb46260,(uVar4 & 1) + 0x424,param_11);
    DAT_8057118c = DAT_8057118c & 0xffff6ffe;
  }
  FUN_800694f8(param_9);
  FUN_8006907c((int)param_9);
  fVar1 = (float)param_9[0x252];
  dVar10 = (double)FLOAT_805725d8;
  dVar8 = (double)(float)((double)fVar1 - (double)FLOAT_805725e0);
  if (dVar10 <= dVar8) {
    dVar10 = dVar8;
  }
  param_9[0x252] = (int)(float)dVar10;
  uVar9 = FUN_8006ca24((double)fVar1,dVar10,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800c0808(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               (uint)param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80186728(param_9);
  FUN_800f2c58(param_9);
  pfVar6 = (float *)(**(code **)(*param_9 + 0x30))(param_9);
  pfVar7 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
  local_28 = *pfVar7;
  local_24 = pfVar7[1];
  local_20 = pfVar7[2];
  FUN_802343a4(&local_28,pfVar6,&local_28);
  param_9[0x9a] = (int)local_28;
  param_9[0x9b] = (int)local_24;
  param_9[0x9c] = (int)local_20;
LAB_80067cb0:
  FUN_80081be0();
  return;
}

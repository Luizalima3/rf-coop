// ===== 80144378 FUN_80144378 =====

/* WARNING: Removing unreachable block (ram,0x80144c14) */
/* WARNING: Removing unreachable block (ram,0x80144388) */

undefined4
FUN_80144378(double param_1,double param_2,double param_3,double param_4,double param_5,
            double param_6,double param_7,undefined8 param_8,int *param_9,undefined4 param_10,
            undefined4 param_11,float param_12,float param_13,undefined *param_14,
            undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fStackY_30c;
  float in_stack_fffffcf8;
  float local_2fc;
  undefined4 local_2f8;
  float local_2f4;
  float local_2f0;
  float local_2ec;
  int local_2e8;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  int local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  byte abStack_2c0 [64];
  byte abStack_280 [64];
  undefined1 auStack_240 [128];
  undefined1 auStack_1c0 [128];
  undefined1 auStack_140 [128];
  undefined1 auStack_c0 [128];
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  undefined *puStack_34;
  longlong local_30;
  
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  DAT_804879c4 = FLOAT_80574490;
  DAT_80488b5c = FLOAT_80574490;
  if (DAT_80571100 == 1) {
    fVar10 = FLOAT_805744f4;
  }
  else {
    fVar10 = FLOAT_805744f0;
  }
  param_9[0x2f] = (int)fVar10;
  if (param_9[0x29] != 0) {
    param_1 = (double)FUN_8007b03c(&DAT_803cb934,param_9[0x29]);
  }
  iVar8 = *param_9;
  iVar2 = *(int *)(iVar8 + 0x48);
  if (iVar2 == 5) {
    if (param_9[0x29] == 0) {
      iVar2 = FUN_800bede4(-0x7fb8d0b8,*(int *)(iVar8 + 0x28));
      piVar4 = (int *)FUN_800545e4();
      if (piVar4[4] == 0) {
        if (piVar4[8] == 0) {
          piVar4 = (int *)FUN_80040cd8(*piVar4,0x48,piVar4[3],piVar4 + 6);
        }
        else {
          piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x48);
        }
      }
      else {
        piVar4 = (int *)FUN_80040db8(*piVar4,0x48,piVar4[3],piVar4 + 6);
      }
      if (piVar4 != (int *)0x0) {
        FUN_800514a0(piVar4,iVar2);
      }
      param_9[0x29] = (int)piVar4;
      iVar2 = *(int *)(*param_9 + 0x28);
      param_7 = (double)FLOAT_80574500;
      dVar11 = (double)FLOAT_80574504;
      param_14 = &DAT_8049f1b0 + iVar2 * 0x34;
      local_2d8 = (float)(&DAT_804a1a18)[iVar2 * 0xd];
      local_2d4 = (float)(&DAT_804a1a1c)[iVar2 * 0xd];
      param_13 = (float)(&DAT_804a1a24)[iVar2 * 0xd];
      local_2d0 = (&DAT_804a1a20)[iVar2 * 0xd];
      fVar10 = (float)(&DAT_804a1a28)[iVar2 * 0xd];
      local_2cc = (float)(param_7 * (double)param_13);
      param_6 = (double)local_2cc;
      param_4 = (double)(float)(&DAT_804a1a2c)[iVar2 * 0xd];
      param_9[0x2a] = (int)((float)param_9[0x2a] + local_2d8);
      local_2c8 = (float)(param_7 * (double)fVar10);
      param_5 = (double)local_2c8;
      local_2c4 = (float)(param_7 * param_4);
      param_9[0x2b] = (int)((float)param_9[0x2b] + local_2d4);
      param_9[0x2c] = local_2d0;
      param_12 = (float)(&DAT_804a1a30)[iVar2 * 0xd];
      local_2f8 = (&DAT_804a1a34)[iVar2 * 0xd];
      local_2f4 = (float)(&DAT_804a1a38)[iVar2 * 0xd];
      local_2fc = param_12;
      FUN_802343c8(dVar11,&local_2fc,&local_2fc);
      iVar2 = param_9[0x29];
      *(float *)(iVar2 + 0x1c) = local_2fc;
      *(undefined4 *)(iVar2 + 0x20) = local_2f8;
      param_3 = (double)local_2f4;
      *(float *)(iVar2 + 0x24) = local_2f4;
      iVar2 = param_9[0x29];
      *(float *)(iVar2 + 0x10) = local_2cc;
      *(float *)(iVar2 + 0x14) = local_2c8;
      *(float *)(iVar2 + 0x18) = local_2c4;
      fVar10 = (float)param_9[0x2c];
      param_2 = (double)fVar10;
      fVar1 = (float)param_9[0x2b];
      param_1 = (double)fVar1;
      iVar2 = param_9[0x29];
      *(float *)(iVar2 + 4) = (float)param_9[0x2a] + (float)param_9[0x2d];
      *(float *)(iVar2 + 8) = fVar1;
      *(float *)(iVar2 + 0xc) = fVar10;
    }
    if ((param_9[9] != 0) && (iVar2 = FUN_8004c630(param_9[9]), 1 < iVar2)) {
      param_9[10] = 1;
    }
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_280,
                 s_Lv____d_8033a540,*(undefined4 *)(*param_9 + 0x2c),param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffcf8);
    FUN_80052904((double)(float)(DOUBLE_80574510 * (DOUBLE_80574518 - (double)(float)param_9[0x2f])
                                + DOUBLE_80574508),(double)FLOAT_80574520,(double)FLOAT_805744fc,
                 (double)FLOAT_805744f8,param_5,param_6,param_7,param_8,abStack_280,3);
    iVar2 = FUN_800cd694(*(int *)(*param_9 + 0x28));
    FUN_8025e7c0((int)auStack_c0,iVar2);
    iVar2 = FUN_8025e7a4((int)auStack_c0);
    iVar8 = *(int *)(*param_9 + 0x28);
    uVar3 = (*(uint *)(*param_9 + 0x2c) & 0xff) - 1;
    uStack_3c = uVar3 ^ 0x80000000;
    dVar15 = (double)(float)((double)CONCAT44(local_40,iVar2) - DOUBLE_805744b0);
    puStack_34 = (undefined *)(uint)(byte)(&DAT_804a1638)[(iVar8 + -0x55) * 8];
    dVar11 = (double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - DOUBLE_805744c0;
    dVar12 = (double)CONCAT44(local_38,puStack_34) - DOUBLE_805744b0;
    uVar3 = (uint)(dVar12 * (DOUBLE_80574530 * dVar11 + DOUBLE_80574528));
    local_30 = (longlong)(int)uVar3;
    FUN_8025e640(DOUBLE_80574530,dVar11,dVar12,DOUBLE_805744b0,param_5,param_6,param_7,param_8,
                 (int)auStack_140,0x40,(ushort *)u___dcm__80364474,uVar3 & 0xffff,iVar8,param_14,
                 param_15,param_16,in_stack_fffffcf8);
    puStack_34 = (undefined *)FUN_8025e7a4((int)auStack_140);
    dVar11 = (double)(float)((double)(float)((double)CONCAT44(local_38,puStack_34) - DOUBLE_805744b0
                                            ) * (double)FLOAT_805744e4 + dVar15);
    FUN_8025e820((int)auStack_c0,(int)auStack_140);
    FUN_80052a08(-(double)((float)(dVar11 * (double)FLOAT_805744e4) *
                           (float)((double)FLOAT_805744f8 * (double)(float)param_9[0x2f]) -
                          FLOAT_80574538),(double)FLOAT_8057453c,(double)FLOAT_805744fc,
                 (double)FLOAT_805744f8,(int)auStack_c0,3);
    pwVar5 = FUN_801412f8(0x15,5,(int *)0x0);
    uStack_3c = FUN_8025e7a4((int)pwVar5);
    dVar11 = (double)(float)((double)CONCAT44(local_40,uStack_3c) - DOUBLE_805744b0);
    pwVar5 = FUN_801412f8(0x15,5,(int *)0x0);
    FUN_80052a08(-(double)((float)(dVar11 * (double)FLOAT_805744e4) *
                           (float)((double)FLOAT_80574540 * (double)(float)param_9[0x2f]) -
                          FLOAT_80574538),(double)FLOAT_80574544,(double)FLOAT_805744fc,
                 (double)FLOAT_80574540,(int)pwVar5,3);
  }
  else if (iVar2 < 5) {
    if (3 < iVar2) {
      if (param_9[0x29] == 0) {
        iVar2 = FUN_800bede4(-0x7fb8d0b8,*(int *)(iVar8 + 0x28));
        piVar4 = (int *)FUN_800545e4();
        if (piVar4[4] == 0) {
          if (piVar4[8] == 0) {
            piVar4 = (int *)FUN_80040cd8(*piVar4,0x48,piVar4[3],piVar4 + 6);
          }
          else {
            piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x48);
          }
        }
        else {
          piVar4 = (int *)FUN_80040db8(*piVar4,0x48,piVar4[3],piVar4 + 6);
        }
        if (piVar4 != (int *)0x0) {
          FUN_800514a0(piVar4,iVar2);
        }
        param_9[0x29] = (int)piVar4;
        iVar2 = *(int *)(*param_9 + 0x28);
        param_7 = (double)FLOAT_80574500;
        dVar11 = (double)FLOAT_80574504;
        param_14 = &DAT_8049f1b0 + iVar2 * 0x34;
        local_2f0 = (float)(&DAT_804a1a18)[iVar2 * 0xd];
        local_2ec = (float)(&DAT_804a1a1c)[iVar2 * 0xd];
        param_13 = (float)(&DAT_804a1a24)[iVar2 * 0xd];
        local_2e8 = (&DAT_804a1a20)[iVar2 * 0xd];
        fVar10 = (float)(&DAT_804a1a28)[iVar2 * 0xd];
        local_2e4 = (float)(param_7 * (double)param_13);
        param_6 = (double)local_2e4;
        param_4 = (double)(float)(&DAT_804a1a2c)[iVar2 * 0xd];
        param_9[0x2a] = (int)((float)param_9[0x2a] + local_2f0);
        local_2e0 = (float)(param_7 * (double)fVar10);
        param_5 = (double)local_2e0;
        local_2dc = (float)(param_7 * param_4);
        param_9[0x2b] = (int)((float)param_9[0x2b] + local_2ec);
        param_9[0x2c] = local_2e8;
        param_12 = (float)(&DAT_804a1a30)[iVar2 * 0xd];
        uVar9 = (&DAT_804a1a34)[iVar2 * 0xd];
        fVar10 = (float)(&DAT_804a1a38)[iVar2 * 0xd];
        in_stack_fffffcf8 = param_12;
        FUN_802343c8(dVar11,(float *)(abStack_2c0 + -0x48),(float *)(abStack_2c0 + -0x48));
        iVar2 = param_9[0x29];
        *(float *)(iVar2 + 0x1c) = in_stack_fffffcf8;
        *(undefined4 *)(iVar2 + 0x20) = uVar9;
        param_3 = (double)fVar10;
        *(float *)(iVar2 + 0x24) = fVar10;
        iVar2 = param_9[0x29];
        *(float *)(iVar2 + 0x10) = local_2e4;
        *(float *)(iVar2 + 0x14) = local_2e0;
        *(float *)(iVar2 + 0x18) = local_2dc;
        fVar10 = (float)param_9[0x2c];
        param_2 = (double)fVar10;
        fVar1 = (float)param_9[0x2b];
        param_1 = (double)fVar1;
        iVar2 = param_9[0x29];
        *(float *)(iVar2 + 4) = (float)param_9[0x2a] + (float)param_9[0x2d];
        *(float *)(iVar2 + 8) = fVar1;
        *(float *)(iVar2 + 0xc) = fVar10;
      }
      if ((param_9[9] != 0) && (iVar2 = FUN_8004c630(param_9[9]), 0 < iVar2)) {
        param_9[10] = 0;
      }
      FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_2c0,
                   s_Lv____d_8033a540,*(undefined4 *)(*param_9 + 0x2c),param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffcf8);
      FUN_80052904((double)(float)(DOUBLE_80574510 *
                                   (DOUBLE_80574518 - (double)(float)param_9[0x2f]) +
                                  DOUBLE_80574508),(double)FLOAT_80574520,(double)FLOAT_805744fc,
                   (double)FLOAT_805744f8,param_5,param_6,param_7,param_8,abStack_2c0,3);
      iVar2 = FUN_800cd694(*(int *)(*param_9 + 0x28));
      FUN_8025e7c0((int)auStack_1c0,iVar2);
      iVar2 = FUN_8025e7a4((int)auStack_1c0);
      iVar8 = *(int *)(*param_9 + 0x28);
      uVar3 = (*(uint *)(*param_9 + 0x2c) & 0xff) - 1;
      puStack_34 = (undefined *)(uVar3 ^ 0x80000000);
      dVar15 = (double)(float)((double)CONCAT44(local_38,iVar2) - DOUBLE_805744b0);
      uStack_3c = (uint)(byte)(&DAT_804a1638)[(iVar8 + -0x55) * 8];
      dVar11 = (double)(CONCAT44(local_38,uVar3) ^ 0x80000000) - DOUBLE_805744c0;
      dVar12 = (double)CONCAT44(local_40,uStack_3c) - DOUBLE_805744b0;
      uVar3 = (uint)(dVar12 * (DOUBLE_80574530 * dVar11 + DOUBLE_80574528));
      local_30 = (longlong)(int)uVar3;
      FUN_8025e640(DOUBLE_80574530,dVar11,dVar12,DOUBLE_805744b0,param_5,param_6,param_7,param_8,
                   (int)auStack_240,0x40,(ushort *)u___dcm__80364474,uVar3 & 0xffff,iVar8,param_14,
                   param_15,param_16,in_stack_fffffcf8);
      uStack_3c = FUN_8025e7a4((int)auStack_240);
      dVar11 = (double)(float)((double)(float)((double)CONCAT44(local_40,uStack_3c) -
                                              DOUBLE_805744b0) * (double)FLOAT_805744e4 + dVar15);
      FUN_8025e820((int)auStack_1c0,(int)auStack_240);
      dVar13 = (double)FLOAT_805744f8;
      dVar14 = (double)(float)(dVar11 * (double)FLOAT_805744e4);
      dVar12 = (double)FLOAT_8057453c;
      dVar15 = (double)FLOAT_805744fc;
      dVar11 = (double)FUN_80052a08(-(double)(float)(dVar14 * (double)(float)(dVar13 * (double)(
                                                  float)param_9[0x2f]) - (double)FLOAT_80574538),
                                    dVar12,dVar15,dVar13,(int)auStack_1c0,3);
      pwVar5 = FUN_801412f8(0x15,4,(int *)0x0);
      puVar6 = (undefined4 *)FUN_80052c30();
      dVar11 = FUN_80079bf8(dVar11,dVar12,dVar15,dVar13,dVar14,param_6,param_7,param_8,puVar6,pwVar5
                           );
      pwVar5 = FUN_801412f8(0x15,4,(int *)0x0);
      FUN_80052a08(-(double)((float)(dVar11 * (double)FLOAT_805744e4) *
                             FLOAT_80574548 * (float)param_9[0x2f] - FLOAT_80574538),
                   (double)FLOAT_80574544,(double)FLOAT_805744fc,(double)FLOAT_80574540,(int)pwVar5,
                   3);
    }
  }
  else if (iVar2 < 7) {
    pwVar5 = FUN_801412f8(0x15,6,(int *)0x0);
    iVar2 = FUN_8025e7a4((int)pwVar5);
    pwVar5 = FUN_801412f8(0x15,6,(int *)0x0);
    puStack_34 = &DAT_80000140;
    uStack_3c = iVar2;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_40,iVar2) - DOUBLE_805744b0) *
                           FLOAT_805744e4 *
                           (float)((double)FLOAT_805744f8 * (double)(float)param_9[0x2f]) -
                          (float)((double)CONCAT44(local_38,&DAT_80000140) - DOUBLE_805744c0)),
                 (double)FLOAT_805744ec,(double)FLOAT_805744fc,(double)FLOAT_805744f8,(int)pwVar5,3)
    ;
  }
  *(undefined1 *)(param_9 + 0xe) = *(undefined1 *)(param_9 + 0x28);
  FUN_8005250c(param_9 + 3);
  param_9[0xd] = 1;
  if (*(byte *)(param_9 + 0x28) < 0xff) {
    uVar7 = *(byte *)(param_9 + 0x28) + 10;
    uVar3 = 0xff;
    if (uVar7 < 0x100) {
      uVar3 = uVar7;
    }
    *(char *)(param_9 + 0x28) = (char)uVar3;
  }
  return 1;
}

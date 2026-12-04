// ===== 8019b970 FUN_8019b970 =====

void FUN_8019b970(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined4 *puVar4;
  short *psVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  double dVar9;
  double extraout_f1;
  double extraout_f1_00;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  byte abStackY_ac [4];
  undefined4 in_stack_ffffff58;
  byte abStack_68 [64];
  undefined4 local_28;
  int iStack_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (*(int *)(param_9 + 0x500) != 0) {
    param_1 = (double)FUN_8007b03c(&DAT_803cb934,*(int *)(param_9 + 0x500));
  }
  iVar2 = *(int *)(param_9 + 0x40);
  if (iVar2 == 1) {
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_68,
                 s_Lv____d_8033ae28,(uint)*(byte *)(param_9 + 0x1b),param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffff58);
    dVar10 = (double)FLOAT_80575738;
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    FUN_80052904((double)(float)(DOUBLE_80575728 *
                                 (DOUBLE_80575730 - (double)*(float *)(param_9 + 0x514)) +
                                DOUBLE_80575720),dVar10,dVar11,dVar12,param_5,param_6,param_7,
                 param_8,abStack_68,3);
    psVar5 = (short *)FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar9 = extraout_f1;
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,param_5,param_6,param_7,param_8,puVar4,psVar5);
    iVar2 = FUN_802558e4(dVar9);
    iVar6 = FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar10 = (double)FLOAT_8057573c;
    dVar13 = (double)((float)((double)CONCAT44(local_28,iVar2) - DOUBLE_805756c0) * FLOAT_80575698);
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    iStack_24 = iVar2;
    dVar9 = (double)FUN_80052a08(-(double)(float)(dVar13 * (double)*(float *)(param_9 + 0x514) -
                                                 (double)FLOAT_80575714),dVar10,dVar11,dVar12,iVar6,
                                 3);
    pwVar3 = FUN_801412f8(0x15,8,(int *)0x0);
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,dVar13,param_6,param_7,param_8,puVar4,pwVar3);
    uVar7 = FUN_802558e4(dVar9);
    pwVar3 = FUN_801412f8(0x15,8,(int *)0x0);
    uStack_1c = uVar7;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_20,uVar7) - DOUBLE_805756c0) *
                           FLOAT_80575698 * FLOAT_80575740 * *(float *)(param_9 + 0x514) -
                          FLOAT_80575714),(double)FLOAT_80575744,(double)FLOAT_80575718,
                 (double)FLOAT_80575748,(int)pwVar3,3);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      if (*(char *)(param_9 + 0x464) == '\x06') {
        pwVar3 = FUN_801412f8(0x15,0x47,(int *)0x0);
      }
      else if (*(int *)(param_9 + 0x20) == 0) {
        pwVar3 = FUN_801412f8(0x15,0x48,(int *)0x0);
      }
      else {
        pwVar3 = FUN_801412f8(0x15,9,(int *)0x0);
      }
      puVar4 = (undefined4 *)FUN_80052c30();
      dVar9 = FUN_80079bf8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar4,
                           pwVar3);
      iStack_24 = FUN_802558e4(dVar9);
      if (*(short *)(param_9 + 0x1c) == 0x2e8) {
        fVar1 = FLOAT_805756e8;
      }
      else {
        fVar1 = FLOAT_80575714;
      }
      uVar7 = (uint)fVar1;
      local_18 = (longlong)(int)uVar7;
      uStack_1c = uVar7 ^ 0x80000000;
      FUN_80052a08(-(double)((float)((double)CONCAT44(local_28,iStack_24) - DOUBLE_805756c0) *
                             FLOAT_80575698 * *(float *)(param_9 + 0x514) -
                            (float)((double)(CONCAT44(local_20,uVar7) ^ 0x80000000) -
                                   DOUBLE_805756b8)),(double)FLOAT_80575708,(double)FLOAT_80575718,
                   (double)FLOAT_8057571c,(int)pwVar3,3);
    }
  }
  else if (iVar2 < 3) {
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(abStackY_ac + 4),s_Lv____d_8033ae28,(uint)*(byte *)(param_9 + 0x1b),param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffff58);
    dVar10 = (double)FLOAT_80575738;
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    FUN_80052904((double)(float)(DOUBLE_80575750 *
                                 (DOUBLE_80575730 - (double)*(float *)(param_9 + 0x514)) +
                                DOUBLE_80575720),dVar10,dVar11,dVar12,param_5,param_6,param_7,
                 param_8,abStackY_ac + 4,3);
    psVar5 = (short *)FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar9 = extraout_f1_00;
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,param_5,param_6,param_7,param_8,puVar4,psVar5);
    iVar2 = FUN_802558e4(dVar9);
    iVar6 = FUN_800cd694((uint)*(ushort *)(param_9 + 0x18));
    dVar10 = (double)FLOAT_8057573c;
    dVar13 = (double)((float)((double)CONCAT44(local_28,iVar2) - DOUBLE_805756c0) * FLOAT_80575698);
    dVar11 = (double)FLOAT_80575718;
    dVar12 = (double)FLOAT_8057571c;
    iStack_24 = iVar2;
    dVar9 = (double)FUN_80052a08(-(double)(float)(dVar13 * (double)*(float *)(param_9 + 0x514) -
                                                 (double)FLOAT_80575714),dVar10,dVar11,dVar12,iVar6,
                                 3);
    pwVar3 = FUN_801412f8(0x15,7,(int *)0x0);
    puVar4 = (undefined4 *)FUN_80052c30();
    dVar9 = FUN_80079bf8(dVar9,dVar10,dVar11,dVar12,dVar13,param_6,param_7,param_8,puVar4,pwVar3);
    uVar7 = FUN_802558e4(dVar9);
    pwVar3 = FUN_801412f8(0x15,7,(int *)0x0);
    uStack_1c = uVar7;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_20,uVar7) - DOUBLE_805756c0) *
                           FLOAT_80575698 * FLOAT_80575740 * *(float *)(param_9 + 0x514) -
                          FLOAT_80575714),(double)FLOAT_80575744,(double)FLOAT_80575718,
                 (double)FLOAT_80575748,(int)pwVar3,3);
  }
  *(undefined1 *)(param_9 + 0x494) = *(undefined1 *)(param_9 + 0x4fc);
  FUN_8005250c(param_9 + 0x468);
  *(undefined4 *)(param_9 + 0x490) = 1;
  if (*(byte *)(param_9 + 0x4fc) < 0xff) {
    uVar8 = *(byte *)(param_9 + 0x4fc) + 10;
    uVar7 = 0xff;
    if (uVar8 < 0x100) {
      uVar7 = uVar8;
    }
    *(char *)(param_9 + 0x4fc) = (char)uVar7;
  }
  return;
}

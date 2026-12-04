// ===== 8031b894 FUN_8031b894 =====

/* WARNING: Removing unreachable block (ram,0x8031bc88) */
/* WARNING: Removing unreachable block (ram,0x8031bbcc) */
/* WARNING: Removing unreachable block (ram,0x8031bbc4) */
/* WARNING: Removing unreachable block (ram,0x8031bbc0) */
/* WARNING: Removing unreachable block (ram,0x8031bbbc) */
/* WARNING: Removing unreachable block (ram,0x8031bbb4) */
/* WARNING: Removing unreachable block (ram,0x8031bbb0) */
/* WARNING: Removing unreachable block (ram,0x8031bb78) */
/* WARNING: Removing unreachable block (ram,0x8031bb70) */
/* WARNING: Removing unreachable block (ram,0x8031bb6c) */
/* WARNING: Removing unreachable block (ram,0x8031bb64) */
/* WARNING: Removing unreachable block (ram,0x8031b9b4) */
/* WARNING: Removing unreachable block (ram,0x8031b994) */
/* WARNING: Removing unreachable block (ram,0x8031b98c) */
/* WARNING: Removing unreachable block (ram,0x8031b980) */
/* WARNING: Removing unreachable block (ram,0x8031b97c) */
/* WARNING: Removing unreachable block (ram,0x8031b970) */
/* WARNING: Removing unreachable block (ram,0x8031b968) */
/* WARNING: Removing unreachable block (ram,0x8031b8a4) */
/* WARNING: Removing unreachable block (ram,0x8031b910) */

void FUN_8031b894(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                 int param_6,float *param_7,float *param_8,float *param_9,undefined1 *param_10,
                 float *param_11,float *param_12,float *param_13,float *param_14)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  float *pfVar5;
  uint uVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float fStack_50;
  float local_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_802559e8();
  pfVar5 = (float *)((ulonglong)uVar8 >> 0x20);
  bVar1 = *(byte *)(param_3 + 0x29);
  uVar6 = (uint)*(byte *)(param_3 + 0x2a);
  if (bVar1 == 3) {
    FUN_80318f38(param_8);
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      FUN_803191ec(param_8,uVar6);
    }
    else if (bVar1 == 0) {
      FUN_803192dc(param_8,uVar6);
    }
    else {
      FUN_803190e0(param_8,uVar6);
    }
  }
  else if (bVar1 == 5) {
    FUN_80319018(param_8);
  }
  else if (bVar1 < 5) {
    FUN_80318e20(param_8,uVar6);
  }
  bVar1 = *(byte *)(param_3 + 0x29);
  local_54 = *param_8 - *param_7;
  fStack_50 = param_8[1] - param_7[1];
  dVar7 = (double)FLOAT_805778ec;
  local_4c = param_8[2] - param_7[2];
  if (bVar1 == 3) {
    dVar7 = FUN_8031b170(pfVar5,param_3,param_8,param_7,(char)param_6,&local_54,param_9,param_11,
                         param_12);
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      dVar7 = FUN_8031982c(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                           param_12);
    }
    else if (bVar1 == 0) {
      dVar7 = FUN_8031938c(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                           param_12);
    }
    else {
      dVar7 = FUN_80319dd4(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                           param_12);
    }
  }
  else if (bVar1 == 5) {
    dVar7 = (double)FUN_8031a99c(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                                 param_12);
  }
  else if (bVar1 < 5) {
    dVar7 = (double)FUN_8031a364(pfVar5,param_3,param_8,param_7,param_6,&local_54,param_9,param_11,
                                 param_12);
  }
  if (dVar7 <= (double)FLOAT_80577910) {
    uVar4 = *(ushort *)(param_3 + 0x2c);
    if ((((uVar4 & 2) != 0) || ((uVar4 & 8) != 0)) ||
       (((uVar4 & 4) != 0 && ((param_6 + 0xffU & 0xff) < 2)))) {
      FUN_8023411c((float *)uVar8,param_9,param_14);
      fVar2 = *(float *)(param_3 + 0x34);
      local_58 = (float)((double)FLOAT_805778e4 - dVar7);
      fVar3 = *(float *)(param_3 + 0x38);
      *param_14 = *param_14 * *(float *)(param_3 + 0x30);
      param_14[1] = param_14[1] * fVar2;
      param_14[2] = param_14[2] * fVar3;
      local_60 = local_54 * local_58;
      local_5c = fStack_50 * local_58;
      local_58 = local_4c * local_58;
      FUN_8023411c((float *)uVar8,&local_60,&local_60);
      local_60 = local_60 * *(float *)(param_3 + 0x30);
      local_5c = local_5c * *(float *)(param_3 + 0x34);
      local_58 = local_58 * *(float *)(param_3 + 0x38);
      fVar2 = param_12[1];
      *param_13 = *param_12 + local_60;
      param_13[1] = fVar2 + local_5c;
      param_13[2] = param_12[2] + local_58;
    }
    if ((*(ushort *)(param_3 + 0x2c) & 0x40) != 0) {
      *param_10 = 1;
      *param_13 = *param_12;
      param_13[1] = param_12[1];
      param_13[2] = param_12[2];
    }
    if (((*(ushort *)(param_3 + 0x2c) & 0x10) != 0) && (param_4 != 0)) {
      FUN_803215f8(*(int *)(*(int *)(*(int *)(*(int *)(param_5 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_3 + 0x3c,param_5,param_4,*(undefined2 *)(param_5 + 0xe2),(int *)param_12,
                   (int *)0x0);
    }
    if (((*(ushort *)(param_3 + 0x2c) & 0x20) != 0) && (param_4 != 0)) {
      FUN_80321774(*(int *)(*(int *)(*(int *)(*(int *)(param_5 + 200) + 0x20) + 0xbc) + 0x20) + 0x10
                   ,param_3 + 0x3c,param_5,param_4,*(undefined2 *)(param_5 + 0xe2),(int *)param_12,
                   (int *)0x0);
    }
  }
  FUN_80255a34();
  return;
}

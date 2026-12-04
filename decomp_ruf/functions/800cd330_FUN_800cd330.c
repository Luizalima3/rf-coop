// ===== 800cd330 FUN_800cd330 =====

/* WARNING: Removing unreachable block (ram,0x800cd4a4) */
/* WARNING: Removing unreachable block (ram,0x800cd49c) */
/* WARNING: Removing unreachable block (ram,0x800cd494) */
/* WARNING: Removing unreachable block (ram,0x800cd48c) */
/* WARNING: Removing unreachable block (ram,0x800cd358) */
/* WARNING: Removing unreachable block (ram,0x800cd350) */
/* WARNING: Removing unreachable block (ram,0x800cd348) */
/* WARNING: Removing unreachable block (ram,0x800cd340) */

void FUN_800cd330(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,float *param_11,float *param_12,
                 float *param_13)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  double extraout_f1;
  double extraout_f1_00;
  double dVar6;
  double in_f28;
  double in_f29;
  double dVar7;
  double in_f30;
  double dVar8;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  float local_68;
  float local_64 [11];
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar11 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  psVar5 = (short *)uVar11;
  dVar8 = (double)FLOAT_80572f78;
  dVar6 = extraout_f1;
  dVar7 = dVar8;
  dVar9 = dVar8;
  dVar10 = dVar8;
  while (*psVar5 != 0) {
    local_64[0] = (float)dVar10;
    local_68 = *(float *)(iVar2 + 0x30);
    iVar3 = FUN_800cd060(dVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,psVar5,
                         0xffffffff,local_64,&local_68);
    psVar5 = psVar5 + iVar3;
    sVar1 = 0;
    dVar6 = extraout_f1_00;
    if (*psVar5 != 0) {
      while( true ) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
        if (sVar1 != 10) break;
        dVar6 = (double)*(float *)(iVar2 + 0x40);
        dVar7 = (double)(float)(dVar7 + (double)(float)(dVar6 + (double)*(float *)(iVar2 + 0x30)));
      }
    }
    if (dVar9 <= (double)local_64[0]) {
      dVar9 = (double)local_64[0];
    }
    dVar7 = (double)(float)(dVar7 + (double)local_68);
    if (sVar1 != 0) {
      dVar7 = (double)(float)(dVar7 + (double)*(float *)(iVar2 + 0x40));
    }
    dVar8 = (double)(float)(dVar8 + (double)local_64[0]);
  }
  if (param_13 != (float *)0x0) {
    *param_13 = (float)dVar8;
    uVar4 = FUN_800cd5c8();
    if (uVar4 != 0) {
      *param_13 = *param_13 * FLOAT_8057300c;
    }
  }
  if (param_11 != (float *)0x0) {
    *param_11 = (float)dVar9;
    uVar4 = FUN_800cd5c8();
    if (uVar4 != 0) {
      *param_11 = *param_11 * FLOAT_8057300c;
    }
  }
  if (param_12 != (float *)0x0) {
    *param_12 = (float)dVar7;
  }
  FUN_80255a58();
  return;
}

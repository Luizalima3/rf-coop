// ===== 80033140 FUN_80033140 =====

/* WARNING: Removing unreachable block (ram,0x80033260) */
/* WARNING: Removing unreachable block (ram,0x8003325c) */
/* WARNING: Removing unreachable block (ram,0x80033250) */
/* WARNING: Removing unreachable block (ram,0x8003324c) */
/* WARNING: Removing unreachable block (ram,0x80033240) */
/* WARNING: Removing unreachable block (ram,0x8003323c) */
/* WARNING: Removing unreachable block (ram,0x80033230) */
/* WARNING: Removing unreachable block (ram,0x8003322c) */
/* WARNING: Removing unreachable block (ram,0x80033220) */
/* WARNING: Removing unreachable block (ram,0x8003321c) */
/* WARNING: Removing unreachable block (ram,0x80033210) */
/* WARNING: Removing unreachable block (ram,0x8003320c) */
/* WARNING: Removing unreachable block (ram,0x80033200) */
/* WARNING: Removing unreachable block (ram,0x800331fc) */
/* WARNING: Removing unreachable block (ram,0x800331f0) */
/* WARNING: Removing unreachable block (ram,0x800331ec) */
/* WARNING: Removing unreachable block (ram,0x800331b4) */
/* WARNING: Removing unreachable block (ram,0x800331b0) */
/* WARNING: Removing unreachable block (ram,0x800331a4) */
/* WARNING: Removing unreachable block (ram,0x800331a0) */
/* WARNING: Removing unreachable block (ram,0x800331dc) */
/* WARNING: Removing unreachable block (ram,0x800331d8) */
/* WARNING: Removing unreachable block (ram,0x800331cc) */
/* WARNING: Removing unreachable block (ram,0x800331c8) */

void FUN_80033140(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  double dVar6;
  double dVar7;
  int local_58;
  int local_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  
  FUN_800323cc(param_1,param_3,&local_54,&local_58);
  dVar6 = (double)*(float *)(param_3 + 2);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_54 * 0x10);
  dVar7 = (double)*(float *)(param_3 + 4);
  psVar5 = (short *)(*(int *)(param_3 + 8) + local_58 * 0x10);
  if (local_54 == -1) {
    sVar2 = psVar5[1];
    sVar1 = psVar5[2];
    sVar3 = psVar5[3];
    *param_2 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar7);
  }
  else if (local_58 == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    sVar3 = psVar4[3];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar7);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar7);
  }
  else {
    local_50 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_4c = (float)((double)((longlong)(double)psVar4[1] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_48 = (float)((double)((longlong)(double)psVar4[2] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_44 = (float)((double)((longlong)(double)psVar4[3] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_40 = (float)((double)((longlong)(double)psVar4[4] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_3c = (float)((double)((longlong)(double)psVar4[5] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_38 = (float)((double)((longlong)(double)psVar4[6] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_34 = (float)((double)((longlong)(double)psVar4[7] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_30 = (float)((double)((longlong)(double)psVar5[4] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_2c = (float)((double)((longlong)(double)psVar5[5] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_28 = (float)((double)((longlong)(double)psVar5[6] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_24 = (float)((double)((longlong)(double)psVar5[7] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_20 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_1c = (float)((double)((longlong)(double)psVar5[1] * 0x3ff0000000000000) * dVar6 + dVar7);
    local_18 = (float)((double)((longlong)(double)psVar5[2] * 0x3ff0000000000000) * dVar6 + dVar7);
    fStack_14 = (float)((double)((longlong)(double)psVar5[3] * 0x3ff0000000000000) * dVar6 + dVar7);
    FUN_800320a8(param_2,&local_50,&local_40,&local_30,&local_20);
  }
  return;
}

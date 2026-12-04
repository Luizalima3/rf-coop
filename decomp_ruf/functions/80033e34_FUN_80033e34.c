// ===== 80033e34 FUN_80033e34 =====

/* WARNING: Removing unreachable block (ram,0x80033f54) */
/* WARNING: Removing unreachable block (ram,0x80033f50) */
/* WARNING: Removing unreachable block (ram,0x80033f44) */
/* WARNING: Removing unreachable block (ram,0x80033f40) */
/* WARNING: Removing unreachable block (ram,0x80033f34) */
/* WARNING: Removing unreachable block (ram,0x80033f30) */
/* WARNING: Removing unreachable block (ram,0x80033f24) */
/* WARNING: Removing unreachable block (ram,0x80033f20) */
/* WARNING: Removing unreachable block (ram,0x80033f14) */
/* WARNING: Removing unreachable block (ram,0x80033f10) */
/* WARNING: Removing unreachable block (ram,0x80033f04) */
/* WARNING: Removing unreachable block (ram,0x80033f00) */
/* WARNING: Removing unreachable block (ram,0x80033ef4) */
/* WARNING: Removing unreachable block (ram,0x80033ef0) */
/* WARNING: Removing unreachable block (ram,0x80033ee4) */
/* WARNING: Removing unreachable block (ram,0x80033ee0) */
/* WARNING: Removing unreachable block (ram,0x80033ea8) */
/* WARNING: Removing unreachable block (ram,0x80033ea4) */
/* WARNING: Removing unreachable block (ram,0x80033e98) */
/* WARNING: Removing unreachable block (ram,0x80033e94) */
/* WARNING: Removing unreachable block (ram,0x80033ed0) */
/* WARNING: Removing unreachable block (ram,0x80033ecc) */
/* WARNING: Removing unreachable block (ram,0x80033ec0) */
/* WARNING: Removing unreachable block (ram,0x80033ebc) */

void FUN_80033e34(double param_1,float *param_2,ushort *param_3)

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

// ===== 800326f4 FUN_800326f4 =====

/* WARNING: Removing unreachable block (ram,0x800328dc) */
/* WARNING: Removing unreachable block (ram,0x800328d4) */
/* WARNING: Removing unreachable block (ram,0x800328cc) */
/* WARNING: Removing unreachable block (ram,0x800328c4) */
/* WARNING: Removing unreachable block (ram,0x800328c0) */
/* WARNING: Removing unreachable block (ram,0x800328bc) */
/* WARNING: Removing unreachable block (ram,0x800328a8) */
/* WARNING: Removing unreachable block (ram,0x800328a4) */
/* WARNING: Removing unreachable block (ram,0x800328a0) */
/* WARNING: Removing unreachable block (ram,0x8003289c) */
/* WARNING: Removing unreachable block (ram,0x800327ec) */
/* WARNING: Removing unreachable block (ram,0x800327e8) */
/* WARNING: Removing unreachable block (ram,0x800327dc) */
/* WARNING: Removing unreachable block (ram,0x800327d8) */
/* WARNING: Removing unreachable block (ram,0x800327d0) */
/* WARNING: Removing unreachable block (ram,0x800327cc) */
/* WARNING: Removing unreachable block (ram,0x800327c0) */
/* WARNING: Removing unreachable block (ram,0x800327bc) */
/* WARNING: Removing unreachable block (ram,0x800327b0) */
/* WARNING: Removing unreachable block (ram,0x800327ac) */
/* WARNING: Removing unreachable block (ram,0x800327a0) */
/* WARNING: Removing unreachable block (ram,0x8003279c) */
/* WARNING: Removing unreachable block (ram,0x80032788) */
/* WARNING: Removing unreachable block (ram,0x80032784) */
/* WARNING: Removing unreachable block (ram,0x80032778) */
/* WARNING: Removing unreachable block (ram,0x80032774) */
/* WARNING: Removing unreachable block (ram,0x8003271c) */
/* WARNING: Removing unreachable block (ram,0x80032714) */
/* WARNING: Removing unreachable block (ram,0x8003270c) */
/* WARNING: Removing unreachable block (ram,0x80032704) */

void FUN_800326f4(double param_1,float *param_2,ushort *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  dVar7 = FUN_800323cc(param_1,param_3,&local_74,&local_78);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_74 * 8);
  dVar6 = (double)*(float *)(param_3 + 2);
  dVar8 = (double)*(float *)(param_3 + 4);
  psVar5 = (short *)(*(int *)(param_3 + 8) + local_78 * 8);
  if (local_74 == -1) {
    sVar2 = psVar5[1];
    sVar1 = psVar5[2];
    sVar3 = psVar5[3];
    *param_2 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar8);
  }
  else if (local_78 == -1) {
    sVar2 = psVar4[1];
    sVar1 = psVar4[2];
    sVar3 = psVar4[3];
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[1] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[2] = (float)((double)((longlong)(double)sVar1 * 0x3ff0000000000000) * dVar6 + dVar8);
    param_2[3] = (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar6 + dVar8);
  }
  else {
    local_70 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar6 + dVar8);
    local_6c = (float)((double)((longlong)(double)psVar4[1] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_68 = (float)((double)((longlong)(double)psVar4[2] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_64 = (float)((double)((longlong)(double)psVar4[3] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_60 = (float)((double)((longlong)(double)*psVar5 * 0x3ff0000000000000) * dVar6 + dVar8);
    local_5c = (float)((double)((longlong)(double)psVar5[1] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_58 = (float)((double)((longlong)(double)psVar5[2] * 0x3ff0000000000000) * dVar6 + dVar8);
    local_54 = (float)((double)((longlong)(double)psVar5[3] * 0x3ff0000000000000) * dVar6 + dVar8);
    dVar6 = (double)FLOAT_80571e4c;
    dVar8 = (double)(local_64 * local_54 +
                    local_68 * local_58 + local_70 * local_60 + local_6c * local_5c);
    if (dVar8 < (double)FLOAT_80571e50) {
      dVar8 = -dVar8;
      dVar6 = -dVar6;
    }
    if ((double)FLOAT_80571e54 < dVar8) {
      dVar6 = dVar6 * dVar7;
      dVar8 = (double)(float)((double)FLOAT_80571e4c - dVar7);
    }
    else {
      dVar8 = thunk_FUN_8025ed80(dVar8);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(dVar9);
      dVar10 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar8);
      dVar8 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar7) * dVar9))
      ;
      dVar8 = (double)(float)(dVar10 * (double)(float)dVar8);
      dVar7 = FUN_80262b10((double)(float)(dVar7 * dVar9));
      dVar6 = dVar6 * (double)(float)(dVar10 * (double)(float)dVar7);
    }
    dVar6 = (double)(float)dVar6;
    *param_2 = (float)((double)local_60 * dVar6 + (double)local_70 * dVar8);
    param_2[1] = (float)((double)local_5c * dVar6 + (double)local_6c * dVar8);
    param_2[2] = (float)((double)local_58 * dVar6 + (double)local_68 * dVar8);
    param_2[3] = (float)((double)local_54 * dVar6 + (double)local_64 * dVar8);
  }
  return;
}

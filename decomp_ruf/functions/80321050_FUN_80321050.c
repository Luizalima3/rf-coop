// ===== 80321050 FUN_80321050 =====

/* WARNING: Removing unreachable block (ram,0x803214f4) */
/* WARNING: Removing unreachable block (ram,0x803214ec) */
/* WARNING: Removing unreachable block (ram,0x80321108) */
/* WARNING: Removing unreachable block (ram,0x80321100) */
/* WARNING: Removing unreachable block (ram,0x803210fc) */
/* WARNING: Removing unreachable block (ram,0x803210f4) */
/* WARNING: Removing unreachable block (ram,0x803210f0) */
/* WARNING: Removing unreachable block (ram,0x803210e8) */
/* WARNING: Removing unreachable block (ram,0x803210e4) */
/* WARNING: Removing unreachable block (ram,0x803210dc) */
/* WARNING: Removing unreachable block (ram,0x803210d8) */
/* WARNING: Removing unreachable block (ram,0x803210b4) */
/* WARNING: Removing unreachable block (ram,0x803210ac) */
/* WARNING: Removing unreachable block (ram,0x803210a8) */
/* WARNING: Removing unreachable block (ram,0x803210a0) */
/* WARNING: Removing unreachable block (ram,0x80321068) */
/* WARNING: Removing unreachable block (ram,0x80321060) */

void FUN_80321050(undefined4 param_1,float *param_2,int param_3,undefined4 param_4,float *param_5,
                 float *param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint uVar5;
  uint uVar6;
  double dVar7;
  double dVar8;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  float local_dc;
  float afStack_d8 [12];
  float fStack_a8;
  float local_a4;
  float local_94;
  float local_84;
  float afStack_78 [12];
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  
  fVar2 = FLOAT_805779f8;
  fVar1 = *(float *)(param_3 + 0x68);
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (FLOAT_805779f8 == fVar1) {
    *param_2 = FLOAT_805779f8;
    param_2[1] = fVar2;
    param_2[2] = fVar2;
  }
  else {
    fVar3 = param_6[1];
    fVar2 = param_6[2];
    *param_2 = *param_6 * fVar1;
    param_2[1] = fVar3 * fVar1;
    param_2[2] = fVar2 * fVar1;
  }
  fVar1 = *(float *)(param_3 + 0x6c);
  if (FLOAT_805779f8 != fVar1) {
    local_e4 = *param_7 * fVar1;
    fStack_e0 = param_7[1] * fVar1;
    local_dc = param_7[2] * fVar1;
    *param_2 = *param_2 + local_e4;
    param_2[1] = param_2[1] + fStack_e0;
    param_2[2] = param_2[2] + local_dc;
  }
  dVar4 = DOUBLE_80577a10;
  fVar3 = FLOAT_80577a04;
  fVar2 = FLOAT_80577a00;
  fVar1 = FLOAT_805779fc;
  if (FLOAT_805779f8 != *(float *)(param_3 + 0x70)) {
    uVar5 = *(int *)(param_3 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_3 + 0xec) = uVar5;
    uVar6 = uVar5 * 0x343fd + 0x269ec3;
    *(uint *)(param_3 + 0xec) = uVar6;
    uStack_3c = uVar6 >> 0x10;
    uVar6 = uVar6 * 0x343fd + 0x269ec3;
    uStack_44 = uVar6 >> 0x10;
    *(uint *)(param_3 + 0xec) = uVar6;
    dVar8 = (double)(fVar2 * fVar3 * ((float)((double)CONCAT44(0x43300000,uStack_3c) - dVar4) /
                                     fVar1));
    dVar7 = (double)(fVar2 * fVar3 * ((float)((double)CONCAT44(0x43300000,uStack_44) - dVar4) /
                                     fVar1));
    FUN_80320a58((double)(fVar2 * fVar3 * ((float)((double)CONCAT44(0x43300000,uVar5 >> 0x10) -
                                                  dVar4) / fVar1)),&local_f4,&local_f8);
    FUN_80320a58(dVar8,&local_fc,&local_100);
    FUN_80320a58(dVar7,&local_104,&local_108);
    *param_2 = *param_2 +
               *(float *)(param_3 + 0x70) * (local_108 * local_f8 * local_fc + local_f4 * local_104)
    ;
    param_2[1] = param_2[1] +
                 *(float *)(param_3 + 0x70) *
                 (local_104 * local_f8 * local_fc - local_f4 * local_108);
    param_2[2] = param_2[2] + local_100 * *(float *)(param_3 + 0x70) * local_f8;
  }
  if (FLOAT_805779f8 != *(float *)(param_3 + 0x74)) {
    fVar1 = param_5[1];
    fVar2 = param_5[2];
    *param_2 = *param_2 + *param_5 * *(float *)(param_3 + 0x74);
    param_2[1] = param_2[1] + fVar1 * *(float *)(param_3 + 0x74);
    param_2[2] = param_2[2] + fVar2 * *(float *)(param_3 + 0x74);
  }
  dVar4 = DOUBLE_80577a10;
  fVar3 = FLOAT_80577a04;
  fVar2 = FLOAT_80577a00;
  fVar1 = FLOAT_805779fc;
  dVar7 = (double)FLOAT_805779f8;
  if (dVar7 != (double)*(float *)(param_3 + 0x7c)) {
    if (dVar7 == (double)*(float *)(param_3 + 0x80)) {
      FUN_80320c10((double)*(float *)(param_3 + 0x84),(double)*(float *)(param_3 + 0x88),
                   (double)*(float *)(param_3 + 0x8c),afStack_78);
      local_f0 = FLOAT_805779f8;
      local_ec = FLOAT_80577a08;
      local_e8 = FLOAT_805779f8;
      FUN_8023411c(afStack_78,&local_f0,&local_f0);
      *param_2 = *param_2 + *(float *)(param_3 + 0x7c) * local_f0;
      param_2[1] = param_2[1] + *(float *)(param_3 + 0x7c) * local_ec;
      param_2[2] = param_2[2] + *(float *)(param_3 + 0x7c) * local_e8;
    }
    else {
      uVar5 = *(int *)(param_3 + 0xec) * 0x343fd + 0x269ec3;
      *(uint *)(param_3 + 0xec) = uVar5;
      uStack_3c = uVar5 >> 0x10;
      uVar5 = uVar5 * 0x343fd + 0x269ec3;
      uStack_44 = uVar5 >> 0x10;
      *(uint *)(param_3 + 0xec) = uVar5;
      FUN_80320c10((double)(float)((double)*(float *)(param_3 + 0x80) *
                                  (double)((float)((double)CONCAT44(local_48,uStack_44) - dVar4) /
                                          fVar1)),
                   (double)(fVar2 * fVar3 * ((float)((double)CONCAT44(local_40,uStack_3c) - dVar4) /
                                            fVar1)),dVar7,&fStack_a8);
      FUN_80320c10((double)*(float *)(param_3 + 0x84),(double)*(float *)(param_3 + 0x88),
                   (double)*(float *)(param_3 + 0x8c),afStack_d8);
      FUN_802337a0(afStack_d8,&fStack_a8,&fStack_a8);
      *param_2 = *param_2 + local_a4 * *(float *)(param_3 + 0x7c);
      param_2[1] = param_2[1] + local_94 * *(float *)(param_3 + 0x7c);
      param_2[2] = param_2[2] + local_84 * *(float *)(param_3 + 0x7c);
    }
  }
  dVar4 = DOUBLE_80577a10;
  fVar2 = FLOAT_80577a0c;
  fVar1 = FLOAT_805779fc;
  if (*(char *)(param_3 + 0x66) != 0) {
    dVar7 = (double)(CONCAT44(local_48,(int)*(char *)(param_3 + 0x66)) ^ 0x80000000) -
            DOUBLE_80577a18;
    uVar5 = *(int *)(param_3 + 0xec) * 0x343fd + 0x269ec3;
    *(uint *)(param_3 + 0xec) = uVar5;
    fVar1 = FLOAT_80577a08 -
            fVar2 * (float)dVar7 *
            (FLOAT_80577a00 * ((float)((double)CONCAT44(local_40,uVar5 >> 0x10) - dVar4) / fVar1) -
            FLOAT_80577a08);
    *param_2 = *param_2 * fVar1;
    param_2[1] = param_2[1] * fVar1;
    param_2[2] = param_2[2] * fVar1;
  }
  return;
}

// ===== 8032cc08 FUN_8032cc08 =====

/* WARNING: Removing unreachable block (ram,0x8032d18c) */
/* WARNING: Removing unreachable block (ram,0x8032d184) */
/* WARNING: Removing unreachable block (ram,0x8032d17c) */
/* WARNING: Removing unreachable block (ram,0x8032cf90) */
/* WARNING: Removing unreachable block (ram,0x8032cf9c) */
/* WARNING: Removing unreachable block (ram,0x8032cfc0) */
/* WARNING: Removing unreachable block (ram,0x8032d004) */
/* WARNING: Removing unreachable block (ram,0x8032d02c) */
/* WARNING: Removing unreachable block (ram,0x8032d04c) */
/* WARNING: Removing unreachable block (ram,0x8032cf84) */
/* WARNING: Removing unreachable block (ram,0x8032cfcc) */
/* WARNING: Removing unreachable block (ram,0x8032d038) */
/* WARNING: Removing unreachable block (ram,0x8032cfac) */
/* WARNING: Removing unreachable block (ram,0x8032d048) */
/* WARNING: Removing unreachable block (ram,0x8032cf80) */
/* WARNING: Removing unreachable block (ram,0x8032d030) */
/* WARNING: Removing unreachable block (ram,0x8032d040) */
/* WARNING: Removing unreachable block (ram,0x8032d010) */
/* WARNING: Removing unreachable block (ram,0x8032d008) */
/* WARNING: Removing unreachable block (ram,0x8032cff8) */
/* WARNING: Removing unreachable block (ram,0x8032cf94) */
/* WARNING: Removing unreachable block (ram,0x8032cc28) */
/* WARNING: Removing unreachable block (ram,0x8032cc20) */
/* WARNING: Removing unreachable block (ram,0x8032cc18) */
/* WARNING: Removing unreachable block (ram,0x8032d01c) */
/* WARNING: Removing unreachable block (ram,0x8032d054) */

void FUN_8032cc08(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  ushort uVar4;
  int *piVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  ushort *puVar14;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4 [7];
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float afStack_98 [12];
  longlong local_68;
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
  uVar19 = FUN_802559f8();
  piVar5 = (int *)((ulonglong)uVar19 >> 0x20);
  pfVar11 = (float *)uVar19;
  FUN_80325f9c((int)piVar5,param_3,(ushort *)(*(int *)(param_3 + 0x24) + 0x9c),(int)pfVar11);
  FUN_80250e00(0,1,1);
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (*(char *)(piVar5 + 0x30) != '\0') {
    FUN_8024f27c(0xd,1);
  }
  FUN_8024f8a4(0,9,1,4,0);
  FUN_8024f8a4(0,0xd,1,4,0);
  FUN_80254548(0);
  puVar14 = (ushort *)(*(int *)(param_3 + 0x24) + 0x9c);
  FUN_8031efa8(param_3,afStack_98);
  local_c8 = *pfVar11;
  local_c4 = pfVar11[1];
  local_c0 = pfVar11[2];
  local_bc = pfVar11[3];
  local_b8 = pfVar11[4];
  local_b4 = pfVar11[5];
  local_b0 = pfVar11[6];
  local_ac = pfVar11[7];
  local_a8 = pfVar11[8];
  local_a4 = pfVar11[9];
  local_a0 = pfVar11[10];
  local_9c = pfVar11[0xb];
  if (FLOAT_80577c90 != pfVar11[0x22]) {
    FUN_80254460(local_e4);
    iVar8 = (int)local_e4[0];
    local_68 = (longlong)iVar8;
    if (iVar8 == 1) {
      local_9c = local_9c + pfVar11[0x22];
    }
    else if ((iVar8 < 1) && (-1 < iVar8)) {
      FUN_8023411c(pfVar11,pfVar11 + 0x23,&local_108);
      iVar8 = FUN_80320984(&local_108,&local_108);
      if (iVar8 == 0) {
        local_9c = local_9c + pfVar11[0x22];
      }
      else if (local_100 < FLOAT_80577c90) {
        fVar3 = pfVar11[0x22];
        local_bc = local_bc - local_108 * fVar3;
        local_ac = local_ac - local_104 * fVar3;
        local_9c = local_9c - local_100 * fVar3;
      }
      else {
        fVar3 = pfVar11[0x22];
        local_bc = local_bc + local_108 * fVar3;
        local_ac = local_ac + local_104 * fVar3;
        local_9c = local_9c + local_100 * fVar3;
      }
    }
  }
  FUN_802337a0(&local_c8,afStack_98,&local_c8);
  FUN_802544a0(&local_c8,0);
  pcVar6 = (code *)(**(code **)(*piVar5 + 0x10))(piVar5,*puVar14 & 0x800);
  pcVar7 = (code *)(**(code **)(*piVar5 + 0x14))(piVar5,*puVar14 & 0x800);
  uVar13 = 0;
  uVar12 = 1;
  iVar8 = (*pcVar6)(param_3);
  dVar17 = (double)FLOAT_80577c98;
  dVar16 = (double)FLOAT_80577c94;
  do {
    if (iVar8 == 0) {
      FUN_80255a44();
      return;
    }
    local_118 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x38) *
                *(float *)(*(int *)(iVar8 + 200) + 0x58);
    if (dVar16 <= (double)local_118) {
      uVar4 = *(ushort *)(*(int *)(*(int *)(iVar8 + 200) + 0x24) + 0x9c) & 0x6000;
      if (uVar4 == 0x4000) {
        fVar3 = *(float *)(iVar8 + 0x34) * *(float *)(iVar8 + 0x38);
      }
      else if (uVar4 < 0x4000) {
        if (uVar4 == 0x2000) {
          fVar3 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x3c);
        }
        else {
LAB_8032cf64:
          fVar3 = *(float *)(iVar8 + 0x34) * *(float *)(iVar8 + 0x3c);
        }
      }
      else {
        if (uVar4 != 0x6000) goto LAB_8032cf64;
        fVar3 = *(float *)(iVar8 + 0x30) * *(float *)(iVar8 + 0x38);
      }
      dVar18 = (double)(fVar3 * *(float *)(*(int *)(iVar8 + 200) + 0x5c));
      if (dVar16 <= dVar18) {
        local_114 = *(float *)(iVar8 + 0xac) - *(float *)(iVar8 + 0xb8);
        local_110 = *(float *)(iVar8 + 0xb0) - *(float *)(iVar8 + 0xbc);
        local_10c = *(float *)(iVar8 + 0xb4) - *(float *)(iVar8 + 0xc0);
        local_f0 = *(float *)(iVar8 + 0xac);
        local_ec = *(float *)(iVar8 + 0xb0);
        dVar15 = (double)local_114 * (double)local_114 + (double)local_110 * (double)local_110 +
                 (double)local_10c * (double)local_10c;
        local_e8 = *(float *)(iVar8 + 0xb4);
        local_fc = local_114;
        local_f8 = local_110;
        local_f4 = local_10c;
        if (dVar16 <= dVar15) {
          dVar15 = FUN_802eff54(dVar15);
          local_fc = local_f0 - (float)((double)(float)((double)local_fc * dVar15) * dVar18);
          local_f8 = local_ec - (float)((double)(float)((double)local_f8 * dVar15) * dVar18);
          local_f4 = (float)((double)local_e8 - (double)(float)((double)local_f4 * dVar15) * dVar18)
          ;
          if (FLOAT_80570fa8 <= local_118) {
            pfVar9 = &FLOAT_80570fa8;
          }
          else {
            pfVar9 = &local_118;
          }
          uVar1 = (uint)(dVar17 * (double)*pfVar9);
          local_68 = (longlong)(int)uVar1;
          uVar10 = uVar1 & 0xff;
          if (uVar10 != 0) {
            if ((uVar13 & 0xff) == uVar10) {
              FUN_80326730(piVar5,iVar8,puVar14,(int)pfVar11,uVar12);
            }
            else {
              FUN_80250d98(uVar10,5);
              FUN_80326730(piVar5,iVar8,puVar14,(int)pfVar11,uVar12);
              uVar13 = uVar1;
            }
            bVar2 = *(byte *)(piVar5 + 0x30);
            uVar12 = 0;
            FUN_80250b74(0xa8,0,2);
            DAT_cc008000 = local_f0;
            DAT_cc008000 = local_ec;
            DAT_cc008000 = local_e8;
            if ((int)-(uint)bVar2 < 0) {
              DAT_cc008000 = FLOAT_80577c90;
              DAT_cc008000 = FLOAT_80577c90;
            }
            DAT_cc008000 = local_fc;
            DAT_cc008000 = local_f8;
            DAT_cc008000 = local_f4;
            if ((int)-(uint)bVar2 < 0) {
              DAT_cc008000 = FLOAT_80577c90;
              DAT_cc008000 = FLOAT_80577c9c;
            }
          }
        }
      }
    }
    iVar8 = (*pcVar7)(param_3,iVar8);
  } while( true );
}

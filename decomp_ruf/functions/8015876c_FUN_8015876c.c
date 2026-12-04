// ===== 8015876c FUN_8015876c =====

/* WARNING: Removing unreachable block (ram,0x80158d68) */
/* WARNING: Removing unreachable block (ram,0x80158ab8) */
/* WARNING: Removing unreachable block (ram,0x80158ab4) */
/* WARNING: Removing unreachable block (ram,0x80158ab0) */
/* WARNING: Removing unreachable block (ram,0x80158aac) */
/* WARNING: Removing unreachable block (ram,0x80158aa8) */
/* WARNING: Removing unreachable block (ram,0x80158aa4) */
/* WARNING: Removing unreachable block (ram,0x80158aa0) */
/* WARNING: Removing unreachable block (ram,0x80158a9c) */
/* WARNING: Removing unreachable block (ram,0x80158a98) */
/* WARNING: Removing unreachable block (ram,0x80158a94) */
/* WARNING: Removing unreachable block (ram,0x80158a90) */
/* WARNING: Removing unreachable block (ram,0x80158a8c) */
/* WARNING: Removing unreachable block (ram,0x8015877c) */

void FUN_8015876c(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  int local_100;
  int local_fc;
  float afStack_f8 [3];
  float afStack_ec [3];
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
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
  float afStack_68 [3];
  int local_5c;
  int local_4c;
  int local_3c;
  undefined4 local_38;
  int iStack_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar4 = (int *)FUN_80255a04();
  iVar5 = (**(code **)(*piVar4 + 0x94))();
  if ((iVar5 == 0) && (FUN_800d9ffc(piVar4), piVar4[0x1d] < 0)) {
    iVar5 = piVar4[0x48];
    if (iVar5 == 1) {
      FUN_800da354((int)piVar4);
    }
    else if (iVar5 == 4) {
      local_104 = (float)piVar4[0x7c];
      local_100 = piVar4[0x7d];
      local_fc = piVar4[0x7e];
      piVar4[0x84] = (int)local_104;
      piVar4[0x85] = local_100;
      piVar4[0x86] = local_fc;
      iVar5 = FUN_8014834c();
      if (iVar5 == 0) {
        FUN_80147414(piVar4[0x1e],piVar4 + 0xbf,(int)(piVar4 + 0x23c));
        dVar8 = (double)FLOAT_8057491c;
        piVar4[0x48] = 6;
        FUN_800da490(dVar8,(int)piVar4);
        FUN_800da4b8((double)(float)piVar4[0x245],(int)piVar4);
        if (piVar4[0x94] != 0) {
          FUN_80070068((int)(piVar4 + 0x82));
        }
        if (piVar4[0x247] != -1) {
          FUN_801206f4(-0x7fb46180,piVar4[0x247]);
          piVar4[0x247] = -1;
        }
        FUN_8010a74c(-0x7fb46260,0x108e);
      }
      else if (piVar4[0x247] != -1) {
        FUN_80120914((int *)&DAT_804b9e80,piVar4[0x247],&local_104);
      }
    }
    else if (iVar5 == 6) {
      iVar5 = FUN_801471c8((int)(piVar4 + 0xbf));
      if (iVar5 == 0) {
        piVar4[0x48] = 3;
      }
    }
    else if ((iVar5 != 3) && (iVar5 == 2)) {
      pfVar7 = (float *)piVar4[0x1e];
      piVar4[0x48] = 4;
      local_110 = pfVar7[3];
      local_10c = pfVar7[7];
      local_108 = pfVar7[0xb];
      piVar4[0x7c] = (int)local_110;
      piVar4[0x7d] = (int)local_10c;
      piVar4[0x7e] = (int)local_108;
      piVar4[0x78] = piVar4[0x7f];
      piVar4[0x79] = piVar4[0x80];
      piVar4[0x7a] = piVar4[0x81];
      FUN_80031998();
      local_11c = FLOAT_80574920 * (local_d4 - local_e0) + local_e0;
      local_118 = FLOAT_80574920 * (local_d0 - local_dc) + local_dc;
      local_114 = FLOAT_80574920 * (local_cc - local_d8) + local_d8;
      FUN_80233c84((double)local_11c,(double)local_118,(double)local_114,afStack_68);
      FUN_8023386c(pfVar7,afStack_98);
      FUN_802337a0(afStack_98,afStack_68,afStack_68);
      fVar2 = FLOAT_80574918;
      bVar1 = false;
      piVar4[0x26] = 0;
      fVar3 = FLOAT_8057491c;
      local_11c = (float)local_5c;
      piVar4[0x49] = DAT_804890c8;
      local_118 = (float)local_4c;
      piVar4[0x4a] = DAT_804890cc;
      local_114 = (float)local_3c;
      piVar4[0x4b] = DAT_804890d0;
      piVar4[0x4f] = DAT_804890c8;
      piVar4[0x50] = DAT_804890cc;
      piVar4[0x51] = DAT_804890d0;
      piVar4[0x52] = DAT_804890c8;
      piVar4[0x53] = DAT_804890cc;
      piVar4[0x54] = DAT_804890d0;
      piVar4[0x4c] = DAT_804890e0;
      piVar4[0x4d] = DAT_804890e4;
      piVar4[0x4e] = DAT_804890e8;
      piVar4[0x55] = (int)fVar2;
      piVar4[0x56] = (int)fVar3;
      piVar4[0x5a] = (int)fVar2;
      piVar4[0x5e] = (int)fVar2;
      piVar4[0x57] = (int)fVar2;
      piVar4[0x5b] = (int)fVar3;
      piVar4[0x5f] = (int)fVar2;
      piVar4[0x58] = (int)fVar2;
      piVar4[0x5c] = (int)fVar2;
      piVar4[0x60] = (int)fVar3;
      piVar4[0x59] = (int)fVar2;
      piVar4[0x5d] = (int)fVar2;
      piVar4[0x61] = (int)fVar2;
      local_c8 = *pfVar7;
      local_c4 = pfVar7[1];
      local_c0 = pfVar7[2];
      local_bc = pfVar7[3];
      local_b8 = pfVar7[4];
      local_b4 = pfVar7[5];
      local_b0 = pfVar7[6];
      local_ac = pfVar7[7];
      local_a8 = pfVar7[8];
      local_a4 = pfVar7[9];
      local_a0 = pfVar7[10];
      local_9c = pfVar7[0xb];
      piVar4[0x56] = (int)local_c8;
      local_128 = (float)piVar4[0x7f];
      piVar4[0x57] = (int)local_c4;
      local_124 = (float)piVar4[0x80];
      piVar4[0x58] = (int)local_c0;
      piVar4[0x59] = (int)local_bc;
      piVar4[0x5a] = (int)local_b8;
      piVar4[0x5b] = (int)local_b4;
      piVar4[0x5c] = (int)local_b0;
      piVar4[0x5d] = (int)local_ac;
      piVar4[0x5e] = (int)local_a8;
      piVar4[0x5f] = (int)local_a4;
      piVar4[0x60] = (int)local_a0;
      piVar4[0x61] = (int)local_9c;
      piVar4[0x49] = local_5c;
      piVar4[0x4a] = local_4c;
      piVar4[0x4b] = local_3c;
      local_120 = (float)piVar4[0x81];
      FUN_802343a4(&local_128,&local_110,&local_128);
      if ((FLOAT_80574918 == local_128) &&
         ((FLOAT_80574918 == local_124 && (FLOAT_80574918 == local_120)))) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_128,&local_128);
      }
      fVar3 = local_120;
      fVar2 = local_128;
      dVar8 = DOUBLE_80574928;
      piVar4[0x6e] = (int)local_128;
      piVar4[0x6f] = (int)local_124;
      piVar4[0x70] = (int)local_120;
      local_134 = local_128;
      local_130 = local_124;
      local_12c = local_120;
      dVar8 = FUN_80262704(dVar8);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(DOUBLE_80574928);
      bVar1 = false;
      local_134 = (float)((double)fVar2 * dVar9 +
                         (double)(float)((double)fVar3 * (double)(float)dVar8));
      local_12c = (float)((double)fVar2 * -(double)(float)dVar8 +
                         (double)(float)((double)fVar3 * dVar9));
      if (((FLOAT_80574918 == local_134) && (FLOAT_80574918 == local_130)) &&
         (FLOAT_80574918 == local_12c)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_134,&local_134);
      }
      piVar4[0x4f] = (int)local_134;
      piVar4[0x50] = (int)local_130;
      piVar4[0x51] = (int)local_12c;
      FUN_80031998();
      local_138 = FLOAT_80574918;
      local_13c = FLOAT_80574918;
      local_140 = FLOAT_80574918;
      FUN_802343a4(afStack_ec,afStack_f8,&local_140);
      dVar9 = FUN_80234440(&local_140);
      fVar2 = FLOAT_80574930;
      dVar8 = (double)FLOAT_80574920;
      piVar4[0x77] = (int)(float)(dVar9 * dVar8);
      dVar8 = (double)((float)(dVar9 * dVar8) * fVar2);
      if (piVar4[0x248] == 0) {
        piVar4[0x248] = 0xfa;
      }
      puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      iStack_34 = piVar4[0x248];
      local_38 = 0x43300000;
      FUN_800cdc78((double)FLOAT_80574934,dVar8,dVar8,
                   (double)(float)((double)CONCAT44(0x43300000,iStack_34) - DOUBLE_80574938),
                   (int)(piVar4 + 0x82),puVar6,0x8f,0,(int *)0x0);
      if ((piVar4[0x247] == -1) && (piVar4[0x246] != -1)) {
        pfVar7 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        local_14c = *pfVar7;
        local_148 = pfVar7[1];
        local_144 = pfVar7[2];
        iVar5 = FUN_8010a85c(-0x7fb46260,piVar4[0x246],&local_14c);
        piVar4[0x247] = iVar5;
      }
    }
  }
  FUN_80255a50();
  return;
}

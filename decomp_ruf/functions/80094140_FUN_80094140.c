// ===== 80094140 FUN_80094140 =====

/* WARNING: Removing unreachable block (ram,0x80094844) */
/* WARNING: Removing unreachable block (ram,0x8009483c) */
/* WARNING: Removing unreachable block (ram,0x80094834) */
/* WARNING: Removing unreachable block (ram,0x80094160) */
/* WARNING: Removing unreachable block (ram,0x80094158) */
/* WARNING: Removing unreachable block (ram,0x80094150) */

void FUN_80094140(void)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar18;
  int local_188 [2];
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  undefined4 local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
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
  uVar18 = FUN_802559d8();
  piVar3 = (int *)((ulonglong)uVar18 >> 0x20);
  pfVar8 = (float *)uVar18;
  uVar4 = FUN_80065070(piVar3,pfVar8);
  if (uVar4 != 0) {
    if (piVar3[0x7d] == 0) {
      iVar9 = piVar3[0x97];
      local_188[0] = DAT_80572a18;
      local_188[1] = DAT_80572a1c;
      uVar1 = (&DAT_8049b000)[iVar9 * 0x1c];
      uVar2 = *(ushort *)(&DAT_8049b002 + iVar9 * 0x38);
      switch(iVar9) {
      case 1:
        if ((1 < uVar1) || (1 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 2:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        local_188[1] = 1;
        break;
      case 3:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 4:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 5:
        if ((5 < uVar1) || (5 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 6:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 7:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 8:
        if ((5 < uVar1) || (5 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 9:
        if ((4 < uVar1) || (4 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 10:
        if ((4 < uVar1) || (4 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 0xb:
        if ((4 < uVar1) || (4 < uVar2)) {
          local_188[0] = 0;
        }
        break;
      case 0xc:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        local_188[1] = 0xd;
        break;
      case 0xd:
        if ((3 < uVar1) || (3 < uVar2)) {
          local_188[0] = 0;
        }
        local_188[1] = 0xc;
        break;
      case 0xe:
        if (3 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0xf:
        if (3 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x10:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        local_188[1] = 3;
        break;
      case 0x11:
        if (4 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x12:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x13:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x14:
        if (4 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x15:
        if (2 < uVar1) {
          local_188[0] = 0;
        }
        break;
      case 0x16:
        if (7 < uVar1) {
          local_188[0] = 0;
        }
        local_188[1] = 2;
        break;
      case 0x17:
        local_188[0] = 6;
        break;
      case 0x19:
        local_188[0] = 6;
        if (7 < uVar1) {
          local_188[1] = 0;
        }
        break;
      case 0x1a:
        if (5 < uVar1) {
          local_188[0] = 0;
        }
        local_188[1] = 0x1b;
      }
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      uVar4 = 0;
      dVar15 = (double)FLOAT_80572a20;
      local_15c = *pfVar5;
      dVar17 = (double)FLOAT_80572a28;
      local_158 = pfVar5[1];
      dVar16 = (double)FLOAT_80572a24;
      local_154 = pfVar5[2];
      iVar9 = 0;
      local_160 = FLOAT_80572a20;
      local_164 = FLOAT_80572a20;
      local_168 = FLOAT_80572a20;
      do {
        piVar10 = DAT_804863d8;
        iVar13 = *(int *)((int)local_188 + iVar9);
        if (iVar13 != -1) {
          if (iVar13 == 0) {
            pfVar5 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
            pfVar6 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
            local_174 = *pfVar6;
            local_170 = pfVar6[1];
            local_16c = pfVar6[2];
            FUN_802343a4(&local_174,pfVar5,&local_174);
            local_170 = (float)dVar15;
            dVar14 = FUN_80234428(&local_174);
            if (dVar14 < dVar16) {
              local_d8 = (float)dVar15;
              local_dc = (float)dVar15;
              local_e0 = (float)dVar15;
              local_a0 = (float)dVar15;
              local_a4 = (float)dVar15;
              local_a8 = (float)dVar15;
              local_e8 = 0;
              local_d4 = DAT_804890c8;
              local_d0 = DAT_804890cc;
              local_cc = DAT_804890d0;
              local_b4 = DAT_804890c8;
              local_b0 = DAT_804890cc;
              local_ac = DAT_804890d0;
              local_84 = 0;
              local_8c = 0;
              local_88 = 0;
              local_e4 = (float)dVar17;
              local_90 = (float)dVar15;
              local_94 = (float)dVar15;
              local_98 = (float)dVar15;
              local_9c = (float)dVar15;
              local_bc = (float)dVar15;
              local_c0 = (float)dVar15;
              local_c4 = (float)dVar15;
              local_c8 = (float)dVar15;
              pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
              local_168 = *pfVar5;
              local_160 = pfVar5[2];
              local_164 = local_158;
              iVar13 = FUN_8008c458(&DAT_8046d8c8,&local_e8,&local_15c,&local_168,piVar3[0x2f],2);
              if (iVar13 == 0) {
                pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                *pfVar8 = *pfVar5;
                pfVar8[1] = pfVar5[1];
                pfVar8[2] = pfVar5[2];
                break;
              }
            }
          }
          else {
            puVar12 = DAT_8046b7e4;
            while (puVar12 != (undefined4 *)0x0) {
              puVar11 = (undefined4 *)*puVar12;
              piVar10 = (int *)puVar12[2];
              puVar12 = puVar11;
              if (iVar13 == piVar10[0x97]) {
                pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                pfVar6 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
                local_180 = *pfVar6;
                local_17c = pfVar6[1];
                local_178 = pfVar6[2];
                FUN_802343a4(&local_180,pfVar5,&local_180);
                local_17c = (float)dVar15;
                dVar14 = FUN_80234428(&local_180);
                if (dVar14 < dVar16) {
                  local_140 = (float)dVar15;
                  local_144 = (float)dVar15;
                  local_148 = (float)dVar15;
                  local_108 = (float)dVar15;
                  local_10c = (float)dVar15;
                  local_110 = (float)dVar15;
                  local_150 = 0;
                  local_13c = DAT_804890c8;
                  local_138 = DAT_804890cc;
                  local_134 = DAT_804890d0;
                  local_11c = DAT_804890c8;
                  local_118 = DAT_804890cc;
                  local_114 = DAT_804890d0;
                  local_ec = 0;
                  local_f4 = 0;
                  local_f0 = 0;
                  local_14c = (float)dVar17;
                  local_f8 = (float)dVar15;
                  local_fc = (float)dVar15;
                  local_100 = (float)dVar15;
                  local_104 = (float)dVar15;
                  local_124 = (float)dVar15;
                  local_128 = (float)dVar15;
                  local_12c = (float)dVar15;
                  local_130 = (float)dVar15;
                  pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                  local_168 = *pfVar5;
                  local_160 = pfVar5[2];
                  local_164 = local_158;
                  iVar7 = FUN_8008c458(&DAT_8046d8c8,&local_150,&local_15c,&local_168,piVar3[0x2f],2
                                      );
                  if (iVar7 == 0) {
                    pfVar5 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                    *pfVar8 = *pfVar5;
                    pfVar8[1] = pfVar5[1];
                    pfVar8[2] = pfVar5[2];
                    goto LAB_80094834;
                  }
                }
              }
            }
          }
        }
        uVar4 = uVar4 + 1;
        iVar9 = iVar9 + 4;
      } while (uVar4 < 2);
    }
    else {
      *pfVar8 = (float)piVar3[0x7e];
      pfVar8[1] = (float)piVar3[0x7f];
      pfVar8[2] = (float)piVar3[0x80];
    }
  }
LAB_80094834:
  FUN_80255a24();
  return;
}

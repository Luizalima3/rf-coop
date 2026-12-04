// ===== 8019ca20 FUN_8019ca20 =====

/* WARNING: Removing unreachable block (ram,0x8019d394) */
/* WARNING: Removing unreachable block (ram,0x8019d38c) */
/* WARNING: Removing unreachable block (ram,0x8019d384) */
/* WARNING: Removing unreachable block (ram,0x8019d37c) */
/* WARNING: Removing unreachable block (ram,0x8019d374) */
/* WARNING: Removing unreachable block (ram,0x8019d36c) */
/* WARNING: Removing unreachable block (ram,0x8019ca58) */
/* WARNING: Removing unreachable block (ram,0x8019ca50) */
/* WARNING: Removing unreachable block (ram,0x8019ca48) */
/* WARNING: Removing unreachable block (ram,0x8019ca40) */
/* WARNING: Removing unreachable block (ram,0x8019ca38) */
/* WARNING: Removing unreachable block (ram,0x8019ca30) */

void FUN_8019ca20(void)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double in_f26;
  double dVar15;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_120 [4];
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
  undefined4 local_e8;
  float local_e4;
  float local_e0 [4];
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  uint uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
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
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  piVar4 = (int *)FUN_802559f0();
  local_a0 = 0x43300000;
  local_98 = 0x43300000;
  uVar11 = (uint)(byte)(&DAT_8049f7cf)[(piVar4[0x170] + -0x1f8) * 0x14];
  if (piVar4[0x1ba] == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = piVar4 + 0x17e;
  }
  uVar9 = piVar8[0xc];
  uVar12 = uVar9 | 0x20a;
  switch(piVar4[0x282]) {
  case 1:
    FUN_8019d3b4(piVar4,piVar4[0x170],uVar11,uVar12);
    break;
  case 7:
    if (DAT_80499178 == 0) break;
  case 3:
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      local_b0 = *puVar5;
      uStack_9c = uVar11 - 1;
      local_a8 = puVar5[2];
      local_ac = FLOAT_80575770 * (float)piVar4[0x2d] + (float)puVar5[1];
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      dVar13 = (double)(FLOAT_80575774 *
                        (float)((double)CONCAT44(local_a0,uStack_9c) - DOUBLE_80575760) +
                       FLOAT_80575758);
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_94 = uVar11 & 0xffff;
      FUN_800cdc78((double)FLOAT_80575778,(double)(float)((double)FLOAT_8057577c * dVar13),dVar13,
                   (double)(float)((double)(CONCAT44(local_98,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_b0,uVar9 | 0x60a,0,
                   piVar4);
    }
    break;
  case 0xb:
  case 0xc:
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      local_108 = FLOAT_80575788;
      local_10c = FLOAT_80575788;
      local_110 = FLOAT_80575788;
      iVar10 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,&local_110,200,&DAT_804890c8);
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 0x34))(piVar4,&local_110,0x15,&DAT_804890c8);
      }
      uVar12 = (uint)DAT_80499099 + DAT_8049e140;
      local_120[0] = DAT_8033ae68;
      local_120[1] = (float)DAT_8033ae6c;
      local_120[2] = (float)DAT_8033ae70;
      local_120[3] = (float)DAT_8033ae74;
      if ((int)uVar12 < 1) {
        uVar12 = 0;
      }
      if (0x3e6 < (int)uVar12) {
        uVar12 = 999;
      }
      if ((int)uVar12 < 0) {
        uVar12 = 0;
      }
      uStack_9c = uVar12 & 0xffff;
      FUN_800cdc78((double)FLOAT_8057575c,
                   (double)(float)((double)local_120[uVar11 - 1] - (double)FLOAT_805757a8),
                   (double)local_120[uVar11 - 1],
                   (double)(float)((double)(CONCAT44(local_a0,uVar12) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_110,uVar9 | 0x220a,0
                   ,piVar4);
    }
    break;
  case 0xe:
    uStack_9c = uVar11 - 1;
    FUN_80056b18((double)FLOAT_805757b0,
                 (double)(float)((double)FLOAT_805757ac *
                                 (double)(float)((double)CONCAT44(0x43300000,uStack_9c) -
                                                DOUBLE_80575760) + (double)FLOAT_805757a8),
                 (double)FLOAT_805757b4,(double)FLOAT_805757ac,
                 (int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    if (DAT_803541b8 == 1) {
      FUN_80079434((double)FLOAT_80575770,0);
    }
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      local_fc = FLOAT_80575788;
      local_100 = FLOAT_80575788;
      local_104 = FLOAT_80575788;
      iVar10 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,&local_104,200,&DAT_804890c8);
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 0x34))(piVar4,&local_104,0x15,&DAT_804890c8);
      }
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_94 = uVar11 & 0xffff;
      FUN_800cdc78((double)FLOAT_80575778,(double)FLOAT_805757b8,(double)FLOAT_80575758,
                   (double)(float)((double)(CONCAT44(local_98,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_104,uVar9 | 0x220a,0
                   ,piVar4);
    }
    break;
  case 0x18:
    bVar7 = true;
    if ((piVar4[0x570] == 0) && (-1 < (-piVar4[0x546] | piVar4[0x546]))) {
      bVar7 = false;
    }
    if (!bVar7) {
      puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      local_bc = *puVar5;
      uStack_9c = uVar11 - 1;
      local_b4 = puVar5[2];
      local_b8 = FLOAT_80575770 * (float)piVar4[0x2d] + (float)puVar5[1];
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      dVar13 = (double)(FLOAT_80575784 *
                        (float)((double)CONCAT44(local_a0,uStack_9c) - DOUBLE_80575760) +
                       FLOAT_80575780);
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_94 = uVar11 & 0xffff;
      FUN_800cdc78((double)FLOAT_80575778,(double)(float)((double)FLOAT_8057577c * dVar13),dVar13,
                   (double)(float)((double)(CONCAT44(local_98,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)(piVar4 + 0x534),&local_bc,uVar9 | 0x60a,0,
                   piVar4);
    }
    break;
  case 0x1c:
    piVar8 = FUN_8007491c();
    if (piVar8 != (int *)0x0) {
      local_c8 = DAT_804890d4;
      local_c4 = DAT_804890d8;
      local_c0 = DAT_804890dc;
      dVar13 = (double)(**(code **)(*piVar4 + 0x2c))(piVar4);
      fVar2 = local_c0;
      fVar1 = local_c8;
      dVar17 = FUN_80262704(dVar13);
      dVar17 = (double)(float)dVar17;
      dVar13 = FUN_80262b10(dVar13);
      local_c8 = (float)((double)fVar1 * dVar17 +
                        (double)(float)((double)fVar2 * (double)(float)dVar13));
      local_c0 = (float)((double)fVar1 * -(double)(float)dVar13 +
                        (double)(float)((double)fVar2 * dVar17));
      FUN_802343c8((double)FLOAT_80575778,&local_c8,&local_c8);
      local_cc = FLOAT_80575788;
      local_d0 = FLOAT_80575788;
      local_e0[3] = FLOAT_80575788;
      iVar10 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,local_e0 + 3,200,&DAT_804890c8);
      if (iVar10 == 0) {
        (**(code **)(*piVar4 + 0x34))(piVar4,local_e0 + 3,0x15,&DAT_804890c8);
      }
      uVar11 = (uint)DAT_80499099 + DAT_8049e140;
      if ((int)uVar11 < 1) {
        uVar11 = 0;
      }
      if (0x3e6 < (int)uVar11) {
        uVar11 = 999;
      }
      if ((int)uVar11 < 0) {
        uVar11 = 0;
      }
      uStack_9c = uVar11 & 0xffff;
      FUN_80094a50((double)FLOAT_80575758,(double)FLOAT_8057578c,
                   (double)(float)((double)(CONCAT44(local_a0,uVar11) & 0xffffffff0000ffff) -
                                  DOUBLE_80575760),(int)piVar8,piVar4,local_e0 + 3,&local_c8,
                   &DAT_804890c8,6,uVar12,0);
      piVar8[0x10] = 0;
      piVar8[0x19] = piVar8[0x19] | 0xf0000000;
    }
    break;
  case 0x1d:
    uVar9 = 0;
    local_e0[0] = DAT_8033ae58;
    dVar17 = (double)FLOAT_80575790;
    local_e0[1] = (float)DAT_8033ae5c;
    dVar18 = (double)FLOAT_80575794;
    iVar10 = 0;
    local_e0[2] = (float)DAT_8033ae60;
    dVar19 = (double)FLOAT_80575788;
    dVar13 = DOUBLE_80575760;
    do {
      if ((uVar11 == 3) && (uVar9 != 0)) break;
      piVar8 = FUN_8007491c();
      if (piVar8 != (int *)0x0) {
        local_ec = DAT_804890d4;
        local_e8 = DAT_804890d8;
        local_e4 = DAT_804890dc;
        dVar14 = (double)(**(code **)(*piVar4 + 0x2c))(piVar4);
        fVar2 = local_e4;
        fVar1 = local_ec;
        dVar16 = (double)(float)((double)(float)((double)(float)(dVar17 * (double)*(float *)((int)
                                                  local_e0 + iVar10)) / dVar18) + dVar14);
        dVar14 = FUN_80262704(dVar16);
        dVar15 = (double)(float)dVar14;
        dVar14 = FUN_80262b10(dVar16);
        local_ec = (float)((double)fVar1 * dVar15 +
                          (double)(float)((double)fVar2 * (double)(float)dVar14));
        local_e4 = (float)((double)fVar1 * -(double)(float)dVar14 +
                          (double)(float)((double)fVar2 * dVar15));
        if (uVar11 == 3) {
          fVar1 = FLOAT_80575798;
        }
        else {
          fVar1 = FLOAT_8057579c;
        }
        FUN_802343c8((double)fVar1,&local_ec,&local_ec);
        local_f0 = (float)dVar19;
        local_f4 = (float)dVar19;
        local_f8 = (float)dVar19;
        iVar6 = (**(code **)(piVar4[0x153] + 0x34))(piVar4 + 0x153,&local_f8,200,&DAT_804890c8);
        if (iVar6 == 0) {
          (**(code **)(*piVar4 + 0x34))(piVar4,&local_f8,0x15,&DAT_804890c8);
        }
        uVar3 = (uint)DAT_80499099 + DAT_8049e140;
        if ((int)uVar3 < 1) {
          uVar3 = 0;
        }
        if (0x3e6 < (int)uVar3) {
          uVar3 = 999;
        }
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        uStack_94 = uVar3 & 0xffff;
        FUN_80094a50((double)FLOAT_805757a0,(double)FLOAT_805757a4,
                     (double)(float)((double)(CONCAT44(local_98,uVar3) & 0xffffffff0000ffff) -
                                    dVar13),(int)piVar8,piVar4,&local_f8,&local_ec,&DAT_804890c8,6,
                     uVar12,0);
        piVar8[0x10] = 0;
        piVar8[0x19] = piVar8[0x19] | 0xf0000000;
      }
      uVar9 = uVar9 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar9 < 3);
  }
  FUN_80255a3c();
  return;
}

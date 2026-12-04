// ===== 8006b5cc FUN_8006b5cc =====

/* WARNING: Removing unreachable block (ram,0x8006b8a4) */
/* WARNING: Removing unreachable block (ram,0x8006b89c) */
/* WARNING: Removing unreachable block (ram,0x8006b894) */
/* WARNING: Removing unreachable block (ram,0x8006b88c) */
/* WARNING: Removing unreachable block (ram,0x8006b5f4) */
/* WARNING: Removing unreachable block (ram,0x8006b5ec) */
/* WARNING: Removing unreachable block (ram,0x8006b5e4) */
/* WARNING: Removing unreachable block (ram,0x8006b5dc) */

void FUN_8006b5cc(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  double dVar13;
  double in_f28;
  double in_f29;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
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
  uVar17 = FUN_802559f8();
  piVar4 = (int *)((ulonglong)uVar17 >> 0x20);
  pfVar8 = (float *)uVar17;
  uVar5 = FUN_80065070(piVar4,pfVar8);
  if (uVar5 != 0) {
    if (piVar4[0x7d] == 0) {
      iVar3 = piVar4[0xa4];
      if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 0x19)) {
        dVar14 = (double)FLOAT_805726b8;
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        local_e0 = *pfVar6;
        local_dc = pfVar6[1];
        dVar15 = (double)FLOAT_805725d8;
        dVar16 = (double)FLOAT_805726bc;
        local_d8 = pfVar6[2];
        local_e4 = FLOAT_805725d8;
        local_e8 = FLOAT_805725d8;
        local_ec = FLOAT_805725d8;
        puVar11 = DAT_8046b7e4;
        piVar12 = (int *)0x0;
        while (puVar11 != (undefined4 *)0x0) {
          puVar10 = (undefined4 *)*puVar11;
          piVar9 = (int *)puVar11[2];
          puVar11 = puVar10;
          if (piVar9[0x27] < 0) {
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
            pfVar7 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            local_f8 = *pfVar7;
            local_f4 = pfVar7[1];
            local_f0 = pfVar7[2];
            FUN_802343a4(&local_f8,pfVar6,&local_f8);
            local_f4 = (float)dVar15;
            dVar13 = FUN_80234428(&local_f8);
            if (dVar13 < dVar14) {
              local_c0 = (float)dVar15;
              local_c4 = (float)dVar15;
              local_c8 = (float)dVar15;
              local_88 = (float)dVar15;
              local_8c = (float)dVar15;
              local_90 = (float)dVar15;
              local_d0 = 0;
              local_bc = DAT_804890c8;
              local_b8 = DAT_804890cc;
              local_b4 = DAT_804890d0;
              local_9c = DAT_804890c8;
              local_98 = DAT_804890cc;
              local_94 = DAT_804890d0;
              local_6c = 0;
              local_74 = 0;
              local_70 = 0;
              local_cc = (float)dVar16;
              local_78 = (float)dVar15;
              local_7c = (float)dVar15;
              local_80 = (float)dVar15;
              local_84 = (float)dVar15;
              local_a4 = (float)dVar15;
              local_a8 = (float)dVar15;
              local_ac = (float)dVar15;
              local_b0 = (float)dVar15;
              pfVar6 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
              local_ec = *pfVar6;
              local_e4 = pfVar6[2];
              local_e8 = local_dc;
              iVar3 = FUN_8008c458(&DAT_8046d8c8,&local_d0,&local_e0,&local_ec,piVar4[0x2f],2);
              if (iVar3 == 0) {
                piVar12 = piVar9;
                dVar14 = dVar13;
              }
            }
          }
        }
        if (piVar12 != (int *)0x0) {
          pfVar6 = (float *)(**(code **)(*piVar12 + 0x28))(piVar12);
          fVar2 = FLOAT_80572604;
          *pfVar8 = *pfVar6;
          fVar1 = pfVar6[1];
          pfVar8[1] = fVar1;
          pfVar8[2] = pfVar6[2];
          pfVar8[1] = fVar1 + ((float)piVar12[0x2d] - fVar2);
        }
      }
    }
    else {
      *pfVar8 = (float)piVar4[0x7e];
      pfVar8[1] = (float)piVar4[0x7f];
      pfVar8[2] = (float)piVar4[0x80];
    }
  }
  FUN_80255a44();
  return;
}

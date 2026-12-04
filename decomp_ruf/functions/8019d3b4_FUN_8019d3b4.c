// ===== 8019d3b4 FUN_8019d3b4 =====

/* WARNING: Removing unreachable block (ram,0x8019d850) */
/* WARNING: Removing unreachable block (ram,0x8019d848) */
/* WARNING: Removing unreachable block (ram,0x8019d840) */
/* WARNING: Removing unreachable block (ram,0x8019d838) */
/* WARNING: Removing unreachable block (ram,0x8019d830) */
/* WARNING: Removing unreachable block (ram,0x8019d828) */
/* WARNING: Removing unreachable block (ram,0x8019d820) */
/* WARNING: Removing unreachable block (ram,0x8019d3f4) */
/* WARNING: Removing unreachable block (ram,0x8019d3ec) */
/* WARNING: Removing unreachable block (ram,0x8019d3e4) */
/* WARNING: Removing unreachable block (ram,0x8019d3dc) */
/* WARNING: Removing unreachable block (ram,0x8019d3d4) */
/* WARNING: Removing unreachable block (ram,0x8019d3cc) */
/* WARNING: Removing unreachable block (ram,0x8019d3c4) */

void FUN_8019d3b4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  bool bVar7;
  int *piVar6;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double in_f31;
  double dVar17;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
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
  undefined4 local_a8;
  uint uStack_a4;
  float local_68;
  float fStack_64;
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
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  piVar3 = (int *)FUN_802559f0();
  local_ac = FLOAT_80575788;
  local_b0 = FLOAT_80575788;
  local_b4 = FLOAT_80575788;
  iVar4 = (**(code **)(piVar3[0x153] + 0x34))(piVar3 + 0x153,&local_b4,0xc9,&DAT_804890c8);
  if (iVar4 == 0) {
    (**(code **)(*piVar3 + 0x34))(piVar3,&local_b4,0x15,&DAT_804890c8);
  }
  local_c0 = DAT_804890d4;
  local_bc = DAT_804890d8;
  local_b8 = DAT_804890dc;
  dVar11 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
  fVar2 = local_b8;
  fVar1 = local_c0;
  dVar12 = FUN_80262704(dVar11);
  dVar12 = (double)(float)dVar12;
  dVar11 = FUN_80262b10(dVar11);
  local_a8 = 0x43300000;
  local_c0 = (float)((double)fVar1 * dVar12 + (double)(float)((double)fVar2 * (double)(float)dVar11)
                    );
  local_b8 = (float)((double)fVar1 * -(double)(float)dVar11 +
                    (double)(float)((double)fVar2 * dVar12));
  uStack_a4 = param_3;
  FUN_802343c8((double)(FLOAT_80575758 *
                       (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_80575760)),&local_c0,
               &local_c0);
  local_b0 = local_b0 + FLOAT_80575758;
  FUN_80234380(&local_c0,&local_b4,&local_c0);
  dVar17 = (double)FLOAT_80575770;
  dVar12 = (double)FLOAT_805757c0;
  dVar15 = (double)FLOAT_80575788;
  dVar16 = (double)FLOAT_805757b4;
  puVar10 = DAT_8046ad74;
  dVar11 = DOUBLE_80575760;
  while (puVar10 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar10;
    piVar8 = (int *)puVar10[2];
    puVar10 = puVar9;
    if (((piVar8[0x27] < 0) && (iVar4 = (**(code **)(*piVar8 + 0x140))(piVar8), iVar4 == 0)) &&
       (iVar4 = (**(code **)(*piVar8 + 0x70))(piVar8), iVar4 == 0)) {
      pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
      local_cc = *pfVar5;
      local_c4 = pfVar5[2];
      local_c8 = (float)(dVar17 * (double)(float)piVar8[0x2d] + (double)pfVar5[1]);
      bVar7 = FUN_80078624((double)(float)piVar8[0x2c],(double)FLOAT_805757bc,&local_cc,&local_b4,
                           &local_c0);
      if (bVar7) {
        piVar6 = FUN_8007491c();
        if (piVar6 == (int *)0x0) break;
        local_d8 = DAT_804890d4;
        local_d4 = DAT_804890d8;
        local_d0 = DAT_804890dc;
        dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
        fVar2 = local_d0;
        fVar1 = local_d8;
        dVar14 = FUN_80262704(dVar13);
        dVar14 = (double)(float)dVar14;
        dVar13 = FUN_80262b10(dVar13);
        local_d8 = (float)((double)fVar1 * dVar14 +
                          (double)(float)((double)fVar2 * (double)(float)dVar13));
        local_d0 = (float)((double)fVar1 * -(double)(float)dVar13 +
                          (double)(float)((double)fVar2 * dVar14));
        FUN_802343c8((double)(float)(dVar12 * (double)(float)piVar8[0x2c]),&local_d8,&local_d8);
        local_d4 = (float)(dVar17 * (double)(float)piVar8[0x2d] + (double)local_d4);
        pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
        FUN_80234380(&local_d8,pfVar5,&local_d8);
        pfVar5 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
        local_e4 = *pfVar5;
        local_e0 = pfVar5[1];
        local_dc = pfVar5[2];
        FUN_802343a4(&local_e4,&local_d8,&local_e4);
        bVar7 = false;
        local_e0 = (float)dVar15;
        if ((dVar15 == (double)local_e4) && (dVar15 == (double)local_dc)) {
          bVar7 = true;
        }
        if (!bVar7) {
          FUN_802343e4(&local_e4,&local_e4);
        }
        FUN_802343c8((double)FLOAT_8057575c,&local_e4,&local_e4);
        param_4 = param_4 | 0x400;
        local_f0 = (float)dVar15;
        uStack_a4 = (uint)DAT_80499099 + DAT_8049e140;
        local_ec = (float)dVar15;
        local_e8 = (float)dVar16;
        if ((int)uStack_a4 < 1) {
          uStack_a4 = 0;
        }
        if (0x3e6 < (int)uStack_a4) {
          uStack_a4 = 999;
        }
        if ((int)uStack_a4 < 0) {
          uStack_a4 = 0;
        }
        uStack_a4 = uStack_a4 & 0xffff;
        local_a8 = 0x43300000;
        FUN_80094a50((double)FLOAT_805757b0,(double)(float)piVar8[0x2c],
                     (double)(float)((double)CONCAT44(0x43300000,uStack_a4) - dVar11),(int)piVar6,
                     piVar3,&local_d8,&local_e4,&local_f0,6,param_4,0);
      }
    }
  }
  FUN_80255a3c();
  return;
}

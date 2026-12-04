// ===== 801a2b64 FUN_801a2b64 =====

/* WARNING: Removing unreachable block (ram,0x801a2f44) */
/* WARNING: Removing unreachable block (ram,0x801a2f3c) */
/* WARNING: Removing unreachable block (ram,0x801a2f34) */
/* WARNING: Removing unreachable block (ram,0x801a2f2c) */
/* WARNING: Removing unreachable block (ram,0x801a2f24) */
/* WARNING: Removing unreachable block (ram,0x801a2f1c) */
/* WARNING: Removing unreachable block (ram,0x801a2f14) */
/* WARNING: Removing unreachable block (ram,0x801a2f0c) */
/* WARNING: Removing unreachable block (ram,0x801a2bac) */
/* WARNING: Removing unreachable block (ram,0x801a2ba4) */
/* WARNING: Removing unreachable block (ram,0x801a2b9c) */
/* WARNING: Removing unreachable block (ram,0x801a2b94) */
/* WARNING: Removing unreachable block (ram,0x801a2b8c) */
/* WARNING: Removing unreachable block (ram,0x801a2b84) */
/* WARNING: Removing unreachable block (ram,0x801a2b7c) */
/* WARNING: Removing unreachable block (ram,0x801a2b74) */

void FUN_801a2b64(undefined4 param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 uVar8;
  uint uVar9;
  double extraout_f1;
  double dVar10;
  double in_f24;
  double dVar11;
  double in_f25;
  double dVar12;
  double dVar13;
  double in_f26;
  double dVar14;
  double in_f27;
  double dVar15;
  double in_f28;
  double dVar16;
  double in_f29;
  double dVar17;
  double in_f30;
  double dVar18;
  double in_f31;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar19;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  float local_f4;
  float local_f0;
  int local_ec;
  float local_e8;
  undefined4 local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  int local_d4;
  float local_d0;
  undefined4 local_c8;
  uint uStack_c4;
  undefined8 local_c0;
  float local_78;
  float fStack_74;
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
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  uVar19 = FUN_802559f0();
  piVar3 = (int *)((ulonglong)uVar19 >> 0x20);
  local_d8 = (float)piVar3[0x1e];
  local_d4 = piVar3[0x1f];
  local_d0 = (float)piVar3[0x20];
  dVar12 = extraout_f1;
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))();
  uStack_c4 = param_3 ^ 0x80000000;
  local_c8 = 0x43300000;
  local_e4 = *puVar4;
  dVar18 = (double)((float)((double)FLOAT_8057590c * dVar12) /
                   (float)((double)CONCAT44(0x43300000,uStack_c4) - DOUBLE_805758a8));
  local_e0 = (float)puVar4[1];
  local_dc = puVar4[2];
  dVar12 = (double)(float)DAT_804863d8[0x2d];
  iVar5 = (**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
  dVar12 = (double)(float)((double)FLOAT_80575910 * dVar12 + (double)*(float *)(iVar5 + 4));
  iVar6 = FUN_80031be0(piVar3[0x1c],PTR_s_BIP01_L_YUBI1_80371024);
  fVar2 = local_d0;
  iVar5 = local_d4;
  fVar1 = local_d8;
  if (iVar6 != 0) {
    local_e4 = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0xc);
    local_dc = *(undefined4 *)(*(int *)(iVar6 + 0x50) + 0x2c);
  }
  local_e0 = (float)dVar12;
  dVar13 = (double)FLOAT_80575868;
  dVar14 = (double)FLOAT_805758b8;
  dVar15 = (double)FLOAT_805758c4;
  dVar16 = (double)FLOAT_805758c0;
  dVar17 = (double)FLOAT_80575914;
  dVar12 = DOUBLE_805758a8;
  for (uVar9 = (int)uVar19 - (int)param_3 / 2; (int)uVar9 < ((int)uVar19 + 1) - (int)param_3 / 2;
      uVar9 = uVar9 + 1) {
    uStack_c4 = uVar9 ^ 0x80000000;
    local_c8 = 0x43300000;
    local_f0 = fVar1;
    local_ec = iVar5;
    local_e8 = fVar2;
    local_fc = fVar1;
    local_f8 = iVar5;
    local_f4 = fVar2;
    dVar10 = FUN_80262704((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_c4) -
                                                         dVar12) * dVar18));
    dVar11 = (double)(float)dVar10;
    local_c0 = (double)CONCAT44(0x43300000,uVar9 ^ 0x80000000);
    dVar10 = FUN_80262b10((double)(float)((double)(float)(local_c0 - dVar12) * dVar18));
    local_f0 = (float)((double)local_fc * dVar11 +
                      (double)(float)((double)local_f4 * (double)(float)dVar10));
    local_e8 = (float)((double)local_fc * -(double)(float)dVar10 +
                      (double)(float)((double)local_f4 * dVar11));
    puVar7 = FUN_8017748c((double)FLOAT_80575868,-1,1);
    if (puVar7 != (undefined *)0x0) {
      *(undefined4 *)(puVar7 + 0x124) = 0x8085;
      *(undefined4 *)(puVar7 + 0x100) = local_e4;
      *(float *)(puVar7 + 0x104) = local_e0;
      *(undefined4 *)(puVar7 + 0x108) = local_dc;
      *(undefined4 *)(puVar7 + 8) = local_e4;
      *(float *)(puVar7 + 0xc) = local_e0;
      *(undefined4 *)(puVar7 + 0x10) = local_dc;
      *(undefined4 *)(puVar7 + 0x14c) = 0x7d;
      *(undefined4 *)(puVar7 + 0x150) = 0xf9d;
      puVar7[0x1a4] = puVar7[0x1a4] | 0xe0;
      *(int *)(puVar7 + 0x128) = piVar3[0x350];
      *(int *)(puVar7 + 300) = piVar3[0x351];
      *(int *)(puVar7 + 0x134) = piVar3[0x352];
      local_100 = (float)dVar13;
      local_104 = (float)dVar13;
      local_108 = (float)dVar13;
      FUN_802343e4(&local_f0,&local_108);
      dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      if ((double)(float)dVar10 <= dVar14) {
        dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        if (dVar15 < (double)(float)dVar10) {
          dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
          dVar10 = (double)(float)dVar10;
        }
        else {
          dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
          dVar10 = (double)(float)(dVar16 + (double)(float)dVar10);
        }
      }
      else {
        dVar10 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        dVar10 = (double)(float)((double)(float)dVar10 - dVar16);
      }
      local_c0 = (double)(longlong)(int)(dVar17 * dVar10);
      *(short *)(puVar7 + 0x142) = (short)(int)(dVar17 * dVar10);
      *(undefined4 *)(puVar7 + 0x148) = 100;
      FUN_80177d54((int)puVar7,(int *)0x0);
      iVar6 = piVar3[0x3d9];
      *(int *)(puVar7 + 0x130) = iVar6;
      *(int *)(puVar7 + 0x24) = iVar6;
      *(int *)(puVar7 + 0x174) = piVar3[0x353];
      uVar8 = (**(code **)(*piVar3 + 0x100))(piVar3);
      puVar7[0x28] = uVar8;
      uVar8 = (**(code **)(*piVar3 + 0x108))(piVar3);
      puVar7[0x29] = uVar8;
      uVar8 = (**(code **)(*piVar3 + 0x110))(piVar3);
      puVar7[0x2a] = uVar8;
      uVar8 = (**(code **)(*piVar3 + 0x118))(piVar3);
      puVar7[0x2b] = uVar8;
    }
  }
  FUN_80255a3c();
  return;
}

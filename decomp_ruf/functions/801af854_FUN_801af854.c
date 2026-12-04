// ===== 801af854 FUN_801af854 =====

/* WARNING: Removing unreachable block (ram,0x801afa78) */
/* WARNING: Removing unreachable block (ram,0x801afa70) */
/* WARNING: Removing unreachable block (ram,0x801afa68) */
/* WARNING: Removing unreachable block (ram,0x801afa60) */
/* WARNING: Removing unreachable block (ram,0x801afa58) */
/* WARNING: Removing unreachable block (ram,0x801afa50) */
/* WARNING: Removing unreachable block (ram,0x801afa48) */
/* WARNING: Removing unreachable block (ram,0x801afa40) */
/* WARNING: Removing unreachable block (ram,0x801af89c) */
/* WARNING: Removing unreachable block (ram,0x801af894) */
/* WARNING: Removing unreachable block (ram,0x801af88c) */
/* WARNING: Removing unreachable block (ram,0x801af884) */
/* WARNING: Removing unreachable block (ram,0x801af87c) */
/* WARNING: Removing unreachable block (ram,0x801af874) */
/* WARNING: Removing unreachable block (ram,0x801af86c) */
/* WARNING: Removing unreachable block (ram,0x801af864) */

void FUN_801af854(void)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  undefined *puVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double in_f24;
  double in_f25;
  double dVar10;
  double in_f26;
  double dVar11;
  double in_f27;
  double dVar12;
  double in_f28;
  double dVar13;
  double in_f29;
  double dVar14;
  double in_f30;
  double in_f31;
  double dVar15;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_c8;
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  uint uStack_ac;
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
  piVar2 = (int *)FUN_80255a04();
  local_c4 = piVar2[0x54];
  local_c8 = 10;
  dVar7 = FUN_8014a130(&local_c8,3);
  dVar10 = (double)(float)(dVar7 / (double)FLOAT_80575b24);
  dVar8 = (double)(**(code **)(*piVar2 + 0x2c))(piVar2);
  dVar11 = (double)FLOAT_80575af4;
  piVar6 = &DAT_8033b374;
  dVar12 = (double)FLOAT_80575afc;
  iVar5 = 0;
  dVar13 = (double)FLOAT_80575b08;
  dVar14 = (double)FLOAT_80575b00;
  dVar15 = (double)FLOAT_80575b5c;
  dVar7 = DOUBLE_80575ae8;
  do {
    local_b8 = (float)dVar11;
    local_bc = (float)dVar11;
    local_c0 = (float)dVar11;
    dVar9 = FUN_80262704(dVar8);
    local_c0 = (float)dVar9;
    local_bc = (float)dVar11;
    dVar9 = FUN_80262b10(dVar8);
    local_b8 = (float)dVar9;
    FUN_802343c8((double)FLOAT_80575b1c,&local_c0,&local_c0);
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    FUN_80234380(&local_c0,pfVar3,&local_c0);
    if (dVar8 <= dVar12) {
      if (dVar13 < dVar8) {
        dVar9 = dVar8;
      }
      else {
        dVar9 = (double)(float)(dVar14 + dVar8);
      }
    }
    else {
      dVar9 = (double)(float)(dVar8 - dVar14);
    }
    puVar4 = FUN_8017748c(dVar9,*piVar6,5);
    if (puVar4 != (undefined *)0x0) {
      FUN_801af464((int)puVar4);
      *(float *)(puVar4 + 0x100) = local_c0;
      *(float *)(puVar4 + 0x104) = local_bc;
      *(float *)(puVar4 + 0x108) = local_b8;
      *(float *)(puVar4 + 8) = local_c0;
      *(float *)(puVar4 + 0xc) = local_bc;
      *(float *)(puVar4 + 0x10) = local_b8;
      *(undefined4 *)(puVar4 + 0x124) = 0x808047;
      FUN_80177d54((int)puVar4,piVar2);
      uStack_ac = FUN_80149604(&local_c4);
      uStack_ac = uStack_ac ^ 0x80000000;
      local_b0 = 0x43300000;
      fVar1 = (float)(dVar10 * (double)(float)((double)CONCAT44(0x43300000,uStack_ac) - dVar7));
      *(float *)(puVar4 + 0x130) = fVar1;
      *(float *)(puVar4 + 0x24) = fVar1;
      *(undefined4 *)(puVar4 + 0x1a0) = DAT_804863d8;
    }
    iVar5 = iVar5 + 1;
    dVar8 = (double)(float)(dVar8 + dVar15);
    piVar6 = piVar6 + 1;
  } while (iVar5 < 3);
  FUN_80255a50();
  return;
}

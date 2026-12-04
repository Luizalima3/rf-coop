// ===== 800f3f20 FUN_800f3f20 =====

/* WARNING: Removing unreachable block (ram,0x800f419c) */
/* WARNING: Removing unreachable block (ram,0x800f40fc) */
/* WARNING: Removing unreachable block (ram,0x800f40f8) */
/* WARNING: Removing unreachable block (ram,0x800f40f4) */
/* WARNING: Removing unreachable block (ram,0x800f40f0) */
/* WARNING: Removing unreachable block (ram,0x800f40b0) */
/* WARNING: Removing unreachable block (ram,0x800f40ac) */
/* WARNING: Removing unreachable block (ram,0x800f40a8) */
/* WARNING: Removing unreachable block (ram,0x800f40a4) */
/* WARNING: Removing unreachable block (ram,0x800f3fe0) */
/* WARNING: Removing unreachable block (ram,0x800f3fdc) */
/* WARNING: Removing unreachable block (ram,0x800f3fd8) */
/* WARNING: Removing unreachable block (ram,0x800f3fd4) */
/* WARNING: Removing unreachable block (ram,0x800f3f90) */
/* WARNING: Removing unreachable block (ram,0x800f3f8c) */
/* WARNING: Removing unreachable block (ram,0x800f3f88) */
/* WARNING: Removing unreachable block (ram,0x800f3f84) */
/* WARNING: Removing unreachable block (ram,0x800f3f30) */

void FUN_800f3f20(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double in_f31;
  double in_ps31_1;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar7 = (int *)FUN_80255a04();
  iVar12 = piVar7[0x1c];
  bVar6 = false;
  uVar10 = 0;
  uVar11 = *(uint *)(iVar12 + 0x34);
  do {
    if (uVar11 <= uVar10) {
LAB_800f4090:
      if (!bVar6) {
        FUN_80031998();
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        local_6c = local_48;
        local_68 = uStack_44;
        local_64 = local_40;
        FUN_80234380(&local_6c,pfVar9,&local_6c);
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        local_78 = local_3c;
        local_74 = uStack_38;
        local_70 = local_34;
        FUN_80234380(&local_78,pfVar9,&local_78);
        dVar14 = (double)(**(code **)(*piVar7 + 0x2c))(piVar7);
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        FUN_800ca4dc(dVar14,(float *)(piVar7 + 0x2b),pfVar9,&local_6c,&local_78);
        piVar7[0x31] = 0;
      }
      iVar12 = FUN_8008c3f8(-0x7fb92738,piVar7 + 0x2b);
      piVar7[0x34] = iVar12;
      FUN_80255a50();
      return;
    }
    iVar13 = *(int *)(iVar12 + 0x38) + *(int *)(iVar12 + 0x3c) * uVar10;
    iVar8 = FUN_8025beb0(*(uint **)(iVar13 + 0x3c),(uint *)&DAT_80338fb0);
    if (iVar8 == 0) {
      pfVar9 = *(float **)(iVar13 + 0x54);
      bVar6 = true;
      fVar1 = *pfVar9;
      fVar4 = pfVar9[1];
      fVar2 = pfVar9[2];
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
      local_54 = fVar1;
      local_50 = fVar4;
      local_4c = fVar2;
      FUN_80234380(&local_54,pfVar9,&local_54);
      iVar12 = *(int *)(iVar13 + 0x54);
      fVar1 = *(float *)(iVar12 + 0xc);
      uVar5 = *(undefined4 *)(iVar12 + 0x10);
      uVar3 = *(undefined4 *)(iVar12 + 0x14);
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
      local_60 = fVar1;
      local_5c = uVar5;
      local_58 = uVar3;
      FUN_80234380(&local_60,pfVar9,&local_60);
      (**(code **)(*piVar7 + 0x2c))(piVar7);
      dVar14 = (double)(**(code **)(*piVar7 + 0x2c))(piVar7);
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
      FUN_800ca4dc(dVar14,(float *)(piVar7 + 0x2b),pfVar9,&local_54,&local_60);
      piVar7[0x31] = 0;
      goto LAB_800f4090;
    }
    uVar10 = uVar10 + 1;
  } while( true );
}

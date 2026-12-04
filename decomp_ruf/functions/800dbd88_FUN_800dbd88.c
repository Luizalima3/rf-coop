// ===== 800dbd88 FUN_800dbd88 =====

/* WARNING: Removing unreachable block (ram,0x800dc488) */
/* WARNING: Removing unreachable block (ram,0x800dc480) */
/* WARNING: Removing unreachable block (ram,0x800dbda0) */
/* WARNING: Removing unreachable block (ram,0x800dbd98) */

void FUN_800dbd88(void)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar15 = FUN_80255a0c();
  pfVar3 = (float *)((ulonglong)uVar15 >> 0x20);
  piVar8 = (int *)uVar15;
  if (pfVar3[(int)pfVar3[2] * 7 + 5] == 0.0) {
    *pfVar3 = FLOAT_80573a10;
    goto LAB_800dc480;
  }
  if (pfVar3[1] != 0.0) goto LAB_800dc480;
  puVar10 = *(uint **)((int)pfVar3[(int)pfVar3[2] * 7 + 3] + 8);
  if ((FLOAT_80573a10 == *pfVar3) && (puVar10[2] == 1)) {
    dVar14 = (double)(float)puVar10[4];
    dVar13 = (double)(float)puVar10[7];
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    FUN_80234380((float *)(puVar10 + 3),pfVar4,(float *)(puVar10 + 3));
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    FUN_80234380((float *)(puVar10 + 6),pfVar4,(float *)(puVar10 + 6));
    puVar10[4] = (uint)(float)dVar14;
    puVar10[7] = (uint)(float)dVar13;
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    bVar12 = (float)((double)(float)puVar10[9] + dVar13) <= FLOAT_80573a14;
    puVar10[9] = (uint)(float)((double)(float)puVar10[9] + dVar13);
    if (bVar12) {
      fVar1 = (float)puVar10[9];
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = (float)puVar10[9] - FLOAT_80573a18;
    }
    puVar10[9] = (uint)fVar1;
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    bVar12 = (float)((double)(float)puVar10[10] + dVar13) <= FLOAT_80573a14;
    puVar10[10] = (uint)(float)((double)(float)puVar10[10] + dVar13);
    if (bVar12) {
      fVar1 = (float)puVar10[10];
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = (float)puVar10[10] - FLOAT_80573a18;
    }
    puVar10[10] = (uint)fVar1;
  }
  uVar9 = 0;
  uVar11 = *puVar10;
  if (((puVar10[1] != 4) && (uVar11 != 0xffffffff)) && (uVar11 != piVar8[0x40])) {
    if ((puVar10[1] == 0) && (puVar10[0xc] == 1)) {
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80573a3c,piVar8,uVar11,0,0);
    }
    else {
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80573a3c,piVar8,uVar11,1,0);
    }
    if (puVar10[1] == 1) {
      iVar5 = FUN_8007dad4(piVar8[0x2b]);
      piVar6 = (int *)FUN_800f2a0c(*(int *)(iVar5 + 0xc));
      if ((piVar6 != (int *)0x0) && (*puVar10 < (uint)piVar6[1])) {
        fVar1 = *(float *)(*piVar6 + *puVar10 * 0x24 + 0x20);
        if (fVar1 < FLOAT_80573a40) {
          fVar1 = FLOAT_80573a20;
        }
        dVar13 = (double)((float)puVar10[0xb] / fVar1);
        if ((double)FLOAT_80573a44 < (double)((float)puVar10[0xb] / fVar1)) {
          dVar13 = (double)FLOAT_80573a44;
        }
        (**(code **)(*piVar8 + 0x50))(dVar13,piVar8);
      }
    }
  }
  uVar2 = puVar10[1];
  if (uVar2 == 3) {
    puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x28))(piVar8);
    local_68 = *puVar7;
    local_64 = puVar7[1];
    local_60 = puVar7[2];
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    local_78 = (float)dVar13;
    (**(code **)(*piVar8 + 0x2c))(piVar8);
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    uVar9 = FUN_800db874(puVar10,&local_68,&local_78,pfVar4);
    (**(code **)(*piVar8 + 0x1c))(piVar8,&local_68);
    (**(code **)(*piVar8 + 0x24))((double)local_78,piVar8);
  }
  else if ((int)uVar2 < 3) {
    if (uVar2 == 1) goto LAB_800dc0fc;
    if ((int)uVar2 < 1) {
      if (-1 < (int)uVar2) {
        pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
        local_50 = *pfVar4;
        local_4c = pfVar4[1];
        local_48 = pfVar4[2];
        dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
        local_6c = (float)dVar13;
        bVar12 = FUN_800dafa4((double)*pfVar3,(int *)puVar10,&local_50,&local_6c,piVar8[0x3f]);
        uVar9 = (uint)bVar12;
        (**(code **)(*piVar8 + 0x1c))(piVar8,&local_50);
        (**(code **)(*piVar8 + 0x24))((double)local_6c,piVar8);
      }
    }
    else {
      dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
      local_74 = (float)dVar13;
      dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
      uVar9 = FUN_800db7ac(dVar13,(int)puVar10,&local_74);
      (**(code **)(*piVar8 + 0x24))((double)local_74,piVar8);
    }
  }
  else if (uVar2 == 5) {
LAB_800dc0fc:
    puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x28))(piVar8);
    local_5c = *puVar7;
    local_58 = puVar7[1];
    local_54 = puVar7[2];
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    local_70 = (float)dVar13;
    (**(code **)(*piVar8 + 0x2c))(piVar8);
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    uVar9 = FUN_800db3d0(puVar10,&local_5c,&local_70,pfVar4);
    (**(code **)(*piVar8 + 0x1c))(piVar8,&local_5c);
    (**(code **)(*piVar8 + 0x24))((double)local_70,piVar8);
    if ((uVar9 != 0) && (pfVar3[(int)pfVar3[2] * 7 + 5] == 1.4013e-45)) {
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80573a3c,piVar8,0,1,0);
    }
  }
  else if ((int)uVar2 < 5) {
    if ((uVar11 == 0xffffffff) ||
       ((uVar11 == piVar8[0x40] && (FLOAT_80573a40 <= (float)piVar8[0x43])))) {
      if (puVar10[0xc] == 0xffffffff) {
        uVar9 = 1;
      }
      else {
        uVar9 = FUN_800dba78((double)*pfVar3,(int *)puVar10,piVar8[0x3f]);
      }
    }
    else {
      dVar13 = (double)(float)puVar10[0xb];
      if ((double)FLOAT_80573a40 <= dVar13) {
        fVar1 = FLOAT_80573a3c;
      }
      else {
        fVar1 = FLOAT_80573a10;
      }
      if (puVar10[0xc] == 0xffffffff) {
        (**(code **)(*piVar8 + 0x54))(piVar8,uVar11,1,0);
      }
      else {
        (**(code **)(*piVar8 + 0x54))((double)fVar1,piVar8,uVar11,0,0);
      }
      if ((double)FLOAT_80573a10 < (double)(float)puVar10[9]) {
        FUN_80064b48((double)(float)puVar10[9],(int)piVar8);
      }
      (**(code **)(*piVar8 + 0x50))(dVar13,piVar8);
      if (dVar13 < (double)FLOAT_80573a40) {
        uVar9 = 1;
      }
    }
  }
  if (uVar9 == 0) {
    *pfVar3 = *pfVar3 + FLOAT_80573a20;
  }
  else {
    *pfVar3 = FLOAT_80573a10;
    iVar5 = FUN_8007b09c((int *)(pfVar3 + (int)pfVar3[2] * 7 + 3));
    FUN_800dae3c(iVar5,1);
  }
LAB_800dc480:
  FUN_80255a58();
  return;
}

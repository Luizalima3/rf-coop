// ===== 801aeccc FUN_801aeccc =====

/* WARNING: Removing unreachable block (ram,0x801af098) */
/* WARNING: Removing unreachable block (ram,0x801af090) */
/* WARNING: Removing unreachable block (ram,0x801af088) */
/* WARNING: Removing unreachable block (ram,0x801af080) */
/* WARNING: Removing unreachable block (ram,0x801af078) */
/* WARNING: Removing unreachable block (ram,0x801af070) */
/* WARNING: Removing unreachable block (ram,0x801aed04) */
/* WARNING: Removing unreachable block (ram,0x801aecfc) */
/* WARNING: Removing unreachable block (ram,0x801aecf4) */
/* WARNING: Removing unreachable block (ram,0x801aecec) */
/* WARNING: Removing unreachable block (ram,0x801aece4) */
/* WARNING: Removing unreachable block (ram,0x801aecdc) */

void FUN_801aeccc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  double dVar8;
  double in_f26;
  double in_f27;
  double dVar9;
  double in_f28;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  int local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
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
  uVar14 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar14 >> 0x20);
  piVar6 = (int *)uVar14;
  iVar1 = *(int *)(iVar2 + 8);
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  if (iVar1 == 2) {
    if (FLOAT_80575b48 <= *(float *)(piVar6[0x1c] + 0x54)) {
      FUN_801c257c(iVar2 + 0x18);
      FUN_801c257c(iVar2 + 0x104);
      if (*(int *)(iVar2 + 0x238) == 0) {
        FUN_8006ff58(iVar2 + 0x1f0);
      }
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar3 = (**(code **)(*piVar6 + 0x1d8))(piVar6);
      (**(code **)(*piVar6 + 0x54))((double)FLOAT_80575af8,piVar6,uVar3,0,1);
      FUN_8010a75c(-0x7fb46260,0x24bd);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
    else if ((-1 < iVar1) && (FLOAT_80575b38 <= *(float *)(piVar6[0x1c] + 0x54))) {
      local_b4 = piVar6[0x54];
      local_b8 = 10;
      dVar8 = FUN_8014a130(&local_b8,5);
      dVar9 = (double)(float)(dVar8 / (double)FLOAT_80575b24);
      uVar4 = FUN_80040b64();
      *(uint *)(iVar2 + 0x10) = uVar4 & 3;
      FUN_8010a75c(-0x7fb46260,0x24bf);
      uStack_94 = *(uint *)(iVar2 + 0x10) ^ 0x80000000;
      piVar7 = (int *)(iVar2 + 0x18);
      dVar11 = (double)FLOAT_80575b2c;
      local_9c = FLOAT_80575af4;
      dVar12 = (double)FLOAT_80575b00;
      uVar4 = 0;
      local_a0 = FLOAT_80575af4;
      dVar8 = dVar11 * (double)(float)((double)(CONCAT44(local_98,*(uint *)(iVar2 + 0x10)) ^
                                               0x80000000) - DOUBLE_80575ae8) +
              (double)FLOAT_80575b3c;
      local_a4 = FLOAT_80575af4;
      dVar13 = (double)FLOAT_80575afc;
      local_b0 = FLOAT_80575af4;
      local_ac = FLOAT_80575af4;
      local_a8 = FLOAT_80575af4;
      iVar1 = iVar2;
      dVar10 = DOUBLE_80575ae8;
      do {
        dVar8 = (double)(float)dVar8;
        uVar5 = FUN_80149604(&local_b4);
        uStack_8c = uVar5 ^ 0x80000000;
        FUN_801c2390((double)FLOAT_80575b40,
                     (double)(float)(dVar9 * (double)(float)((double)(CONCAT44(local_90,uVar5) ^
                                                                     0x80000000) - dVar10)),piVar7,0
                     ,&DAT_804890c8,piVar6,0,
                     *(uint *)(&DAT_8033b350 + *(int *)(iVar2 + 0x10) * 4) | 0x8047);
        uStack_94 = uVar4 ^ 0x80000000;
        *(float *)(iVar1 + 0xfc) =
             -(float)(dVar12 * (double)(float)((double)(CONCAT44(local_98,uVar4) ^ 0x80000000) -
                                              dVar10) - dVar8);
        *(float *)(iVar1 + 0x100) = (float)dVar11;
        local_ac = (float)dVar8;
        FUN_800d783c(*(undefined4 *)(&DAT_8033b340 + *(int *)(iVar2 + 0x10) * 4),&local_a4,&local_b0
                     ,(float *)&DAT_804890c8);
        uVar4 = uVar4 + 1;
        dVar8 = dVar8 + dVar13;
        piVar7 = piVar7 + 0x3b;
        iVar1 = iVar1 + 0xec;
      } while ((int)uVar4 < 2);
      uVar4 = FUN_80149604(&local_b4);
      uStack_8c = uVar4 ^ 0x80000000;
      FUN_8006f570((double)FLOAT_80575b44,
                   (double)(float)((double)(CONCAT44(local_90,uVar4) ^ 0x80000000) - DOUBLE_80575ae8
                                  ),iVar2 + 0x1f0,0,&DAT_804890c8,piVar6,0,
                   *(uint *)(&DAT_8033b350 + *(int *)(iVar2 + 0x10) * 4) | 0x8047);
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
    }
  }
  else if (iVar1 == 4) {
    if (piVar6[0x44] != 0) {
      iVar1 = *(int *)(iVar2 + 0xc) + -1;
      *(int *)(iVar2 + 0xc) = iVar1;
      if (iVar1 < 1) {
        uVar3 = (**(code **)(*piVar6 + 0x208))(piVar6);
        (**(code **)(*piVar6 + 0x54))((double)FLOAT_80575af8,piVar6,uVar3,1,1);
      }
      else {
        *(undefined4 *)(iVar2 + 8) = 0;
      }
    }
  }
  else if ((iVar1 < 4) && (FLOAT_80575b24 <= *(float *)(piVar6[0x1c] + 0x54))) {
    FUN_801c2590(iVar2 + 0x18);
    FUN_801c2590(iVar2 + 0x104);
    if (*(int *)(iVar2 + 0x238) != 0) {
      FUN_80070068(iVar2 + 0x1f0);
    }
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  FUN_80255a4c();
  return;
}

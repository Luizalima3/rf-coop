// ===== 801ab750 FUN_801ab750 =====

/* WARNING: Removing unreachable block (ram,0x801ab918) */
/* WARNING: Removing unreachable block (ram,0x801ab910) */
/* WARNING: Removing unreachable block (ram,0x801ab908) */
/* WARNING: Removing unreachable block (ram,0x801ab900) */
/* WARNING: Removing unreachable block (ram,0x801ab778) */
/* WARNING: Removing unreachable block (ram,0x801ab770) */
/* WARNING: Removing unreachable block (ram,0x801ab768) */
/* WARNING: Removing unreachable block (ram,0x801ab760) */

void FUN_801ab750(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined **ppuVar6;
  int *piVar7;
  undefined **ppuVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  int local_88;
  int local_84 [19];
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
  uVar15 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar15 >> 0x20);
  piVar4 = (int *)uVar15;
  *(undefined4 *)(iVar1 + 0x1dc) = 0;
  local_84[0] = piVar4[0x54];
  local_88 = 8;
  dVar10 = FUN_8014a130(&local_88,5);
  dVar14 = (double)FLOAT_80575a54;
  piVar7 = (int *)(iVar1 + 8);
  dVar12 = (double)(float)(dVar10 / (double)FLOAT_80575a90);
  dVar13 = (double)FLOAT_80575a94;
  iVar5 = 0;
  ppuVar8 = &PTR_s_BM04_0R_80570918;
  ppuVar6 = &PTR_s_ATK4_R_80570920;
  iVar9 = iVar1;
  dVar10 = DOUBLE_80575aa0;
  do {
    dVar11 = FUN_80040a00();
    *(float *)(iVar9 + 0xec) = (float)(dVar13 * dVar11);
    if (iVar5 == 0) {
      *(float *)(iVar9 + 0xec) = (float)((double)*(float *)(iVar9 + 0xec) * dVar14);
    }
    iVar2 = FUN_80031be0(piVar4[0x1c],*ppuVar8);
    if (iVar2 != 0) {
      FUN_8007b13c(iVar2,FUN_801ab5f0);
      *(int **)(iVar2 + 0x60) = piVar7;
    }
    (**(code **)(*piVar7 + 0xc))(piVar7);
    local_84[2] = FUN_801495bc(local_84);
    local_84[2] = local_84[2] ^ 0x80000000;
    local_84[1] = 0x43300000;
    FUN_8006f570((double)FLOAT_80575a98,
                 (double)(float)(dVar12 * (double)(float)((double)CONCAT44(0x43300000,local_84[2]) -
                                                         dVar10)),(int)piVar7,0,&DAT_804890c8,
                 (int *)0x0,0,0x1085);
    FUN_80070170((int)piVar7,piVar4[0x1c],*ppuVar6,&DAT_804890c8);
    if (*(int *)(iVar9 + 0x50) == 0) {
      FUN_8006ff58((int)piVar7);
    }
    iVar5 = iVar5 + 1;
    ppuVar8 = ppuVar8 + 1;
    piVar7 = piVar7 + 0x3a;
    ppuVar6 = ppuVar6 + 1;
    iVar9 = iVar9 + 0xe8;
  } while (iVar5 < 2);
  uVar3 = (**(code **)(*piVar4 + 0x1d0))(piVar4);
  (**(code **)(*piVar4 + 0x54))((double)FLOAT_80575a9c,piVar4,uVar3,0,1);
  *(undefined4 *)(iVar1 + 0x1d8) = 0;
  FUN_80255a40();
  return;
}

// ===== 801c74fc FUN_801c74fc =====

/* WARNING: Removing unreachable block (ram,0x801c76f8) */
/* WARNING: Removing unreachable block (ram,0x801c76f0) */
/* WARNING: Removing unreachable block (ram,0x801c76e8) */
/* WARNING: Removing unreachable block (ram,0x801c751c) */
/* WARNING: Removing unreachable block (ram,0x801c7514) */
/* WARNING: Removing unreachable block (ram,0x801c750c) */

void FUN_801c74fc(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double in_f29;
  double dVar11;
  double in_f30;
  double in_f31;
  double dVar12;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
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
  piVar5 = (int *)FUN_80255a04();
  local_78 = DAT_804890d4;
  local_74 = DAT_804890d8;
  local_70 = DAT_804890dc;
  dVar9 = (double)(**(code **)(*piVar5 + 0x2c))();
  fVar4 = local_70;
  fVar2 = local_78;
  dVar10 = FUN_80262704(dVar9);
  dVar10 = (double)(float)dVar10;
  dVar9 = FUN_80262b10(dVar9);
  uVar3 = local_74;
  uStack_64 = piVar5[0x4b] ^ 0x80000000;
  local_68 = 0x43300000;
  iVar8 = piVar5[0x4b] / 2;
  fVar1 = (float)((double)fVar2 * dVar10 + (double)(float)((double)fVar4 * (double)(float)dVar9));
  dVar12 = (double)((FLOAT_80575dac * FLOAT_80575da8) /
                   (float)((double)CONCAT44(0x43300000,uStack_64) - DOUBLE_80575db0));
  fVar2 = (float)((double)fVar2 * -(double)(float)dVar9 + (double)(float)((double)fVar4 * dVar10));
  dVar9 = DOUBLE_80575db0;
  local_78 = fVar1;
  local_70 = fVar2;
  for (uVar7 = -iVar8; (int)uVar7 <= iVar8; uVar7 = uVar7 + 1) {
    uStack_64 = uVar7 ^ 0x80000000;
    local_68 = 0x43300000;
    local_80 = uVar3;
    local_84 = fVar1;
    local_7c = fVar2;
    dVar10 = FUN_80262704((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_64) -
                                                         dVar9) * dVar12));
    uStack_5c = uVar7 ^ 0x80000000;
    local_60 = 0x43300000;
    dVar11 = (double)(float)dVar10;
    dVar10 = FUN_80262b10((double)(float)((double)(float)((double)CONCAT44(0x43300000,uStack_5c) -
                                                         dVar9) * dVar12));
    local_84 = (float)((double)fVar1 * dVar11 +
                      (double)(float)((double)fVar2 * (double)(float)dVar10));
    local_7c = (float)((double)fVar1 * -(double)(float)dVar10 +
                      (double)(float)((double)fVar2 * dVar11));
    FUN_802343c8((double)FLOAT_80575da8,&local_84,&local_84);
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
    local_90 = *pfVar6;
    local_8c = pfVar6[1];
    local_88 = pfVar6[2];
    FUN_80234380(&local_90,&local_84,&local_90);
    FUN_800da5a8(piVar5,piVar5[0x4c],&local_90,1,1);
  }
  FUN_80255a50();
  return;
}

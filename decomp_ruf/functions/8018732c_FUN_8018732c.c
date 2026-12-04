// ===== 8018732c FUN_8018732c =====

/* WARNING: Removing unreachable block (ram,0x80187510) */
/* WARNING: Removing unreachable block (ram,0x80187508) */
/* WARNING: Removing unreachable block (ram,0x80187500) */
/* WARNING: Removing unreachable block (ram,0x801874f8) */
/* WARNING: Removing unreachable block (ram,0x801874f0) */
/* WARNING: Removing unreachable block (ram,0x8018735c) */
/* WARNING: Removing unreachable block (ram,0x80187354) */
/* WARNING: Removing unreachable block (ram,0x8018734c) */
/* WARNING: Removing unreachable block (ram,0x80187344) */
/* WARNING: Removing unreachable block (ram,0x8018733c) */

void FUN_8018732c(void)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  double in_f27;
  double dVar11;
  double in_f28;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_78;
  uint uStack_74;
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
  piVar6 = (int *)FUN_80255a00();
  local_80 = FLOAT_805751f4;
  local_84 = FLOAT_805751f4;
  local_88 = FLOAT_805751f4;
  FUN_80188438(piVar6,&local_88);
  FUN_800d783c(0x43,&local_88,&DAT_804b15c0,(float *)&DAT_804890c8);
  fVar3 = DAT_804890dc;
  uVar2 = DAT_804890d8;
  fVar1 = DAT_804890d4;
  iVar8 = 0;
  uVar9 = 0xffffffce;
  dVar14 = (double)FLOAT_80575208;
  local_94 = DAT_804890d4;
  dVar15 = (double)FLOAT_805751ec;
  local_90 = DAT_804890d8;
  local_8c = DAT_804890dc;
  dVar13 = DOUBLE_80575218;
  do {
    uStack_74 = uVar9 ^ 0x80000000;
    local_a0 = fVar1;
    local_9c = uVar2;
    local_98 = fVar3;
    local_78 = 0x43300000;
    dVar11 = (double)(float)((double)CONCAT44(0x43300000,uStack_74) - dVar13);
    dVar10 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
    fVar5 = local_98;
    fVar4 = local_a0;
    dVar12 = (double)(float)((double)(float)((double)(float)(dVar14 * dVar11) / dVar15) + dVar10);
    dVar10 = FUN_80262704(dVar12);
    dVar11 = (double)(float)dVar10;
    dVar10 = FUN_80262b10(dVar12);
    local_a8 = local_9c;
    local_ac = (float)((double)fVar4 * dVar11 +
                      (double)(float)((double)fVar5 * (double)(float)dVar10));
    local_a4 = (float)((double)fVar4 * -(double)(float)dVar10 +
                      (double)(float)((double)fVar5 * dVar11));
    local_a0 = local_ac;
    local_98 = local_a4;
    FUN_802343c8((double)FLOAT_805751bc,&local_ac,&local_ac);
    piVar7 = FUN_8007491c();
    if (piVar7 != (int *)0x0) {
      FUN_80094a50((double)FLOAT_8057520c,(double)FLOAT_80575210,(double)(float)piVar6[0x2b4],
                   (int)piVar7,piVar6,&local_88,&local_a0,&local_ac,5,0x80800a,0);
    }
    iVar8 = iVar8 + 1;
    uVar9 = uVar9 + 0x19;
  } while (iVar8 < 5);
  FUN_801867a0(piVar6,0xb);
  FUN_80255a4c();
  return;
}

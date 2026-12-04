// ===== 8006a8d8 FUN_8006a8d8 =====

/* WARNING: Removing unreachable block (ram,0x8006ac18) */
/* WARNING: Removing unreachable block (ram,0x8006ac10) */
/* WARNING: Removing unreachable block (ram,0x8006a8f0) */
/* WARNING: Removing unreachable block (ram,0x8006a8e8) */

void FUN_8006a8d8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double in_f30;
  double dVar13;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar14 = FUN_802559f4();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  pfVar6 = (float *)uVar14;
  dVar9 = (double)(**(code **)(*piVar5 + 0x2c))();
  fVar1 = (float)((double)FLOAT_80572610 * dVar9) / FLOAT_805725e4;
  if ((fVar1 < FLOAT_80572694) || (FLOAT_8057260c < fVar1)) {
    if ((fVar1 < FLOAT_80572698) || (FLOAT_80572694 <= fVar1)) {
      if ((FLOAT_805726a0 < fVar1) || (fVar1 <= FLOAT_8057260c)) {
        dVar9 = (double)FLOAT_805725e4;
      }
      else {
        dVar9 = (double)FLOAT_805725f8;
      }
    }
    else {
      dVar9 = (double)FLOAT_8057269c;
    }
  }
  else {
    dVar9 = (double)FLOAT_805725d8;
  }
  local_74 = DAT_804890d4;
  local_70 = DAT_804890d8;
  local_6c = DAT_804890dc;
  FUN_802343c8((double)FLOAT_80572648,&local_74,&local_74);
  fVar4 = local_6c;
  fVar2 = local_74;
  dVar10 = FUN_80262704(dVar9);
  dVar10 = (double)(float)dVar10;
  dVar9 = FUN_80262b10(dVar9);
  local_7c = local_70;
  fVar1 = (float)((double)fVar2 * dVar10 + (double)(float)((double)fVar4 * (double)(float)dVar9));
  fVar2 = (float)((double)fVar2 * -(double)(float)dVar9 + (double)(float)((double)fVar4 * dVar10));
  local_80 = fVar1;
  local_78 = fVar2;
  local_74 = fVar1;
  local_6c = fVar2;
  dVar9 = FUN_80262704(DOUBLE_805726a8);
  dVar13 = (double)(float)dVar9;
  dVar9 = FUN_80262b10(DOUBLE_805726a8);
  uVar3 = local_7c;
  dVar12 = (double)(float)dVar9;
  dVar11 = (double)fVar1;
  fVar1 = (float)(dVar11 * dVar13 + (double)(float)((double)fVar2 * dVar12));
  dVar10 = (double)fVar1;
  fVar2 = (float)(dVar11 * -dVar12 + (double)(float)((double)fVar2 * dVar13));
  dVar9 = DOUBLE_80572670;
  local_80 = fVar1;
  local_78 = fVar2;
  for (uVar8 = 0; (int)uVar8 < param_4; uVar8 = uVar8 + 1) {
    uStack_64 = uVar8 ^ 0x80000000;
    local_8c = *pfVar6;
    local_88 = pfVar6[1];
    local_68 = 0x43300000;
    local_84 = pfVar6[2];
    local_b0 = local_74;
    local_ac = local_70;
    local_a8 = local_6c;
    FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_64) - dVar9),&local_b0,&local_b0
                );
    uVar14 = FUN_80234380(&local_8c,&local_b0,&local_8c);
    FUN_8006ac38(uVar14,dVar10,dVar11,dVar12,in_f5,in_f6,in_f7,in_f8,(uint)piVar5,&local_8c,param_5)
    ;
    for (iVar7 = 0; iVar7 < param_3; iVar7 = iVar7 + 1) {
      uStack_64 = iVar7 + 1U ^ 0x80000000;
      local_68 = 0x43300000;
      local_98 = local_8c;
      local_94 = local_88;
      local_90 = local_84;
      local_a4 = local_8c;
      local_a0 = local_88;
      local_9c = local_84;
      local_b8 = uVar3;
      local_bc = fVar1;
      local_b4 = fVar2;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_64) - dVar9),&local_bc,
                   &local_bc);
      FUN_80234380(&local_98,&local_bc,&local_98);
      local_60 = 0x43300000;
      uStack_5c = -(iVar7 + 1) ^ 0x80000000;
      local_c4 = uVar3;
      local_c8 = fVar1;
      local_c0 = fVar2;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar9),&local_c8,
                   &local_c8);
      uVar14 = FUN_80234380(&local_a4,&local_c8,&local_a4);
      uVar14 = FUN_8006ac38(uVar14,dVar10,dVar11,dVar12,in_f5,in_f6,in_f7,in_f8,(uint)piVar5,
                            &local_98,param_5);
      FUN_8006ac38(uVar14,dVar10,dVar11,dVar12,in_f5,in_f6,in_f7,in_f8,(uint)piVar5,&local_a4,
                   param_5);
    }
  }
  FUN_80255a40();
  return;
}

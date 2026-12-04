// ===== 801b0cec FUN_801b0cec =====

/* WARNING: Removing unreachable block (ram,0x801b0e18) */
/* WARNING: Removing unreachable block (ram,0x801b0e10) */
/* WARNING: Removing unreachable block (ram,0x801b0d04) */
/* WARNING: Removing unreachable block (ram,0x801b0cfc) */

void FUN_801b0cec(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_88;
  float local_84;
  float local_80;
  float local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar10 = FUN_80255a04();
  pfVar3 = (float *)((ulonglong)uVar10 >> 0x20);
  pfVar6 = local_78;
  uVar5 = 0;
  uVar4 = 0;
  dVar8 = (double)FLOAT_80575b80;
  dVar9 = (double)FLOAT_80575b78;
  local_78[0] = DAT_8033b390;
  local_78[1] = (float)DAT_8033b394;
  local_78[2] = (float)DAT_8033b398;
  local_78[3] = (float)DAT_8033b39c;
  local_68 = DAT_8033b3a0;
  local_64 = DAT_8033b3a4;
  local_60 = DAT_8033b3a8;
  local_5c = DAT_8033b3ac;
  local_58 = DAT_8033b3b0;
  local_54 = DAT_8033b3b4;
  local_50 = DAT_8033b3b8;
  local_4c = DAT_8033b3bc;
  do {
    local_80 = pfVar6[2];
    local_84 = pfVar6[1];
    local_88 = *pfVar6;
    FUN_802343a4(&local_88,(float *)uVar10,&local_88);
    local_84 = (float)dVar9;
    dVar7 = FUN_80234428(&local_88);
    if (dVar7 < dVar8) {
      uVar5 = uVar4;
      dVar8 = dVar7;
    }
    uVar4 = uVar4 + 1;
    pfVar6 = pfVar6 + 3;
  } while (uVar4 < 4);
  fVar1 = local_78[uVar5 * 3 + 1];
  fVar2 = local_78[uVar5 * 3 + 2];
  *pfVar3 = local_78[uVar5 * 3];
  pfVar3[1] = fVar1;
  pfVar3[2] = fVar2;
  FUN_80255a50();
  return;
}

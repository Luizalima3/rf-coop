// ===== 8010fd48 FUN_8010fd48 =====

/* WARNING: Removing unreachable block (ram,0x8010feb8) */
/* WARNING: Removing unreachable block (ram,0x8010feb0) */
/* WARNING: Removing unreachable block (ram,0x8010fd60) */
/* WARNING: Removing unreachable block (ram,0x8010fd58) */

void FUN_8010fd48(void)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  double in_f30;
  double in_f31;
  double dVar7;
  double dVar8;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar9;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar9 = FUN_80255a0c();
  pfVar1 = (float *)((ulonglong)uVar9 >> 0x20);
  iVar2 = (int)uVar9;
  dVar7 = (double)FLOAT_80574124;
  local_44 = FLOAT_80574124;
  piVar6 = &DAT_80361d08;
  iVar4 = 0;
  local_48 = FLOAT_80574124;
  local_4c = FLOAT_80574124;
  local_50 = FLOAT_80574124;
  local_54 = FLOAT_80574124;
  local_58 = FLOAT_80574124;
  local_5c = FLOAT_80574124;
  local_60 = FLOAT_80574124;
  local_64 = FLOAT_80574124;
  dVar8 = dVar7;
  do {
    iVar3 = iVar2 + piVar6[1] * 0xc;
    local_70 = *(float *)(iVar2 + piVar6[1] * 0xc);
    local_6c = *(float *)(iVar3 + 4);
    pfVar5 = (float *)(iVar2 + *piVar6 * 0xc);
    local_68 = *(float *)(iVar3 + 8);
    FUN_802343a4(&local_70,pfVar5,&local_70);
    local_7c = *pfVar1;
    local_78 = pfVar1[1];
    local_74 = pfVar1[2];
    local_4c = local_70;
    local_48 = local_6c;
    local_44 = local_68;
    FUN_802343a4(&local_7c,pfVar5,&local_7c);
    local_58 = local_7c;
    local_54 = local_78;
    local_50 = local_74;
    local_80 = (float)dVar8;
    local_84 = (float)dVar8;
    local_88 = (float)dVar8;
    FUN_80234484(&local_4c,&local_58,&local_88);
    local_64 = local_88;
    local_60 = local_84;
    local_5c = local_80;
    if (dVar8 == dVar7) {
      dVar7 = (double)local_84;
    }
    else if ((double)(float)(dVar7 * (double)local_84) < dVar8) break;
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 2;
  } while (iVar4 < 4);
  FUN_80255a58();
  return;
}

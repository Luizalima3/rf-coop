// ===== 8018f4a8 FUN_8018f4a8 =====

/* WARNING: Removing unreachable block (ram,0x8018f5e8) */
/* WARNING: Removing unreachable block (ram,0x8018f5e0) */
/* WARNING: Removing unreachable block (ram,0x8018f4c0) */
/* WARNING: Removing unreachable block (ram,0x8018f4b8) */

void FUN_8018f4a8(void)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  double in_f30;
  double dVar6;
  double in_f31;
  double dVar7;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar8 = FUN_80255a08();
  piVar1 = (int *)FUN_80190000((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  if (piVar1 != (int *)0x0) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
    local_5c = *pfVar2;
    local_58 = pfVar2[1];
    iVar3 = 0;
    iVar4 = 0;
    dVar7 = (double)FLOAT_8057535c;
    local_54 = pfVar2[2];
    dVar6 = DOUBLE_80575350;
    do {
      uStack_3c = *(uint *)((int)&DAT_80370004 + iVar4) ^ 0x80000000;
      uStack_4c = *(uint *)((int)&DAT_8037000c + iVar4) ^ 0x80000000;
      local_50 = 0x43300000;
      uStack_44 = *(uint *)((int)&DAT_80370008 + iVar4) ^ 0x80000000;
      local_60 = (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar6);
      local_48 = 0x43300000;
      local_64 = (float)((double)CONCAT44(0x43300000,uStack_44) - dVar6);
      local_40 = 0x43300000;
      local_68 = (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar6);
      dVar5 = FUN_802344e8(&local_68,&local_5c);
      if (dVar5 <= dVar7) break;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (iVar3 < 3);
  }
  FUN_80255a54();
  return;
}

// ===== 80091c94 FUN_80091c94 =====

/* WARNING: Removing unreachable block (ram,0x80091de8) */
/* WARNING: Removing unreachable block (ram,0x80091ca4) */

void FUN_80091c94(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double in_f31;
  double dVar10;
  double in_ps31_1;
  undefined8 uVar11;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar11 = FUN_802559e8();
  pfVar3 = (float *)uVar11;
  if ((DAT_805706e8 != 0) || (DAT_80492821 != '\x03')) {
    uVar6 = 0;
    dVar10 = DOUBLE_805729b0;
    for (iVar8 = 0; iVar8 < param_3; iVar8 = iVar8 + 1) {
      uVar5 = 0;
      for (iVar7 = 0; iVar7 < param_4; iVar7 = iVar7 + 1) {
        uStack_4c = uVar5 ^ 0x80000000;
        iVar9 = 0;
        local_58 = 0x43300000;
        iVar4 = 0;
        local_64 = pfVar3[1];
        local_68 = *pfVar3 + (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - dVar10);
        local_50 = 0x43300000;
        local_60 = pfVar3[2] + (float)((double)CONCAT44(0x43300000,uStack_4c) - dVar10);
        uStack_54 = uVar6 ^ 0x80000000;
        do {
          iVar1 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + iVar4 + 0xbf8);
          if ((iVar1 != 0) &&
             (puVar2 = (undefined4 *)FUN_80090324(iVar1,&local_68), puVar2 != (undefined4 *)0x0))
          goto LAB_80091da8;
          iVar9 = iVar9 + 1;
          iVar4 = iVar4 + 4;
        } while (iVar9 < 0x14);
        puVar2 = (undefined4 *)0x0;
LAB_80091da8:
        if (puVar2 != (undefined4 *)0x0) {
          FUN_8008f3c4(puVar2);
        }
        uVar5 = uVar5 + 100;
      }
      uVar6 = uVar6 + 100;
    }
  }
  FUN_80255a34();
  return;
}

// ===== 80092038 FUN_80092038 =====

/* WARNING: Removing unreachable block (ram,0x8009216c) */
/* WARNING: Removing unreachable block (ram,0x80092048) */

void FUN_80092038(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_802559e0();
  pfVar2 = (float *)uVar10;
  iVar7 = 0;
  uVar5 = 0;
  dVar9 = DOUBLE_805729b0;
  do {
    if (param_6 <= iVar7) {
      FUN_80255a2c();
      return;
    }
    uVar4 = 0;
    for (iVar6 = 0; iVar6 < param_7; iVar6 = iVar6 + 1) {
      uStack_5c = uVar4 ^ 0x80000000;
      iVar8 = 0;
      local_68 = 0x43300000;
      iVar3 = 0;
      local_74 = pfVar2[1];
      local_78 = *pfVar2 + (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - dVar9);
      local_60 = 0x43300000;
      local_70 = pfVar2[2] + (float)((double)CONCAT44(0x43300000,uStack_5c) - dVar9);
      uStack_64 = uVar5 ^ 0x80000000;
      do {
        iVar1 = *(int *)((int)((ulonglong)uVar10 >> 0x20) + iVar3 + 0xbf8);
        if ((iVar1 != 0) && (iVar1 = FUN_80090324(iVar1,&local_78), iVar1 != 0)) goto LAB_8009212c;
        iVar8 = iVar8 + 1;
        iVar3 = iVar3 + 4;
      } while (iVar8 < 0x14);
      iVar1 = 0;
LAB_8009212c:
      if (iVar1 != 0) {
        FUN_8008eb68(iVar1,param_3,param_4,param_5);
      }
      uVar4 = uVar4 + 100;
    }
    iVar7 = iVar7 + 1;
    uVar5 = uVar5 + 100;
  } while( true );
}

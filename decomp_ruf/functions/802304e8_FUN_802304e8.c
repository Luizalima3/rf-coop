// ===== 802304e8 FUN_802304e8 =====

void FUN_802304e8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  
  uVar10 = FUN_80255a08();
  uVar1 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar3 = (uint)uVar10;
  uVar2 = DAT_800000f8 >> 2;
  uVar11 = FUN_80255d78(uVar1,uVar3,0,uVar2);
  if (((uint)(uVar11 >> 0x20) ^ 0x80000000) < 0x80000000) {
    uVar11 = uVar11 + uVar2;
  }
  uVar8 = (uint)(uVar11 >> 0x20);
  uVar7 = (uint)uVar11;
  uVar10 = FUN_80255b5c((uint)(uVar11 >> 0x1d),uVar7 << 3,0,uVar2 / 0x1e848);
  uVar10 = FUN_80255d78((uint)((ulonglong)uVar10 >> 0x20),(uint)uVar10,0,1000);
  param_3[9] = (int)uVar10;
  uVar10 = FUN_80255b5c(uVar8,uVar7,0,DAT_800000f8 / 4000);
  uVar10 = FUN_80255d78((uint)((ulonglong)uVar10 >> 0x20),(uint)uVar10,0,1000);
  param_3[8] = (int)uVar10;
  uVar10 = FUN_80255b5c(uVar1 - ((uVar3 < uVar7) + uVar8),uVar3 - uVar7,0,DAT_800000f8 >> 2);
  uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar12 = FUN_80255b5c(uVar2,(uint)uVar10,0,0x15180);
  iVar6 = (int)uVar12 + 0xb2575;
  uVar10 = FUN_80255d78(uVar2,(uint)uVar10,0,0x15180);
  iVar9 = (int)uVar10;
  if (iVar9 < 0) {
    iVar6 = (int)uVar12 + 0xb2574;
    iVar9 = iVar9 + 0x15180;
  }
  FUN_80230378(iVar6,(int)param_3);
  iVar6 = iVar9 / 0x3c + (iVar9 >> 0x1f);
  iVar5 = iVar6 - (iVar6 >> 0x1f);
  iVar4 = iVar5 / 0x3c + (iVar5 >> 0x1f);
  param_3[2] = iVar4 - (iVar4 >> 0x1f);
  param_3[1] = iVar5 + (iVar4 - (iVar4 >> 0x1f)) * -0x3c;
  *param_3 = iVar9 + (iVar6 - (iVar6 >> 0x1f)) * -0x3c;
  FUN_80255a54();
  return;
}

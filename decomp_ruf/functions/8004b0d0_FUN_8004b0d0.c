// ===== 8004b0d0 FUN_8004b0d0 =====

void FUN_8004b0d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  DAT_803c6246 = DAT_803c6240;
  DAT_803c6247 = DAT_803c6241;
  DAT_803c6248 = DAT_803c6242;
  DAT_803c6249 = DAT_803c6243;
  DAT_803c624a = DAT_803c6244;
  DAT_803c624b = DAT_803c6245;
  iVar2 = FUN_800450f4();
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x194);
    if (iVar1 == 1) {
      FUN_8004a9f4(iVar2);
    }
    else if (iVar1 < 1) {
      if (-1 < iVar1) {
        FUN_8004a914(iVar2);
      }
    }
    else if (iVar1 < 3) {
      FUN_8004abd8(iVar2);
    }
  }
  iVar2 = FUN_800c6774();
  if (iVar2 != 0) {
    uVar3 = FUN_80049874(*(int *)(iVar2 + 0x164));
    uVar4 = FUN_8004ae8c((float *)(iVar2 + 0x134));
    FUN_8004aed8(uVar4,uVar3,*(undefined4 *)(iVar2 + 0x168),4);
  }
  iVar2 = FUN_80049ff8();
  if (iVar2 != 0) {
    DAT_803c6248 = DAT_803c6248 + 1;
  }
  FUN_8004a74c();
  FUN_8004a3dc();
  FUN_8025016c((uint)DAT_803c6242);
  FUN_802539bc((uint)DAT_803c6244);
  FUN_8025324c((uint)DAT_803c6245);
  DAT_803c6240 = 0;
  DAT_803c6241 = 0;
  DAT_803c6242 = 0;
  DAT_803c6243 = 0;
  DAT_803c6244 = 0;
  DAT_803c6245 = 0;
  return;
}

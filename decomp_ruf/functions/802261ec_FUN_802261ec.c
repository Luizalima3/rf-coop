// ===== 802261ec FUN_802261ec =====

/* WARNING: Removing unreachable block (ram,0x80226338) */
/* WARNING: Removing unreachable block (ram,0x80226360) */

void FUN_802261ec(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  FUN_802559f0();
  uVar1 = DAT_80226520;
  if (DAT_80000060 == 0) {
    FUN_80225264();
    FUN_80004338(0x80000060,0x8022646c,0x24);
    FUN_80227798(0x80000060,0x24);
    sync(0);
    FUN_802277f0(0x80000060,0x24);
  }
  uVar4 = 0;
  do {
    if (((DAT_8057147c == (uint *)0x0) || (*DAT_8057147c < 2)) ||
       (uVar2 = FUN_8022524c(uVar4 & 0xff), uVar2 == 0)) {
      DAT_80226520 = uVar1 | uVar4 & 0xff;
      uVar2 = FUN_8022524c(uVar4 & 0xff);
      if (uVar2 == 0) {
        puVar3 = &DAT_80226510;
        iVar5 = 1;
        do {
          *puVar3 = 0x60000000;
          puVar3 = puVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      else {
        FUN_80225264();
        FUN_80004338(0x80226510,0x80226490,4);
      }
      uVar2 = *(int *)((uVar4 & 0xff) * 4 + -0x7fc86c08) + 0x80000000;
      FUN_80004338(uVar2,0x802264b8,0x98);
      FUN_80227798(uVar2,0x98);
      sync(0);
      FUN_802277f0(uVar2,0x98);
    }
    else {
      FUN_80225264();
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xf);
  DAT_80571458 = &DAT_80003000;
  DAT_80003000 = &DAT_80226554;
  DAT_80003004 = &DAT_80226554;
  DAT_80003008 = &DAT_80226554;
  DAT_8000300c = &DAT_80226554;
  DAT_80003010 = &DAT_80226554;
  DAT_80003014 = &DAT_80226554;
  DAT_80003018 = &DAT_80226554;
  DAT_8000301c = &DAT_80226554;
  DAT_80003020 = &DAT_80226554;
  DAT_80003024 = &DAT_80226554;
  DAT_80003028 = &DAT_80226554;
  DAT_8000302c = &DAT_80226554;
  DAT_80003030 = &DAT_80226554;
  DAT_80003034 = &DAT_80226554;
  DAT_80003038 = &DAT_80226554;
  DAT_80226520 = uVar1;
  FUN_80225264();
  FUN_80255a3c();
  return;
}

// ===== 802bc334 FUN_802bc334 =====

void FUN_802bc334(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  
  *(undefined4 *)(DAT_80571bc4 + 0x6b0) = param_1;
  *(undefined4 *)(DAT_80571bc4 + 0x6b4) = param_2;
  *(undefined4 *)(DAT_80571bc4 + 0x6b8) = param_3;
  uVar2 = *(ushort *)(DAT_80571bc4 + 0x698);
  uVar1 = *(ushort *)(DAT_80571bc4 + 0x694);
  DAT_80571bd0 = 0x70007;
  DAT_80571bcc = 0;
  FUN_802bc0ec();
  if ((*(short *)(DAT_80571bc4 + 0x692) == 0x200) && (uVar1 == 0x1c0)) {
    for (; uVar2 < 0x1c0; uVar2 = uVar2 + 0x10) {
      FUN_802bc438();
    }
  }
  else if ((*(short *)(DAT_80571bc4 + 0x692) == 0x280) && (uVar1 == 0x1e0)) {
    for (; uVar2 < 0x1e0; uVar2 = uVar2 + 0x10) {
      FUN_802bcfa4();
    }
  }
  else {
    for (; uVar2 < uVar1; uVar2 = uVar2 + 0x10) {
      FUN_802bd1f4();
    }
  }
  return;
}

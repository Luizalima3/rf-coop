// ===== 80192664 FUN_80192664 =====

undefined4 FUN_80192664(int *param_1)

{
  byte bVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(*(int *)(DAT_80571398 + 0x38) + 0x20c);
  bVar1 = *(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f);
  sVar3 = FUN_8015f2b0(-0x7fb60e50,uVar4);
  uVar2 = 1 << sVar3 & 0x180000;
  if (uVar2 != 0) {
    if ((uVar4 < 0x25) || (0x54 < uVar4)) {
      if ((uVar4 < 0x73) || (0x85 < uVar4)) {
        if ((uVar4 < 0x86) || (0x150 < uVar4)) {
          if ((0x150 < uVar4) && (uVar4 < 0x161)) {
            uVar2 = uVar4 - 0x43;
          }
        }
        else {
          uVar2 = uVar4 - 0x43;
        }
      }
      else {
        uVar2 = uVar4 - 0x43;
      }
    }
    else {
      uVar2 = uVar4 - 0x25;
    }
    uVar2 = (uint)*(ushort *)(&DAT_804a045a + uVar2 * 0x10);
    if ((0x150 < uVar4) && (uVar4 < 0x161)) {
      uVar2 = uVar2 + (bVar1 - 1) * 1000 & 0xffff;
    }
    FUN_80100bb4(param_1,0,(uVar2 + 99) / 100);
  }
  return 1;
}

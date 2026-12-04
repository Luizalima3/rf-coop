// ===== 802bd1f4 FUN_802bd1f4 =====

void FUN_802bd1f4(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_802559f8();
  uVar1 = *(ushort *)(DAT_80571bc4 + 0x692);
  uVar3 = (uint)uVar1;
  FUN_80227a38(3);
  for (uVar4 = 0; (uVar4 & 0xff) < (uint)*(ushort *)(DAT_80571bc4 + 0x696); uVar4 = uVar4 + 1) {
    FUN_802bd450(DAT_80571bc4,(short *)DAT_80547180);
    FUN_802bd450(DAT_80571bc4,(short *)DAT_80547184);
    FUN_802bd450(DAT_80571bc4,(short *)DAT_80547188);
    FUN_802bd450(DAT_80571bc4,(short *)DAT_8054718c);
    FUN_802bdaac(DAT_80571bc4,(short *)DAT_80547190);
    FUN_802be134(DAT_80571bc4,(short *)DAT_80547194);
    iVar2 = (uVar4 & 0xff) * 0x10;
    DAT_80571c20 = DAT_805472c0;
    DAT_80571be0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x680) * 0x100;
    DAT_80571c00 = uVar3;
    FUN_802bc684(DAT_80547180,iVar2);
    FUN_802bc684(DAT_80547184,iVar2 + 8);
    FUN_802bcb10(DAT_80547188,iVar2);
    FUN_802bcb10(DAT_8054718c,iVar2 + 8);
    iVar2 = (uVar4 & 0xff) << 3;
    DAT_80571c20 = DAT_805472c4;
    DAT_80571be0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x686) * 0x100;
    DAT_80571c00 = (uint)(uVar1 >> 1);
    FUN_802bc684(DAT_80547190,iVar2);
    DAT_80571c20 = DAT_805472c8;
    DAT_80571be0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x68c) * 0x100;
    FUN_802bc684(DAT_80547194,iVar2);
    if (*(char *)(DAT_80571bc4 + 0x6a9) != '\0') {
      *(short *)(DAT_80571bc4 + 0x6ac) = *(short *)(DAT_80571bc4 + 0x6ac) + -1;
      if (*(short *)(DAT_80571bc4 + 0x6ac) == 0) {
        *(undefined2 *)(DAT_80571bc4 + 0x6ac) = *(undefined2 *)(DAT_80571bc4 + 0x6aa);
        *(uint *)(DAT_80571bc4 + 0x6a4) = (*(int *)(DAT_80571bc4 + 0x6a4) + 6U & 0xfffffff8) + 1;
        if (0x20 < *(uint *)(DAT_80571bc4 + 0x6a4)) {
          *(undefined4 *)(DAT_80571bc4 + 0x6a4) = 0x21;
        }
        *(undefined2 *)(DAT_80571bc4 + 0x684) = 0;
        *(undefined2 *)(DAT_80571bc4 + 0x68a) = 0;
        *(undefined2 *)(DAT_80571bc4 + 0x690) = 0;
      }
    }
  }
  FUN_80227998(*(uint *)(DAT_80571bc4 + 0x6b0),DAT_805472c0,(uVar3 & 0xffffff0) << 4);
  FUN_80227998(*(uint *)(DAT_80571bc4 + 0x6b4),DAT_805472c4,(uVar3 & 0x3ffffff0) << 2);
  FUN_80227998(*(uint *)(DAT_80571bc4 + 0x6b8),DAT_805472c8,(uVar3 & 0x3ffffff0) << 2);
  iVar2 = (uVar3 & 0x3ffffff0) * 4;
  *(uint *)(DAT_80571bc4 + 0x6b0) = *(int *)(DAT_80571bc4 + 0x6b0) + (uVar3 & 0xffffff0) * 0x10;
  *(int *)(DAT_80571bc4 + 0x6b4) = *(int *)(DAT_80571bc4 + 0x6b4) + iVar2;
  *(int *)(DAT_80571bc4 + 0x6b8) = *(int *)(DAT_80571bc4 + 0x6b8) + iVar2;
  FUN_80255a44();
  return;
}

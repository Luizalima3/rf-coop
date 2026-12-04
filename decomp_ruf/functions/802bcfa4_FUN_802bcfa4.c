// ===== 802bcfa4 FUN_802bcfa4 =====

void FUN_802bcfa4(void)

{
  int iVar1;
  uint uVar2;
  
  FUN_802559f8();
  FUN_80227a38(3);
  for (uVar2 = 0; (uVar2 & 0xff) < (uint)*(ushort *)(DAT_80571bc4 + 0x696); uVar2 = uVar2 + 1) {
    FUN_802bd450(DAT_80571bc4,(short *)DAT_80547180);
    FUN_802bd450(DAT_80571bc4,(short *)DAT_80547184);
    FUN_802bd450(DAT_80571bc4,(short *)DAT_80547188);
    FUN_802bd450(DAT_80571bc4,(short *)DAT_8054718c);
    FUN_802bdaac(DAT_80571bc4,(short *)DAT_80547190);
    FUN_802be134(DAT_80571bc4,(short *)DAT_80547194);
    iVar1 = (uVar2 & 0xff) * 0x10;
    DAT_80571c00 = 0x280;
    DAT_80571c20 = DAT_805472c0;
    DAT_80571be0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x680) * 0x100;
    FUN_802bc684(DAT_80547180,iVar1);
    FUN_802bc684(DAT_80547184,iVar1 + 8);
    FUN_802bcb10(DAT_80547188,iVar1);
    FUN_802bcb10(DAT_8054718c,iVar1 + 8);
    iVar1 = (uVar2 & 0xff) << 3;
    DAT_80571c00 = 0x140;
    DAT_80571c20 = DAT_805472c4;
    DAT_80571be0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x686) * 0x100;
    FUN_802bc684(DAT_80547190,iVar1);
    DAT_80571c20 = DAT_805472c8;
    DAT_80571be0 = DAT_80571bc4 + (uint)*(byte *)(DAT_80571bc4 + 0x68c) * 0x100;
    FUN_802bc684(DAT_80547194,iVar1);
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
  FUN_80227998(*(uint *)(DAT_80571bc4 + 0x6b0),DAT_805472c0,0x2800);
  FUN_80227998(*(uint *)(DAT_80571bc4 + 0x6b4),DAT_805472c4,0xa00);
  FUN_80227998(*(uint *)(DAT_80571bc4 + 0x6b8),DAT_805472c8,0xa00);
  *(int *)(DAT_80571bc4 + 0x6b0) = *(int *)(DAT_80571bc4 + 0x6b0) + 0x2800;
  *(int *)(DAT_80571bc4 + 0x6b4) = *(int *)(DAT_80571bc4 + 0x6b4) + 0xa00;
  *(int *)(DAT_80571bc4 + 0x6b8) = *(int *)(DAT_80571bc4 + 0x6b8) + 0xa00;
  FUN_80255a44();
  return;
}

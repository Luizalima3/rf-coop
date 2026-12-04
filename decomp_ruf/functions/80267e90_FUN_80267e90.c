// ===== 80267e90 FUN_80267e90 =====

undefined4 FUN_80267e90(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  uint auStack_920 [2];
  undefined1 uStack_918;
  undefined1 uStack_914;
  int iStack_910;
  undefined4 uStack_8dc;
  undefined1 uStack_8d8;
  undefined1 uStack_8d4;
  int iStack_8d0;
  int iStack_89c;
  undefined1 uStack_898;
  undefined1 uStack_894;
  int iStack_890;
  undefined1 auStack_840 [2096];
  
  bVar1 = *(byte *)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x20);
  auStack_920[0] = (uint)*(ushort *)(param_1 + 0x1c);
  if ((bVar1 & 2) == 0) {
    iVar3 = FUN_8026a1b8((int)auStack_840,uVar4,(int *)auStack_920,bVar1 >> 3 & 1 ^ 1,1);
    FUN_80266cb8(param_1,0);
    if (iVar3 == 0) {
      FUN_8000446c((int)&iStack_89c,0,0x40);
      iStack_89c = auStack_920[0] + 0x40;
      uStack_894 = 0;
      uStack_898 = 0x80;
      iStack_890 = DAT_80502708;
      DAT_80502708 = DAT_80502708 + 1;
      FUN_80266be4(param_1,(undefined1 *)&iStack_89c,0x40);
      if ((bVar1 & 0x40) == 0) {
        iVar3 = FUN_80266be4(param_1,auStack_840,auStack_920[0]);
      }
      else {
        iVar3 = FUN_80266be4(param_1,auStack_840 + (uVar4 & 0x1f),auStack_920[0]);
      }
    }
    if (iVar3 == 0) {
      uVar2 = FUN_8026665c();
    }
    else {
      switch(iVar3) {
      case 0x700:
        uVar5 = 0x13;
        break;
      default:
        uVar5 = 3;
        break;
      case 0x702:
        uVar5 = 0x15;
        break;
      case 0x704:
        uVar5 = 0x21;
        break;
      case 0x705:
        uVar5 = 0x22;
        break;
      case 0x706:
        uVar5 = 0x20;
      }
      FUN_8000446c((int)(auStack_920 + 1),0,0x40);
      uStack_918 = 0x80;
      iStack_910 = DAT_80502708 + 1;
      DAT_80502708 = DAT_80502708 + 2;
      auStack_920[1] = 0x40;
      uStack_914 = uVar5;
      FUN_8026af8c();
      uVar2 = 0;
    }
  }
  else {
    FUN_8000446c((int)&uStack_8dc,0,0x40);
    uStack_8d8 = 0x80;
    iStack_8d0 = DAT_80502708 + 1;
    DAT_80502708 = DAT_80502708 + 2;
    uStack_8dc = 0x40;
    uStack_8d4 = 0x12;
    FUN_8026af8c();
    uVar2 = 0;
  }
  return uVar2;
}

// ===== 80294bd8 FUN_80294bd8 =====

undefined4 FUN_80294bd8(int param_1)

{
  int iVar1;
  bool bVar3;
  undefined4 uVar2;
  ushort *puVar4;
  uint uVar5;
  
  uVar5 = 0;
  puVar4 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar4 + 0x119) != '\0') &&
       (iVar1 = FUN_802592d8((int)(puVar4 + 4),param_1,6), iVar1 == 0)) goto LAB_80294c40;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 0x8e;
  } while (uVar5 < 4);
  puVar4 = (ushort *)0x0;
LAB_80294c40:
  if (puVar4 == (ushort *)0x0) {
    uVar5 = 0xffff;
  }
  else {
    uVar5 = (uint)*puVar4;
  }
  bVar3 = FUN_8029fdd4(uVar5,0x13);
  if (bVar3) {
    uVar2 = 0;
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}

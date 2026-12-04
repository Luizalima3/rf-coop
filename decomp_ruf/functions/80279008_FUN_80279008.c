// ===== 80279008 FUN_80279008 =====

void FUN_80279008(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined1 auStack_28 [40];
  
  uVar5 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (&DAT_8050b950)[iVar4];
  if ((int)uVar5 != 0) {
    FUN_8022c2b0();
    *(undefined1 *)(iVar3 + 0x160) = 0;
    *(undefined1 *)(iVar3 + 0x161) = 0;
    FUN_8000443c(*(int *)(iVar3 + 0x164),0,*(int *)(iVar3 + 0x168) * 0x30);
    FUN_8022c2d8();
    if ((int)uVar5 != -1) {
      iVar3 = (&DAT_8050b950)[iVar4];
      FUN_8022c2b0();
      iVar3 = *(int *)(iVar3 + 0x8bc);
      FUN_8022c2d8();
      if (iVar3 != -1) {
        iVar4 = (&DAT_8050b950)[iVar4];
        FUN_8022c2b0();
        bVar1 = *(byte *)(iVar4 + 0x8c3);
        FUN_8022c2d8();
        uVar2 = FUN_802893e0((uint)bVar1);
        if (uVar2 == 0) {
          FUN_8000443c((int)auStack_28,0,6);
        }
        else {
          FUN_80004338((uint)auStack_28,uVar2,6);
        }
        FUN_80294bd8((int)auStack_28);
      }
    }
  }
  FUN_80255a58();
  return;
}

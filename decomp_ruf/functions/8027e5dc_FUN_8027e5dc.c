// ===== 8027e5dc FUN_8027e5dc =====

void FUN_8027e5dc(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (&DAT_8050b950)[iVar4];
  if ((int)uVar5 == 0) goto LAB_8027e714;
  FUN_8027e57c((undefined1 *)(iVar3 + 0x5ec));
  *(undefined1 *)(iVar3 + 0x98d) = 0;
  if ((int)uVar5 == -1) {
    uVar2 = 0xfd;
  }
  else {
    if (*(int *)(iVar3 + 0x840) == 0) {
      FUN_80284b24();
      FUN_8027de44((char *)(iVar3 + 0x5ec),*(undefined4 *)(iVar3 + 0x8b8),
                   (uint)*(byte *)(iVar3 + 0x98e),0);
      goto LAB_8027e714;
    }
    bVar1 = (&DAT_80571b10)[iVar4];
    (&DAT_80571b10)[iVar4] = bVar1 + 1;
    if (bVar1 < 0x20) {
      iVar4 = (&DAT_8050b950)[iVar4];
      FUN_8027e57c((undefined1 *)(iVar4 + 0x5ec));
      FUN_8027de44((char *)(iVar4 + 0x5ec),*(undefined4 *)(iVar4 + 0x8b8),
                   (uint)*(byte *)(iVar4 + 0x98e),FUN_8027e5dc);
      *(undefined1 *)(iVar4 + 0x98d) = 1;
      FUN_8027e064((char *)(iVar4 + 0x5ec),0x55,0x4a400f0,FUN_8027e5dc);
      FUN_8027e064((char *)(iVar4 + 0x5ec),0,0x4a400fb,FUN_8027e5dc);
      FUN_8027e3d0((char *)(iVar4 + 0x5ec),iVar4 + 0x934,6,0x4a400fa,FUN_8027e5dc);
      goto LAB_8027e714;
    }
    uVar2 = 0xfc;
  }
  *(undefined1 *)(iVar3 + 0x8c1) = uVar2;
  if (*(code **)(iVar3 + 0x8a0) != (code *)0x0) {
    (**(code **)(iVar3 + 0x8a0))(iVar4);
  }
LAB_8027e714:
  FUN_80255a58();
  return;
}

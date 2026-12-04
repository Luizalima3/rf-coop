// ===== 8027f700 FUN_8027f700 =====

/* WARNING: Removing unreachable block (ram,0x8027f788) */

void FUN_8027f700(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar7 = (&DAT_8050b950)[iVar3];
  iVar4 = *(int *)(iVar7 + 0x974);
  pcVar6 = (char *)(iVar7 + 0x5ec);
  if ((int)uVar8 != 0) {
    *(undefined1 *)(iVar7 + 0x8c1) = 0xfc;
    *(undefined1 *)(iVar7 + 0x8c2) = 0;
    goto LAB_8027f9d8;
  }
  FUN_80284b24();
  (&DAT_80571b14)[iVar3] = 0;
  (&DAT_80571b18)[iVar3] = *(undefined1 *)(iVar4 + 4);
  bVar1 = *(byte *)(iVar4 + 5);
  if (bVar1 == 2) {
LAB_8027f800:
    (&DAT_80571b1c)[iVar3] = 0xfb;
  }
  else if (bVar1 < 2) {
    if (bVar1 == 0) {
      (&DAT_80571b1c)[iVar3] = 1;
    }
    else {
      (&DAT_80571b1c)[iVar3] = 2;
    }
  }
  else {
    if (3 < bVar1) goto LAB_8027f800;
    if (DAT_80571448 == 0) {
      (&DAT_80571b1c)[iVar3] = 0xfb;
    }
    else {
      (&DAT_80571b18)[iVar3] = 1;
      (&DAT_80571b1c)[iVar3] = 2;
      (&DAT_80571b14)[iVar3] = 1;
    }
  }
  pcVar5 = &DAT_80571b1c + iVar3;
  if ((*pcVar5 == '\x02') && (((&DAT_80571b18)[iVar3] == 0 || (3 < (byte)(&DAT_80571b18)[iVar3]))))
  {
    *pcVar5 = -4;
  }
  FUN_80284b24();
  FUN_80284b24();
  cVar2 = *pcVar5;
  if ((byte)(cVar2 + 5U) < 2) {
    *(char *)(iVar7 + 0x8c1) = cVar2;
    *(undefined *)(iVar7 + 0x8c2) = (&DAT_80571b18)[iVar3];
    if (*(code **)(iVar7 + 0x8a0) != (code *)0x0) {
      (**(code **)(iVar7 + 0x8a0))(iVar3,*(undefined1 *)(iVar7 + 0x8c1));
    }
  }
  else if ((byte)(cVar2 - 1U) < 2) {
    *(undefined1 *)(iVar7 + 0x98d) = 2;
    FUN_8027e064(pcVar6,0xaa,0x4a400f0,FUN_8027e5dc);
    FUN_80283a7c();
    FUN_8027e218(pcVar6,iVar7 + 0x914,6,0x4a40040,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x91a,6,0x4a40046,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x920,4,0x4a4004c,FUN_8027e5dc);
    FUN_8027e3d0(pcVar6,iVar7 + 0x934,0x20,0x4a40020,*(undefined4 *)(iVar7 + 0x8a0));
  }
  else {
    *(undefined1 *)(iVar7 + 0x98d) = 3;
    FUN_8027e064(pcVar6,0xaa,0x4a400f0,FUN_8027e5dc);
    FUN_8028416c();
    FUN_8027e218(pcVar6,iVar7 + 0x914,6,0x4a40040,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x91a,6,0x4a40046,FUN_8027e5dc);
    FUN_8027e218(pcVar6,iVar7 + 0x920,4,0x4a4004c,FUN_8027e5dc);
    FUN_8027e3d0(pcVar6,iVar7 + 0x934,0x20,0x4a40020,*(undefined4 *)(iVar7 + 0x8a0));
  }
LAB_8027f9d8:
  FUN_80255a54();
  return;
}

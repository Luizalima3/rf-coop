// ===== 8027fc30 FUN_8027fc30 =====

void FUN_8027fc30(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_802559fc();
  uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
  iVar5 = (int)uVar10;
  FUN_80284b24();
  FUN_8022c2b0();
  iVar8 = (&DAT_8050b950)[uVar2 & 0xff];
  if (*(int *)(iVar8 + 0x8dc) == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar3 = iVar8 + (uint)*(byte *)(iVar8 + 0x8c8) * 0x60;
    puVar6 = (ushort *)(iVar3 + 0xa0);
    iVar9 = 2;
    iVar7 = 0;
    do {
      *(undefined1 *)((int)puVar6 + iVar7) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 1) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 2) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 3) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 4) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 5) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 6) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 7) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 8) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 9) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 10) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xb) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xc) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xd) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xe) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0xf) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x10) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x11) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x12) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x13) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x14) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x15) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x16) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x17) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x18) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x19) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1a) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1b) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1c) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1d) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1e) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x1f) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x20) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x21) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x22) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x23) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x24) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x25) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x26) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x27) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x28) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x29) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2a) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2b) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2c) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2d) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2e) = 0;
      *(undefined1 *)((int)puVar6 + iVar7 + 0x2f) = 0;
      iVar9 = iVar9 + -1;
      iVar7 = iVar7 + 0x30;
    } while (iVar9 != 0);
    iVar7 = *(int *)(iVar8 + 0x840);
    *puVar6 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
    *(int *)(iVar8 + 0x848) = (int)(*(byte *)(iVar5 + 1) & 0x80) >> 7;
    *(uint *)(iVar8 + 0x838) = *(byte *)(iVar5 + 3) >> 3 & 1;
    *(uint *)(iVar8 + 0x83c) = *(byte *)(iVar5 + 3) >> 2 & 1;
    *(uint *)(iVar8 + 0x840) = *(byte *)(iVar5 + 3) >> 1 & 1;
    *(uint *)(iVar8 + 0x844) = *(byte *)(iVar5 + 3) & 1;
    *(byte *)(iVar8 + 0x84d) = *(byte *)(iVar5 + 3) >> 4;
    *(undefined1 *)(iVar8 + 0x84e) = 0;
    *(byte *)(iVar8 + 0x84f) = *(byte *)(iVar5 + 5) & 0xf0;
    bVar1 = *(byte *)(iVar5 + 6);
    if (bVar1 < 0x55) {
      if (bVar1 < 0x44) {
        if (bVar1 < 0x33) {
          if (bVar1 < 3) {
            *(undefined1 *)(iVar8 + 0x84c) = 0;
          }
          else {
            *(undefined1 *)(iVar8 + 0x84c) = 1;
          }
        }
        else {
          *(undefined1 *)(iVar8 + 0x84c) = 2;
        }
      }
      else {
        *(undefined1 *)(iVar8 + 0x84c) = 3;
      }
    }
    else {
      *(undefined1 *)(iVar8 + 0x84c) = 4;
    }
    if (*(int *)(iVar8 + 0x840) == 0) {
      *(undefined1 *)(iVar8 + 0x8c1) = 0;
      *(undefined1 *)(iVar8 + 0x8c2) = 0;
      FUN_8027e57c((undefined1 *)(iVar8 + 0x5ec));
      FUN_8027de44((char *)(iVar8 + 0x5ec),*(undefined4 *)(iVar8 + 0x8b8),
                   (uint)*(byte *)(iVar8 + 0x98e),0);
      if (iVar7 == 0) {
        FUN_80284b24();
      }
      else if (*(code **)(iVar8 + 0x8a0) != (code *)0x0) {
        (**(code **)(iVar8 + 0x8a0))(uVar2,0);
      }
    }
    else if (iVar7 == 0) {
      FUN_80284b24();
      (&DAT_80571b10)[uVar2] = 0;
      iVar5 = (&DAT_8050b950)[uVar2 & 0xff];
      pcVar4 = *(code **)(iVar8 + 0x8a0);
      FUN_8027e57c((undefined1 *)(iVar5 + 0x5ec));
      FUN_8027de44((char *)(iVar5 + 0x5ec),*(undefined4 *)(iVar5 + 0x8b8),
                   (uint)*(byte *)(iVar5 + 0x98e),FUN_8027e5dc);
      *(undefined1 *)(iVar5 + 0x98d) = 1;
      FUN_8027e064((char *)(iVar5 + 0x5ec),0x55,0x4a400f0,FUN_8027e5dc);
      FUN_8027e064((char *)(iVar5 + 0x5ec),0,0x4a400fb,FUN_8027e5dc);
      FUN_8027e3d0((char *)(iVar5 + 0x5ec),iVar5 + 0x934,6,0x4a400fa,FUN_8027e5dc);
      *(undefined1 *)(iVar8 + 0x911) = 0;
      *(undefined1 *)(iVar8 + 0x8c1) = 0xff;
      *(undefined1 *)(iVar8 + 0x8c2) = 0;
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(uVar2,0xff);
      }
    }
    else {
      FUN_80284b24();
    }
    if (*(uint *)(iVar8 + 0x850) != 0) {
      FUN_80004338(*(uint *)(iVar8 + 0x850),iVar8 + 0x838,0x18);
      *(undefined4 *)(iVar8 + 0x850) = 0;
    }
    if ((*(code **)(iVar8 + 0x89c) != (code *)0x0) && (*(char *)(iVar8 + 0x8c0) != '\0')) {
      (**(code **)(iVar8 + 0x89c))(uVar2,0);
      *(undefined4 *)(iVar8 + 0x89c) = 0;
    }
    *(undefined1 *)(iVar3 + 0xc9) = 0xfe;
    *(undefined1 *)(iVar3 + 200) = *(undefined1 *)(iVar8 + 0x8c1);
    *(undefined1 *)(iVar8 + 0x8c0) = 0;
    uVar2 = countLeadingZeros((uint)*(byte *)(iVar8 + 0x8c8));
    *(char *)(iVar8 + 0x8c8) = (char)(uVar2 >> 5);
    FUN_8022c2d8();
  }
  FUN_80255a48();
  return;
}

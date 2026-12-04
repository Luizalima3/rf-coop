// ===== 800f95b4 FUN_800f95b4 =====

void FUN_800f95b4(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short local_38;
  undefined1 local_36;
  undefined1 local_35;
  
  iVar4 = 0;
  iVar6 = 0;
  do {
    if (*(short *)((int)&DAT_8049917c + iVar6) != 0x2e8) {
      bVar1 = false;
      iVar3 = 0;
      iVar5 = 0;
      do {
        iVar2 = FUN_800f9514((short *)((int)&DAT_8049917c + iVar6),
                             (short *)((int)&DAT_80499240 + iVar5));
        if (iVar2 != 0) {
          bVar1 = true;
          break;
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar3 < 0x3c);
      if (!bVar1) {
        local_38 = 0x2e8;
        local_36 = 1;
        local_35 = 1;
        iVar3 = FUN_8006bc2c(DAT_804863d8,0,&local_38);
        if (iVar3 == 0) {
          FUN_800f955c(iVar4);
        }
        else {
          iVar3 = FUN_800f9514(&local_38,(short *)((int)&DAT_8049917c + iVar6));
          if (iVar3 == 0) {
            FUN_800f955c(iVar4);
          }
        }
      }
    }
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 6;
    if (7 < iVar4) {
      return;
    }
  } while( true );
}

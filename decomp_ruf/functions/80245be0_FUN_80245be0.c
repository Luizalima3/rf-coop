// ===== 80245be0 FUN_80245be0 =====

void FUN_80245be0(void)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  iVar2 = FUN_80255a04();
  DAT_805718f8 = 0;
  FUN_8022770c(DAT_805718e8,DAT_805718f4 * 0x140);
  FUN_8022770c(DAT_805718ec,DAT_805718f4 << 6);
  iVar3 = FUN_80243f7c();
  iVar5 = 0x1f;
  uVar6 = iVar3 + DAT_805718f4 * 600 + iVar2 + 0x20;
  do {
    puVar4 = (undefined4 *)FUN_802431e8(iVar5);
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) break;
      if (*(short *)(puVar4 + 0x1b) == 1) {
        uVar6 = uVar6 + 0x81;
      }
      if (puVar4[8] != 0) {
        FUN_8024551c();
      }
      if (*(short *)(puVar4 + 0xe) == 1) {
        iVar2 = uVar6 + 0x183;
        if (*(short *)((int)puVar4 + 0xe2) != 0) {
          iVar2 = uVar6 + 0x2b8;
        }
        if (*(short *)((int)puVar4 + 0xea) != 0) {
          iVar2 = iVar2 + 0x400;
        }
        if (*(short *)(puVar4 + 0x1b) == 1) {
          iVar2 = iVar2 + 0x1b;
        }
        if (*(short *)(puVar4 + 0xc) == 0) {
          iVar3 = (*(int *)((int)puVar4 + 0xce) * 0x200 + 0x8000U >> 0x10) + 0x619;
        }
        else {
          iVar3 = 0x25d;
          if (*(short *)(puVar4 + 0xc) == 1) {
            iVar3 = (*(int *)((int)puVar4 + 0xce) * 0x200 + 0x8000U >> 0x10) + 0x5ba;
          }
        }
        uVar6 = puVar4[0xd];
        uVar6 = iVar2 + iVar3 + *(int *)(&DAT_803894b0 + (uVar6 >> 0x18 & 0x7c)) +
                *(int *)(&DAT_803894b0 + (uVar6 >> 0xe & 0x7c)) +
                *(int *)(&DAT_803894b0 + (uVar6 >> 0x13 & 0x7c)) +
                *(int *)(&DAT_803894b0 + (uVar6 & 0x1f) * 4);
        if (*(short *)((int)puVar4 + 0xfe) == 1) {
          iVar2 = uVar6 + 0x265;
          if (*(short *)(puVar4 + 0x4f) == 1) {
            iVar2 = uVar6 + 0x2db;
          }
          else if (*(short *)(puVar4 + 0x4f) == 2) {
            iVar2 = uVar6 + 0x5a7;
          }
          uVar1 = *(ushort *)(puVar4 + 0x40);
          uVar6 = *(int *)(&DAT_80389530 + (uVar1 >> 0xc & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 10 & 0xc)) +
                  iVar2 + *(int *)(&DAT_80389530 + (uVar1 >> 8 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 6 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 4 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 >> 2 & 0xc)) +
                  *(int *)(&DAT_80389530 + (uVar1 & 3) * 4);
        }
        if (uVar6 < DAT_80571900) {
          FUN_80245690((int)puVar4);
        }
        else {
          iVar2 = DAT_805718e8 + puVar4[6] * 0x140;
          if (*(short *)(iVar2 + 0x10) == 1) {
            FUN_8024551c();
          }
          *(undefined2 *)(puVar4 + 0xe) = 0;
          *(undefined2 *)(iVar2 + 0x10) = 0;
          FUN_80243424((int)puVar4);
        }
      }
      else {
        FUN_80245690((int)puVar4);
      }
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4 = (undefined4 *)*puVar4;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_805718fc = uVar6;
  for (puVar4 = (undefined4 *)FUN_802431e8(0); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar4[8] != 0) {
      FUN_8024551c();
    }
    puVar4[8] = 0;
    *(undefined2 *)(DAT_805718e8 + puVar4[6] * 0x140 + 0x10) = 0;
  }
  FUN_80227738(DAT_805718e8,DAT_805718f4 * 0x140);
  FUN_80227738(DAT_805718ec,DAT_805718f4 << 6);
  FUN_80255a50();
  return;
}

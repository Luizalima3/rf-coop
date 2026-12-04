// ===== 80303b1c FUN_80303b1c =====

void FUN_80303b1c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *local_1248;
  undefined1 *local_1244;
  int *local_1240;
  int local_123c;
  int *local_1238;
  undefined1 *local_1234;
  int *local_1230;
  int local_122c;
  int *local_1228;
  undefined1 *local_1224;
  int *local_1220;
  int local_121c;
  int local_1218;
  undefined1 local_1214 [1532];
  int local_c18;
  undefined1 local_c14 [1532];
  int local_618;
  undefined1 local_614 [1556];
  
  iVar1 = FUN_80255a08();
  iVar5 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x38); uVar2 = uVar2 + 1) {
    FUN_80305b4c(*(int *)(iVar1 + 0x3c) + iVar5);
    iVar5 = iVar5 + 0x5c;
  }
  if (1 < *(uint *)(iVar1 + 0x44)) {
    FUN_8022d56c((int *)(iVar1 + 0x50));
    FUN_80255624((int)&local_618,&LAB_803031e4,FUN_80303204,0xc,0x80);
    while (*(int *)(iVar1 + 0x44) != 0) {
      piVar3 = *(int **)(iVar1 + 0x48);
      local_1228 = piVar3;
      FUN_802deab0((int *)(iVar1 + 0x44),&local_1228);
      uVar2 = (uint)*(byte *)(piVar3 + -0x15) + piVar3[-0x26];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      local_1224 = local_614 + uVar2 * 0xc;
      FUN_802deba4((int *)(local_c14 + uVar2 * 0xc + 0x5fc),(int *)&local_1224,piVar3);
    }
    piVar3 = &local_618;
    iVar5 = 0;
    do {
      if (*piVar3 != 0) {
        while (*piVar3 != 0) {
          piVar4 = (int *)piVar3[1];
          local_1220 = piVar4;
          FUN_802deab0(piVar3,&local_1220);
          local_121c = iVar1 + 0x48;
          FUN_802deba4((int *)(iVar1 + 0x44),&local_121c,piVar4);
        }
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 0x80);
    FUN_8025571c((int)&local_618,FUN_80303204,0xc,0x80);
    FUN_8022d648((int *)(iVar1 + 0x50));
  }
  if (1 < *(uint *)(iVar1 + 0x6c)) {
    FUN_8022d56c((int *)(iVar1 + 0x78));
    FUN_80255624((int)&local_c18,&LAB_8030325c,FUN_8030327c,0xc,0x80);
    while (*(int *)(iVar1 + 0x6c) != 0) {
      piVar3 = *(int **)(iVar1 + 0x70);
      local_1238 = piVar3;
      FUN_802deab0((int *)(iVar1 + 0x6c),&local_1238);
      uVar2 = (uint)*(byte *)(piVar3 + -0x15) + piVar3[-0x26];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      local_1234 = local_c14 + uVar2 * 0xc;
      FUN_802deba4((int *)(local_1214 + uVar2 * 0xc + 0x5fc),(int *)&local_1234,piVar3);
    }
    piVar3 = &local_c18;
    iVar5 = 0;
    do {
      if (*piVar3 != 0) {
        while (*piVar3 != 0) {
          piVar4 = (int *)piVar3[1];
          local_1230 = piVar4;
          FUN_802deab0(piVar3,&local_1230);
          local_122c = iVar1 + 0x70;
          FUN_802deba4((int *)(iVar1 + 0x6c),&local_122c,piVar4);
        }
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 0x80);
    FUN_8025571c((int)&local_c18,FUN_8030327c,0xc,0x80);
    FUN_8022d648((int *)(iVar1 + 0x78));
  }
  if (1 < *(uint *)(iVar1 + 0x94)) {
    FUN_8022d56c((int *)(iVar1 + 0xa0));
    FUN_80255624((int)&local_1218,&LAB_803032d4,FUN_803032f4,0xc,0x80);
    while (*(int *)(iVar1 + 0x94) != 0) {
      piVar3 = *(int **)(iVar1 + 0x98);
      local_1248 = piVar3;
      FUN_802deab0((int *)(iVar1 + 0x94),&local_1248);
      uVar2 = (uint)*(byte *)(piVar3 + -0x15) + piVar3[-0x26];
      if ((int)uVar2 < 0x80) {
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      }
      else {
        uVar2 = 0x7f;
      }
      local_1244 = local_1214 + uVar2 * 0xc;
      FUN_802deba4((int *)(local_1214 + uVar2 * 0xc + -4),(int *)&local_1244,piVar3);
    }
    piVar3 = &local_1218;
    iVar5 = 0;
    do {
      if (*piVar3 != 0) {
        while (*piVar3 != 0) {
          piVar4 = (int *)piVar3[1];
          local_1240 = piVar4;
          FUN_802deab0(piVar3,&local_1240);
          local_123c = iVar1 + 0x98;
          FUN_802deba4((int *)(iVar1 + 0x94),&local_123c,piVar4);
        }
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 0x80);
    FUN_8025571c((int)&local_1218,FUN_803032f4,0xc,0x80);
    FUN_8022d648((int *)(iVar1 + 0xa0));
  }
  FUN_80255a54();
  return;
}

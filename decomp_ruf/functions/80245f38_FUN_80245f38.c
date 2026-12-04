// ===== 80245f38 FUN_80245f38 =====

void FUN_80245f38(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  DAT_805718f4 = 0x60;
  DAT_805718e8 = &DAT_804ea580;
  DAT_805718ec = &DAT_804f1d80;
  DAT_805718f0 = &DAT_804f3580;
  FUN_80255a04();
  DAT_805718fc = 0;
  uVar4 = DAT_805718f4 * 0x50;
  DAT_80571900 = DAT_800000f8 / 0x29b;
  if (uVar4 != 0) {
    uVar7 = uVar4 >> 3;
    puVar2 = DAT_805718e8;
    if (uVar7 == 0) {
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  iVar9 = DAT_805718f4 << 4;
  if (iVar9 != 0) {
    iVar8 = (DAT_805718f4 & 0xfffffff) << 1;
    puVar2 = DAT_805718ec;
    if ((DAT_805718f4 & 0xfffffff) == 0) {
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  uVar4 = DAT_805718f4 * 0x5a;
  if (uVar4 != 0) {
    uVar7 = uVar4 >> 3;
    puVar2 = DAT_805718f0;
    if (uVar7 != 0) {
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2 = puVar2 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 == 0) goto LAB_802460d0;
    }
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
LAB_802460d0:
  iVar6 = 0;
  iVar8 = 0;
  iVar9 = 0;
  for (uVar4 = 0; puVar2 = DAT_805718ec, uVar4 < DAT_805718f4; uVar4 = uVar4 + 1) {
    puVar1 = (undefined4 *)((int)DAT_805718f0 + iVar9);
    puVar3 = (undefined4 *)((int)DAT_805718e8 + iVar6);
    puVar1[6] = uVar4;
    iVar5 = (int)puVar2 + iVar8;
    puVar1[9] = iVar5;
    *(undefined2 *)(puVar1 + 0xe) = 0;
    *(undefined2 *)(puVar1 + 0x1b) = 0;
    puVar1[7] = 0x18a80024;
    *(undefined2 *)((int)puVar1 + 0xe2) = 0;
    *(undefined2 *)((int)puVar1 + 0xea) = 0;
    *(undefined2 *)((int)puVar1 + 0xfe) = 0;
    *(undefined2 *)(puVar1 + 0x4f) = 0;
    *(undefined2 *)((int)puVar1 + 0x132) = 0;
    *(undefined2 *)(puVar1 + 0x4d) = 0;
    *(undefined2 *)((int)puVar1 + 0x136) = 0;
    *(undefined2 *)(puVar1 + 0x4e) = 0;
    *(undefined2 *)((int)puVar1 + 0x13a) = 0;
    if (uVar4 == DAT_805718f4 - 1) {
      *(undefined2 *)((int)puVar3 + 2) = 0;
      *(undefined2 *)puVar3 = 0;
      *(undefined2 *)((int)puVar1 + 0x2a) = 0;
      *(undefined2 *)(puVar1 + 10) = 0;
    }
    else {
      puVar1[10] = puVar3 + 0x50;
      *puVar3 = puVar3 + 0x50;
    }
    puVar1[0xb] = puVar3;
    puVar3[1] = puVar3;
    *(int *)((int)puVar1 + 0x6e) = iVar5;
    *(int *)((int)puVar3 + 0x46) = iVar5;
    puVar1[3] = 1;
    FUN_80243408(puVar1);
    iVar6 = iVar6 + 0x140;
    iVar8 = iVar8 + 0x40;
    iVar9 = iVar9 + 0x168;
  }
  FUN_80227738((uint)DAT_805718e8,DAT_805718f4 * 0x140);
  FUN_80255a50();
  return;
}

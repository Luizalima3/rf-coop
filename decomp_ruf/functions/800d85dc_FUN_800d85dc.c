// ===== 800d85dc FUN_800d85dc =====

void FUN_800d85dc(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 auStack_48 [4];
  float afStack_38 [12];
  
  puVar2 = FUN_80311554();
  FUN_800d8c78(auStack_48);
  FUN_800d8bb8(afStack_38);
  FUN_80311b74((double)*(float *)(&DAT_803d19a8 + DAT_805710e0 * 0x6d0),
               (double)*(float *)(&DAT_803d19ac + DAT_805710e0 * 0x6d0),(int)puVar2,auStack_48,
               afStack_38);
  iVar4 = 0;
  do {
    FUN_80311a50(puVar2,iVar4,0);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  puVar3 = &DAT_804b1df8;
  iVar4 = 0x40;
  do {
    iVar1 = *(int *)(puVar3 + 0x1c);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x1c) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x1c) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0x70);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x70) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x70) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0xc4);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0xc4) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0xc4) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0x118);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x118) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x118) = 0;
    }
    iVar1 = *(int *)(puVar3 + 0x16c);
    if (iVar1 == -1) {
      *(undefined4 *)(puVar3 + 0x16c) = 0xfffffffe;
    }
    else if ((iVar1 < -1) && (-3 < iVar1)) {
      *(undefined4 *)(puVar3 + 0x16c) = 0;
    }
    puVar3 = puVar3 + 0x1a4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

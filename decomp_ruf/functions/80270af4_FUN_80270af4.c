// ===== 80270af4 FUN_80270af4 =====

void FUN_80270af4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  DAT_80571a98 = 0;
  puVar1 = &DAT_805033a0;
  puVar2 = &DAT_80503320;
  DAT_80571a9c = 0;
  iVar3 = 2;
  do {
    *puVar1 = 0;
    *puVar2 = 0xffffffff;
    puVar1[1] = 0;
    puVar2[1] = 0xffffffff;
    puVar1[2] = 0;
    puVar2[2] = 0xffffffff;
    puVar1[3] = 0;
    puVar2[3] = 0xffffffff;
    puVar1[4] = 0;
    puVar2[4] = 0xffffffff;
    puVar1[5] = 0;
    puVar2[5] = 0xffffffff;
    puVar1[6] = 0;
    puVar2[6] = 0xffffffff;
    puVar1[7] = 0;
    puVar2[7] = 0xffffffff;
    puVar1[8] = 0;
    puVar2[8] = 0xffffffff;
    puVar1[9] = 0;
    puVar2[9] = 0xffffffff;
    puVar1[10] = 0;
    puVar2[10] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar2[0xb] = 0xffffffff;
    puVar1[0xc] = 0;
    puVar2[0xc] = 0xffffffff;
    puVar1[0xd] = 0;
    puVar2[0xd] = 0xffffffff;
    puVar1[0xe] = 0;
    puVar2[0xe] = 0xffffffff;
    puVar1[0xf] = 0;
    puVar1 = puVar1 + 0x10;
    puVar2[0xf] = 0xffffffff;
    puVar2 = puVar2 + 0x10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// ===== 800c7154 FUN_800c7154 =====

uint FUN_800c7154(void)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if (iVar1 == 1) {
    uVar3 = 0;
  }
  else {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354160;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354194;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541ac;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = (-uVar3 | uVar3) >> 0x1f;
  }
  return uVar3;
}

// ===== 800a86f0 FUN_800a86f0 =====

void FUN_800a86f0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = 0;
  if (FLOAT_80572b70 < ABS(*(float *)(DAT_805711cc + 0x58))) {
    if (*(float *)(DAT_805711cc + 0x58) <= FLOAT_80572b60) {
      uVar5 = 8;
    }
    else {
      uVar5 = 2;
    }
  }
  if (FLOAT_80572b70 < ABS(*(float *)(DAT_805711cc + 0x5c))) {
    if (*(float *)(DAT_805711cc + 0x5c) <= FLOAT_80572b60) {
      uVar5 = uVar5 | 4;
    }
    else {
      uVar5 = uVar5 | 1;
    }
  }
  DAT_803541c4 = 0;
  DAT_803541c8 = 0;
  DAT_803541cc = 0;
  if (uVar5 == 0) {
    FUN_800a86b0();
  }
  else {
    puVar2 = &DAT_80354130;
    iVar3 = 0;
    iVar6 = 4;
    do {
      uVar4 = 1 << iVar3;
      if ((uVar5 & uVar4) == 0) {
        *(undefined1 *)(puVar2 + 0x28) = 0;
        *(undefined1 *)(puVar2 + 0x29) = 0;
      }
      else {
        if (*(byte *)(puVar2 + 0x28) < 0x10) {
          if (*(byte *)(puVar2 + 0x28) == 0) {
            DAT_803541c4 = DAT_803541c4 | uVar4;
            DAT_803541cc = DAT_803541cc | uVar4;
          }
          cVar1 = *(char *)(puVar2 + 0x28);
          *(char *)(puVar2 + 0x28) = cVar1 + '\x01';
          if (0xf < (byte)(cVar1 + 1U)) {
            DAT_803541cc = DAT_803541cc | uVar4;
          }
        }
        else {
          cVar1 = *(char *)(puVar2 + 0x29);
          *(char *)(puVar2 + 0x29) = cVar1 + '\x01';
          if (2 < (byte)(cVar1 + 1U)) {
            *(undefined1 *)(puVar2 + 0x29) = 0;
            DAT_803541cc = DAT_803541cc | uVar4;
          }
        }
        DAT_803541c8 = DAT_803541c8 | uVar4;
      }
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      iVar3 = iVar3 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  DAT_803541c0 = uVar5;
  return;
}

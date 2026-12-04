// ===== 800b5e24 thunk_FUN_800b5d90 =====

void thunk_FUN_800b5d90(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  DAT_8057073c = 0xffffffff;
  puVar1 = &DAT_8049e610;
  iVar2 = 0;
  iVar3 = 0xb;
  do {
    *puVar1 = 0;
    iVar2 = iVar2 + 0x10;
    puVar1[4] = 0;
    puVar1[8] = 0;
    puVar1[0xc] = 0;
    puVar1[0x10] = 0;
    puVar1[0x14] = 0;
    puVar1[0x18] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x20] = 0;
    puVar1[0x24] = 0;
    puVar1[0x28] = 0;
    puVar1[0x2c] = 0;
    puVar1[0x30] = 0;
    puVar1[0x34] = 0;
    puVar1[0x38] = 0;
    puVar1[0x3c] = 0;
    puVar1 = puVar1 + 0x40;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (&DAT_8049e610)[iVar2 * 4] = 0;
  (&DAT_8049e620)[iVar2 * 4] = 0;
  (&DAT_8049e630)[iVar2 * 4] = 0;
  (&DAT_8049e640)[iVar2 * 4] = 0;
  return;
}

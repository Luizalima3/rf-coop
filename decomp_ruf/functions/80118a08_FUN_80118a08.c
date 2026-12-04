// ===== 80118a08 FUN_80118a08 =====

void FUN_80118a08(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_804bc118;
  iVar1 = 0;
  do {
    FUN_800a62cc(puVar2);
    iVar1 = iVar1 + 1;
    puVar2[5] = 0;
    puVar2 = puVar2 + 6;
  } while (iVar1 < 0x10);
  DAT_80571268 = 0;
  return;
}

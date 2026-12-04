// ===== 80141ef0 FUN_80141ef0 =====

uint * FUN_80141ef0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 + 0xc);
  iVar2 = 0;
  do {
    uVar1 = FUN_80141ff8(puVar3);
    if (uVar1 == 0) {
      return puVar3;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 8;
  } while (iVar2 < 8);
  return (uint *)0x0;
}

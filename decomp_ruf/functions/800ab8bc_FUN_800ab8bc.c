// ===== 800ab8bc FUN_800ab8bc =====

uint FUN_800ab8bc(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800a7854();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)(iVar1 + 0x290) - 0x18;
    uVar2 = (~uVar2 | 2) - (2 - uVar2 >> 1) >> 0x1f;
  }
  return uVar2;
}

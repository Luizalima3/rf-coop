// ===== 8004f9ac FUN_8004f9ac =====

uint FUN_8004f9ac(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_8004f61c(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)(param_1 * 0x2c + -0x7fc3972c);
    FUN_8022d56c(piVar3);
    uVar2 = FUN_802f9d48(&DAT_803c68ec + param_1 * 0xb);
    FUN_8022d648(piVar3);
  }
  return uVar2;
}

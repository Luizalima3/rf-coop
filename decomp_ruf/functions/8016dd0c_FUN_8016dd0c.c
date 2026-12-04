// ===== 8016dd0c FUN_8016dd0c =====

uint FUN_8016dd0c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = FUN_8016dbe0(param_1);
  uVar3 = param_2 * 0x14 + (int)*(char *)(iVar1 + 1) + 0x14;
  uVar2 = FUN_80040b64();
  uVar2 = (uVar2 - (uVar2 / uVar3) * uVar3) / 10;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (10 < uVar2) {
    uVar2 = 10;
  }
  return uVar2;
}

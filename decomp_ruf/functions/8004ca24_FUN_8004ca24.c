// ===== 8004ca24 FUN_8004ca24 =====

int FUN_8004ca24(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_803c62f4;
  uVar2 = param_1 + 0x1fU & 0xffffffe0;
  if (uVar2 + (DAT_803c62f4 - DAT_803c62f0) < DAT_803c62f8) {
    DAT_803c62f4 = DAT_803c62f4 + uVar2;
    return iVar1;
  }
  return 0;
}

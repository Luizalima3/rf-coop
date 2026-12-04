// ===== 8004a844 FUN_8004a844 =====

undefined1 FUN_8004a844(short param_1)

{
  int iVar1;
  
  iVar1 = (int)(short)DAT_803c62ac;
  DAT_803c62ac = DAT_803c62ac + param_1;
  if (DAT_803c62ac < 0x3f) {
    return (&DAT_8034f8a0)[iVar1];
  }
  DAT_803c62ac = DAT_803c62ac - 0x3f;
  return (&DAT_8034f8a0)[iVar1];
}

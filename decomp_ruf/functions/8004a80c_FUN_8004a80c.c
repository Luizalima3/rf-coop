// ===== 8004a80c FUN_8004a80c =====

undefined1 FUN_8004a80c(void)

{
  int iVar1;
  
  iVar1 = (int)(short)DAT_803c62ac;
  DAT_803c62ac = DAT_803c62ac + 1;
  if (DAT_803c62ac < 0x3f) {
    return (&DAT_8034f8a0)[iVar1];
  }
  DAT_803c62ac = 0;
  return (&DAT_8034f8a0)[iVar1];
}

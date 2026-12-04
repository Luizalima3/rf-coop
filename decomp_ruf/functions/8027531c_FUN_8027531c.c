// ===== 8027531c FUN_8027531c =====

char FUN_8027531c(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0x20);
  if (iVar1 == 0) {
    local_8[0] = '\x01';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}

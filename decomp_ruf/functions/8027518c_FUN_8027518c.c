// ===== 8027518c FUN_8027518c =====

char FUN_8027518c(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,0xf);
  if (iVar1 == 0) {
    local_8[0] = '\x01';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}

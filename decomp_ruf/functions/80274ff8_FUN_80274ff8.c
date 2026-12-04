// ===== 80274ff8 FUN_80274ff8 =====

char FUN_80274ff8(void)

{
  int iVar1;
  char local_8 [8];
  
  iVar1 = FUN_802747f0((uint)local_8,1);
  if (iVar1 == 0) {
    local_8[0] = '\0';
  }
  else if (local_8[0] != '\x01') {
    local_8[0] = '\0';
  }
  return local_8[0];
}

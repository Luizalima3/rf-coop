// ===== 80266524 FUN_80266524 =====

/* WARNING: Removing unreachable block (ram,0x80266580) */
/* WARNING: Removing unreachable block (ram,0x80266594) */
/* WARNING: Removing unreachable block (ram,0x8026658c) */

int FUN_80266524(void)

{
  int iVar1;
  int iVar2;
  
  DAT_80500d38 = 1;
  FUN_80267070();
  iVar1 = FUN_80266480();
  if (iVar1 == 0) {
    iVar1 = FUN_80266e50();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026723c();
  }
  FUN_8026aea4();
  if (iVar1 == 0) {
    iVar1 = FUN_80266ecc();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026abe4();
  }
  if (iVar1 == 0) {
    iVar2 = FUN_8026b07c();
    FUN_80268f6c(DAT_80571a18);
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}

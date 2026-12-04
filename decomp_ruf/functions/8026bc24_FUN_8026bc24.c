// ===== 8026bc24 FUN_8026bc24 =====

/* WARNING: Removing unreachable block (ram,0x8026bdc0) */
/* WARNING: Removing unreachable block (ram,0x8026bdc8) */
/* WARNING: Removing unreachable block (ram,0x8026bddc) */
/* WARNING: Removing unreachable block (ram,0x8026bde8) */
/* WARNING: Removing unreachable block (ram,0x8026bdf0) */
/* WARNING: Removing unreachable block (ram,0x8026be00) */
/* WARNING: Removing unreachable block (ram,0x8026be04) */
/* WARNING: Removing unreachable block (ram,0x8026be0c) */
/* WARNING: Removing unreachable block (ram,0x8026be20) */
/* WARNING: Removing unreachable block (ram,0x8026bec4) */
/* WARNING: Removing unreachable block (ram,0x8026bed4) */
/* WARNING: Removing unreachable block (ram,0x8026bef0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026bc24(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int extraout_r4;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_80255a08();
  if (param_3 != 0) {
    iVar3 = 0;
    if (0 < extraout_r4) {
      if (8 < extraout_r4) {
        bVar1 = false;
        if ((-1 < extraout_r4) && (extraout_r4 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar4 = extraout_r4 - 1U >> 3, 0 < extraout_r4 + -8)) {
          do {
            iVar3 = iVar3 + 8;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
      iVar2 = extraout_r4 - iVar3;
      if (iVar3 < extraout_r4) {
        do {
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
  }
  do {
  } while( true );
}

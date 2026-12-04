// ===== 8018a78c FUN_8018a78c =====

/* WARNING: Removing unreachable block (ram,0x8018aab8) */
/* WARNING: Removing unreachable block (ram,0x8018aab0) */
/* WARNING: Removing unreachable block (ram,0x8018aaa8) */
/* WARNING: Removing unreachable block (ram,0x8018aaa0) */
/* WARNING: Removing unreachable block (ram,0x8018a7b4) */
/* WARNING: Removing unreachable block (ram,0x8018a7ac) */
/* WARNING: Removing unreachable block (ram,0x8018a7a4) */
/* WARNING: Removing unreachable block (ram,0x8018a79c) */

void FUN_8018a78c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_80255a04();
  FUN_8018a5d0(uVar1,(uint)DAT_80492824,(uint)DAT_80492825);
  uVar3 = 0;
  iVar2 = 0;
  do {
    if (uVar3 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x8018a810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_8036f740 + iVar2))();
      return;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar3 < 0x17);
  FUN_80255a50();
  return;
}

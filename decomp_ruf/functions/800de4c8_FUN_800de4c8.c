// ===== 800de4c8 FUN_800de4c8 =====

void FUN_800de4c8(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0;
  do {
    if (uVar1 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x800de4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_80356d80 + iVar2))();
      return;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while ((int)uVar1 < 0x14);
  return;
}

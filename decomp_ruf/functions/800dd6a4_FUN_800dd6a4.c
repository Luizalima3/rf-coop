// ===== 800dd6a4 FUN_800dd6a4 =====

void FUN_800dd6a4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = 0;
  do {
    uVar2 = 0;
    iVar3 = 0;
    do {
      if ((iVar1 == 0) && (uVar2 < 0xd)) {
                    /* WARNING: Could not recover jumptable at 0x800dd6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)&PTR_LAB_80356af4 + iVar3))();
        return;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while ((int)uVar2 < 0x14);
    iVar1 = iVar1 + 1;
    if (1 < iVar1) {
      return;
    }
  } while( true );
}

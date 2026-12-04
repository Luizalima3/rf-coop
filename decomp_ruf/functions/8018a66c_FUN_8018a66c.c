// ===== 8018a66c FUN_8018a66c =====

void FUN_8018a66c(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  FUN_8018a5d0(param_3,(uint)DAT_80492824,(uint)DAT_80492825);
  uVar1 = 0;
  iVar2 = 0;
  do {
    if (uVar1 < 0x17) {
                    /* WARNING: Could not recover jumptable at 0x8018a6c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_8036f6e4 + iVar2))();
      return;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 0x17);
  return;
}

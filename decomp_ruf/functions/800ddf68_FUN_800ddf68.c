// ===== 800ddf68 FUN_800ddf68 =====

void FUN_800ddf68(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    uVar2 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      if (iVar1 == 0) {
        if (uVar2 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x800ddfb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)&PTR_LAB_80356d00 + iVar5))();
          return;
        }
      }
      else if ((DAT_80492834 == '\0') || (uVar2 != 0)) {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x28) = 0;
      }
      else {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x28) = 1;
      }
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 8;
    } while ((int)uVar2 < 0x14);
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0xa0;
  } while (iVar1 < 2);
  return;
}

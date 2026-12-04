// ===== 802bfbb4 FUN_802bfbb4 =====

void FUN_802bfbb4(int *param_1,int param_2)

{
  DAT_805472d0 = 0;
                    /* WARNING: Could not recover jumptable at 0x802bfbd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x5c))(param_1,*(int *)(param_2 + 0x10) + 0x10);
  return;
}

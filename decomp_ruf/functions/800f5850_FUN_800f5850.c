// ===== 800f5850 FUN_800f5850 =====

void FUN_800f5850(int *param_1,int param_2)

{
  param_1[0x1d] = param_2 << 0x1f | param_1[0x1d] & 0x7fffffffU;
                    /* WARNING: Could not recover jumptable at 0x800f5868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x88))();
  return;
}

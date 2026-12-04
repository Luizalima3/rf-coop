// ===== 800d6370 FUN_800d6370 =====

void FUN_800d6370(int *param_1,int param_2)

{
  param_1[0x1f] = param_2;
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x800d6388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x58))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x800d6398. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))();
  return;
}

// ===== 800b24e8 FUN_800b24e8 =====

void FUN_800b24e8(int *param_1,int param_2)

{
  if (param_2 != 0) {
    param_1[0xd7] = param_2;
  }
                    /* WARNING: Could not recover jumptable at 0x800b2504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x144))(param_1,1);
  return;
}

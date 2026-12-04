// ===== 800f832c FUN_800f832c =====

void FUN_800f832c(undefined4 *param_1,int *param_2)

{
  *param_1 = param_2;
                    /* WARNING: Could not recover jumptable at 0x800f8340. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0xc))(param_2);
  return;
}

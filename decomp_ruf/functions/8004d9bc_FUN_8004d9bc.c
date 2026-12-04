// ===== 8004d9bc FUN_8004d9bc =====

void FUN_8004d9bc(float *param_1,undefined4 *param_2,float *param_3)

{
  if (param_2 == (undefined4 *)0x0) {
    param_2 = FUN_8004d970();
  }
  FUN_802541e4((double)*param_3,(double)param_3[1],(double)param_3[2],(float *)(param_2 + 10),
               (float *)(param_2 + 0x40),(float *)(param_2 + 0x47),param_1,param_1 + 1,param_1 + 2);
  return;
}

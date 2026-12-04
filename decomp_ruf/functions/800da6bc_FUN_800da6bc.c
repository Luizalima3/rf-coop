// ===== 800da6bc FUN_800da6bc =====

void FUN_800da6bc(int *param_1,int *param_2,int param_3)

{
  if (param_1 == param_2) {
    return;
  }
  if (8 < param_3) {
    return;
  }
  if (param_3 == 4) {
    if ((int *)param_1[0x46] == param_2) {
      param_1[0x46] = 0;
      return;
    }
    return;
  }
  if (3 < param_3) {
    if (param_3 != 8) {
      return;
    }
    if (param_1 == (int *)0xffffff80) {
      return;
    }
    param_1[0x26] = 0;
    return;
  }
  if (param_3 == 2) {
    if ((int *)param_1[0x47] == param_2) {
      param_1[0x47] = 0;
      return;
    }
    return;
  }
  if (1 < param_3) {
    if (param_1[0x46] == 0) {
      param_1[0x46] = (int)param_2;
                    /* WARNING: Could not recover jumptable at 0x800da76c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_2 + 0x7c))(param_2,param_1,1);
      return;
    }
    return;
  }
  if (param_3 < 1) {
    return;
  }
  if (param_1[0x47] == 0) {
    param_1[0x47] = (int)param_2;
                    /* WARNING: Could not recover jumptable at 0x800da728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_2 + 0x7c))(param_2,param_1,3);
    return;
  }
  return;
}

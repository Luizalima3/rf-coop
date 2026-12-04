// ===== 8020cb40 FUN_8020cb40 =====

void FUN_8020cb40(undefined4 *param_1,int param_2,int param_3)

{
  if (param_1[3] != -1) {
    FUN_8020c0f8((int)(param_1 + 1));
    if ((param_2 != -1) && (param_3 != -1)) {
      if (param_1[0x57] == 0) {
        return;
      }
      FUN_8020c6ec(param_1 + 0x52,param_2,param_3);
    }
    *param_1 = 0;
  }
  return;
}

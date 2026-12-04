// ===== 800b50cc FUN_800b50cc =====

void FUN_800b50cc(int *param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != -1) {
    FUN_80064c6c(param_1,param_2,param_3,param_4);
    *(undefined1 *)((int)param_1 + 0xebd) = 0;
    *(undefined1 *)(param_1 + 0x3af) = 0;
  }
  return;
}

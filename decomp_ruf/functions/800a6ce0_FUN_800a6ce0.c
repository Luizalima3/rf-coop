// ===== 800a6ce0 FUN_800a6ce0 =====

void FUN_800a6ce0(uint param_1,uint param_2,int param_3,char param_4)

{
  if (param_4 != '\0') {
    param_1 = param_1 & 0xffff7fff | 1 << param_3 + -1 & 0xffU;
  }
  FUN_800a6b80(param_1,param_2,param_3);
  return;
}

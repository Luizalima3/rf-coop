// ===== 8004b7f4 FUN_8004b7f4 =====

void FUN_8004b7f4(int param_1,uint param_2,uint param_3,uint param_4)

{
  FUN_80251f58(param_2 & 0xffff,param_3 & 0xffff,param_1,
               ((int)(param_4 ^ 1) >> 1) - ((param_4 ^ 1) & param_4) >> 0x1f,param_4 & 0xff);
  return;
}

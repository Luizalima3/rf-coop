// ===== 801404f8 FUN_801404f8 =====

short FUN_801404f8(int *param_1,int param_2,char param_3)

{
  return *(short *)(*param_1 + (param_2 - param_1[2]) * 0x1a + (param_3 + -1) * 2 + 0xe) + 2;
}

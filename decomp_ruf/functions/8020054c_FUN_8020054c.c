// ===== 8020054c FUN_8020054c =====

int * FUN_8020054c(int *param_1,int param_2)

{
  FUN_801970c0(param_1,6,5,0x3c);
  param_1[10] = (int)&DAT_803773c8;
  FUN_80161490(param_1 + 0xf);
  FUN_80190604(param_1 + 0x6a);
  FUN_801e6108(param_1 + 0x9c);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_801614cc(param_1 + 0xf);
  param_1[0x69] = param_2;
  return param_1;
}

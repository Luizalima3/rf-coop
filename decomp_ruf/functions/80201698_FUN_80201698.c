// ===== 80201698 FUN_80201698 =====

int * FUN_80201698(int *param_1,int param_2)

{
  FUN_801970c0(param_1,8,1,8);
  param_1[10] = (int)&DAT_80377408;
  FUN_801f0da4((int)(param_1 + 0x10));
  FUN_80161490(param_1 + 0x25);
  param_1[0xf] = param_2;
  return param_1;
}

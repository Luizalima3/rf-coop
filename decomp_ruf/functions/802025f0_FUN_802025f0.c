// ===== 802025f0 FUN_802025f0 =====

int * FUN_802025f0(int *param_1,int param_2)

{
  FUN_801970c0(param_1,2,2,4);
  param_1[10] = (int)&DAT_80377430;
  FUN_801f0da4((int)(param_1 + 0x10));
  FUN_80161490(param_1 + 0x25);
  param_1[0xf] = param_2;
  param_1[0xd] = 0;
  return param_1;
}

// ===== 802f8ebc FUN_802f8ebc =====

void FUN_802f8ebc(double param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  double dVar3;
  
  fVar2 = FLOAT_805775e4;
  uVar1 = DAT_80349e84;
  dVar3 = (double)FLOAT_805775e8;
  *(undefined2 *)((int)param_2 + 0x16) = 0;
  param_2[4] = uVar1;
  param_2[2] = fVar2;
  *(undefined1 *)(param_2 + 5) = 0x7f;
  param_2[3] = fVar2;
  param_2[1] = (float)(dVar3 * param_1);
  *param_2 = 0;
  return;
}

// ===== 802f8e78 FUN_802f8e78 =====

void FUN_802f8e78(undefined4 *param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = FLOAT_805775e4;
  uVar2 = DAT_80349e84;
  fVar1 = FLOAT_805775e8 * FLOAT_805775e0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = uVar2;
  param_1[2] = fVar3;
  *(undefined1 *)(param_1 + 5) = 0x7f;
  param_1[3] = fVar3;
  param_1[1] = fVar1;
  *param_1 = 0;
  return;
}

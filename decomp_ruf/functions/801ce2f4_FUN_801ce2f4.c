// ===== 801ce2f4 FUN_801ce2f4 =====

void FUN_801ce2f4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12)

{
  if ((param_11 == 5) && (param_12 == 1)) {
    *(undefined4 *)(param_9 + 0xd28) = 5;
    FUN_801cec94(param_9);
    return;
  }
  if ((param_11 == 4) && (param_12 == 1)) {
    FUN_801cefcc((double)(FLOAT_80575ea0 * *(float *)(param_9 + 0xdb0)),param_2,param_3,param_4,
                 param_5,param_6,param_7,param_8);
    return;
  }
  if (param_11 - 2U < 2) {
    *(undefined4 *)(param_9 + 0xd28) = 1;
    return;
  }
  return;
}

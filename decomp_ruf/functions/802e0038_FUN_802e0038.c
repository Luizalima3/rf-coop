// ===== 802e0038 FUN_802e0038 =====

void FUN_802e0038(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_8039ca98;
  uVar1 = DAT_8039cafc;
  param_1[1] = DAT_8039caf8;
  param_1[2] = uVar1;
  param_1[3] = PTR_LAB_8039cb00;
  *param_1 = &DAT_8039cb04;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0xffff;
  return;
}

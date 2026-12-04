// ===== 802ef5a4 FUN_802ef5a4 =====

void FUN_802ef5a4(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 4));
  *param_3 = *puVar1;
  param_3[1] = puVar1[1];
  param_3[2] = puVar1[2];
  param_3[3] = puVar1[3];
  param_3[4] = puVar1[4];
  param_3[5] = puVar1[5];
  param_3[6] = puVar1[6];
  param_3[7] = puVar1[7];
  return;
}

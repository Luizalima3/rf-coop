// ===== 802762ec FUN_802762ec =====

void FUN_802762ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 *param_12,
                 int param_13,int *param_14,int *param_15,undefined4 *param_16)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined4 in_stack_ffffffd8;
  
  uVar3 = FUN_802559fc();
  puVar1 = (undefined4 *)uVar3;
  iVar2 = 0;
  if (DAT_80571ac8 == 0) {
    FUN_80226610(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570da0,
                 puVar1,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    DAT_80571ac8 = 1;
  }
  if (param_14 == (int *)0x0) {
    *param_15 = -1;
  }
  else {
    *param_15 = *param_14;
  }
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -3;
    *param_11 = 0xffffffff;
  }
  else {
    *param_11 = *puVar1;
  }
  if (param_13 == 0) {
    iVar2 = -3;
  }
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    *param_12 = 0;
    *param_11 = 0xffffffff;
  }
  if (*param_15 < 0) {
    *param_16 = 0;
  }
  if (iVar2 != 0) {
    *puVar1 = 0;
    *param_14 = 0;
  }
  FUN_80255a48();
  return;
}

// ===== 8028e79c FUN_8028e79c =====

void FUN_8028e79c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if (*(int *)(param_9 + 0x108) != 0) {
    param_1 = (*DAT_8053d578)(2,param_9 + 8);
  }
  if (DAT_8053d5f0 == '\0') {
    DAT_8053d5f0 = '\0';
    FUN_8028ebe0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    DAT_8053d5f1 = 1;
    DAT_8053d5c0 = FUN_8028e824;
    FUN_8028d76c((int *)&DAT_8053d5b8,0,3000);
  }
  return;
}

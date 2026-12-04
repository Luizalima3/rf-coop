// ===== 8004190c FUN_8004190c =====

void FUN_8004190c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  if (DAT_8034f7f8 != 0) {
    param_1 = FUN_8024b04c(DAT_8034f7f8,0x3c);
  }
  if (DAT_8034f7fc != 0) {
    param_1 = FUN_8024b04c(DAT_8034f7fc,0x3c);
  }
  FUN_8004197c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_8034f7ec = 0;
  DAT_8034f7f0 = 0;
  FUN_80045d74();
  return;
}

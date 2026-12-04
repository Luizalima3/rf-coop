// ===== 80053204 FUN_80053204 =====

void FUN_80053204(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  
  FUN_80054098(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80053318();
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  DAT_805710ec = 0;
  FUN_8003d790(0);
  FUN_80057550(-0x7fc2d988);
  DAT_805710e0 = 0;
  DAT_805710e4 = 0;
  cVar1 = FUN_8003ced8();
  if (cVar1 == '\x01') {
    DAT_80571100 = 1;
    *(float *)(&DAT_803d19a4 + DAT_805710e0 * 0x6d0) = FLOAT_805722b0;
  }
  else {
    DAT_80571100 = 0;
    *(float *)(&DAT_803d19a4 + DAT_805710e0 * 0x6d0) = FLOAT_805722b4;
  }
  return;
}

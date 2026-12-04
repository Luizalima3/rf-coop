// ===== 80119b14 FUN_80119b14 =====

undefined4 * FUN_80119b14(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8016172c(param_1 + 6);
  FUN_80161490(param_1 + 0x3a);
  FUN_80161490(param_1 + 0x94);
  FUN_80163efc(param_1 + 0xef);
  fVar2 = FLOAT_805741cc;
  fVar1 = FLOAT_805741c8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = 0;
  param_1[0xfb] = 0;
  param_1[0xfa] = 0;
  param_1[0xfe] = 0xffffffff;
  param_1[0xff] = 0xffffffff;
  param_1[0x101] = 0;
  param_1[0xf7] = 1;
  param_1[0xf8] = fVar1;
  param_1[0xf9] = fVar2;
  return param_1;
}

// ===== 800c1254 FUN_800c1254 =====

undefined4 FUN_800c1254(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (param_1[0x44] != 0) {
    DAT_80499178 = (uint)(byte)(&DAT_8049f7d1)[(param_1[0x170] + -0x1f8) * 0x14];
    if (0xff < DAT_80499178) {
      DAT_80499178 = 0xff;
    }
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}

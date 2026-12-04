// ===== 80049984 FUN_80049984 =====

uint FUN_80049984(float *param_1)

{
  uint uVar1;
  
  if (param_1 == (float *)0x0) {
    uVar1 = 0x3c;
  }
  else {
    uVar1 = (uint)DAT_803c6240;
    DAT_803c6240 = DAT_803c6240 + 1;
    uVar1 = uVar1 * 3 + 0x1e;
    FUN_80254568(param_1,uVar1,0);
  }
  return uVar1;
}

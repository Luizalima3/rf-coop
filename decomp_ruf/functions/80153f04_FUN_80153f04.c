// ===== 80153f04 FUN_80153f04 =====

uint * FUN_80153f04(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = FUN_80153f74(param_1);
    *(undefined4 *)(&DAT_804bebd0 + uVar1 * 4) = 0;
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}

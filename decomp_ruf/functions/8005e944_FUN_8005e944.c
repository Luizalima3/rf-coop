// ===== 8005e944 FUN_8005e944 =====

undefined4 FUN_8005e944(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80572430;
  DAT_80571174 = 9;
  DAT_8057115c = 9;
  *(undefined4 *)(param_1 + 0xc) = 10;
  *(float *)(DAT_804863d8 + 0x948) = fVar1;
  return 1;
}

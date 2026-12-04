// ===== 802431fc FUN_802431fc =====

void FUN_802431fc(void)

{
  int *piVar1;
  
  piVar1 = DAT_805717e8;
  if (DAT_805717e8 != (int *)0x0) {
    DAT_805717e8 = (int *)DAT_805717e8[2];
  }
  while (piVar1 != (int *)0x0) {
    if (piVar1[3] != 0) {
      if ((code *)piVar1[4] != (code *)0x0) {
        (*(code *)piVar1[4])(piVar1);
      }
      FUN_80243434(piVar1);
      *piVar1 = (int)DAT_804e6380;
      DAT_804e6380 = piVar1;
      piVar1[3] = 0;
    }
    piVar1 = DAT_805717e8;
    if (DAT_805717e8 != (int *)0x0) {
      DAT_805717e8 = (int *)DAT_805717e8[2];
    }
  }
  return;
}

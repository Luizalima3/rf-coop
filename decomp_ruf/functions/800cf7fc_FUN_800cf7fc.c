// ===== 800cf7fc FUN_800cf7fc =====

void FUN_800cf7fc(void)

{
  int *piVar1;
  
  while (DAT_804b152c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_804b1524);
    if (piVar1[1] == 0) {
      FUN_8007aff0(&DAT_804b14d4,(int *)piVar1[4]);
    }
    else if (piVar1[1] == 1) {
      FUN_8007aff0(&DAT_804b14fc,(int *)piVar1[4]);
    }
    (**(code **)(*piVar1 + 0xc))(piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  return;
}

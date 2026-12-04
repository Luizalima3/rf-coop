// ===== 8023563c FUN_8023563c =====

undefined4 FUN_8023563c(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0x20400) {
    DAT_80571638 = param_1;
    return 1;
  }
  uVar1 = param_1 & 0xffffff;
  if ((((uVar1 == 0x62800) || (uVar1 == 0x23a00)) || (uVar1 == 0x53000)) || (uVar1 == 0xb5a01)) {
    return 0;
  }
  if ((uVar1 == 0x52000) && ((*(int *)(DAT_80571650 + 8) == 0x25 || (DAT_80571654 == FUN_8023757c)))
     ) {
    return 0;
  }
  DAT_805715d8 = DAT_805715d8 + 1;
  if (DAT_805715d8 == 2) {
    if (uVar1 == DAT_80571638) {
      DAT_80571638 = uVar1;
      return 1;
    }
    DAT_80571638 = uVar1;
    return 2;
  }
  DAT_80571638 = uVar1;
  if ((uVar1 == 0x31100) || (*(int *)(DAT_80571650 + 8) == 5)) {
    return 2;
  }
  return 3;
}

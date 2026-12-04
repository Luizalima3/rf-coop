// ===== 80036660 FUN_80036660 =====

void FUN_80036660(void)

{
  undefined4 uVar1;
  
  DAT_80570fc4 = 0;
  uVar1 = thunk_FUN_802391bc();
  switch(uVar1) {
  case 4:
    DAT_80570fc4 = 4;
    break;
  case 6:
    DAT_80570fc4 = 3;
    break;
  case 0xb:
    DAT_80570fc4 = 2;
    break;
  case 0xffffffff:
    DAT_80570fc4 = 1;
  }
  if (DAT_80570fc4 != 0) {
    DAT_80570fc8 = DAT_80570fc4;
  }
  return;
}

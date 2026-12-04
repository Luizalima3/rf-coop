// ===== 80262ec4 FUN_80262ec4 =====

void FUN_80262ec4(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 1) {
    if ((*param_2 == 0) || ((param_2[3] & 0x10U) != 0)) {
      FUN_8022c640(0x80000);
    }
    else {
      FUN_8022c6c0(0x80000);
    }
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      if (((*param_2 == 0) && (DAT_80500ab0 == 0)) || ((param_2[3] & 0x10U) != 0)) {
        FUN_8022c640(0x410000);
      }
      else {
        FUN_8022c6c0(0x410000);
      }
    }
  }
  else if (param_1 < 3) {
    iVar1 = FUN_8022c310(0x19);
    if ((iVar1 == 0) || ((param_2[3] & 0x10U) != 0)) {
      FUN_8022c640(0x40);
    }
    else {
      FUN_8022c6c0(0x40);
    }
  }
  return;
}

// ===== 800c6248 FUN_800c6248 =====

void FUN_800c6248(int param_1,int param_2)

{
  if (param_2 == 0x47) {
    FUN_8006d830(param_1,3);
  }
  else if (param_2 < 0x47) {
    if (param_2 == 0x45) {
      FUN_8006d830(param_1,1);
    }
    else if (param_2 < 0x45) {
      if (0x43 < param_2) {
        FUN_8006d830(param_1,0);
      }
    }
    else {
      FUN_8006d830(param_1,4);
    }
  }
  else if (param_2 == 0x49) {
    FUN_8006d830(param_1,0);
    FUN_8006d830(param_1,1);
    FUN_8006d830(param_1,4);
    FUN_8006d830(param_1,3);
  }
  else if (param_2 < 0x49) {
    FUN_8006d830(param_1,2);
  }
  return;
}

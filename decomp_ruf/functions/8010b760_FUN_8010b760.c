// ===== 8010b760 FUN_8010b760 =====

int FUN_8010b760(undefined4 param_1,int param_2)

{
  if (iRam8057114c != 6) {
    if (param_2 == 0x2730) {
      param_2 = 0x33fc;
    }
    if (param_2 == 0x2731) {
      param_2 = 0x33b2;
    }
    if (param_2 == 0x2732) {
      param_2 = 0x33fd;
    }
    if (param_2 == 0x2735) {
      param_2 = 0x3389;
    }
  }
  return param_2;
}

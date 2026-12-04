// ===== 800523b0 FUN_800523b0 =====

void FUN_800523b0(double param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 0) {
    uRam805710ba = 0;
    uRam805710b9 = 0;
    DAT_805710b8 = 0;
    uRam805710bb = 0xff;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 2) {
    uRam805710ba = 0xff;
    uRam805710b9 = 0xff;
    DAT_805710b8 = 0xff;
    uRam805710bb = 0xff;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 5) {
    DAT_805710c4 = 1;
    uRam805710bf = 0xff;
  }
  else if (param_2 == 1) {
    uRam805710ba = 0;
    uRam805710b9 = 0;
    DAT_805710b8 = 0;
    uRam805710bb = 0;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 3) {
    uRam805710ba = 0xff;
    uRam805710b9 = 0xff;
    DAT_805710b8 = 0xff;
    uRam805710bb = 0;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 6) {
    DAT_805710c4 = 1;
    uRam805710bf = 0;
  }
  else if (param_2 == 4) {
    uRam805710bb = 0;
    uRam805710ba = 0xff;
    uRam805710b9 = 0xff;
    DAT_805710b8 = 0xff;
    DAT_805710d4 = 0;
    DAT_805710c4 = 0;
  }
  else if (param_2 == 7) {
    DAT_805710c4 = 0;
  }
  FLOAT_805710b0 = (float)param_1;
  DAT_805710b4 = param_3;
  DAT_805706d0 = param_2;
  DAT_805710c8 = 0;
  return;
}

// ===== 800c6620 FUN_800c6620 =====

void FUN_800c6620(undefined4 param_1,undefined4 param_2,char param_3)

{
  switch(param_2) {
  case 0x3c:
    DAT_80499099 = param_3 + DAT_80499099;
    if (0x62 < DAT_80499099) {
      DAT_80499099 = 99;
    }
    return;
  case 0x3d:
    DAT_8049909a = param_3 + DAT_8049909a;
    if (0x62 < DAT_8049909a) {
      DAT_8049909a = 99;
    }
    break;
  case 0x3e:
    DAT_8049909b = param_3 + DAT_8049909b;
    if (0x62 < DAT_8049909b) {
      DAT_8049909b = 99;
    }
    return;
  case 0x3f:
    DAT_8049909c = param_3 + DAT_8049909c;
    if (0x62 < DAT_8049909c) {
      DAT_8049909c = 99;
    }
    return;
  case 0x40:
    DAT_804990a0 = param_3 + DAT_804990a0;
    return;
  case 0x41:
    DAT_804990a1 = param_3 + DAT_804990a1;
    return;
  case 0x42:
    DAT_804990a2 = param_3 + DAT_804990a2;
    return;
  case 0x43:
    DAT_804990a3 = param_3 + DAT_804990a3;
    return;
  default:
    return;
  }
  return;
}

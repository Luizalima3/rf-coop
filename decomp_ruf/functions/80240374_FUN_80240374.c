// ===== 80240374 FUN_80240374 =====

void FUN_80240374(char param_1)

{
  undefined1 local_8;
  byte local_7;
  
  if (DAT_800000cc == 2) {
    local_7 = 1;
    DAT_80571768 = 1;
    goto LAB_802403dc;
  }
  if (DAT_800000cc < 2) {
    if (DAT_800000cc == 0) {
      local_7 = 0;
      DAT_80571768 = 0;
      goto LAB_802403dc;
    }
    if (-1 < DAT_800000cc) goto LAB_802403b0;
  }
  else if (DAT_800000cc == 5) {
LAB_802403b0:
    local_7 = 2;
    DAT_80571768 = 2;
    goto LAB_802403dc;
  }
  local_7 = 0;
  DAT_80571768 = 0;
LAB_802403dc:
  local_7 = param_1 << 5 | local_7;
  local_8 = 1;
  FUN_8023fda4(0xe0,&local_8,2);
  FUN_8023f958();
  return;
}

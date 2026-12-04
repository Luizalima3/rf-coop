// ===== 8003e144 FUN_8003e144 =====

void FUN_8003e144(uint param_1,undefined1 *param_2)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  local_18 = *param_2;
  local_17 = param_2[1];
  local_16 = param_2[2];
  local_15 = param_2[3];
  FUN_802535e8(0,(uint *)&local_18);
  FUN_80253644(param_1,0xc);
  if (param_1 == 0) {
    FUN_802533f4(0,0xf,0xc,0xe,10);
    FUN_80253434(0,7,7,7,5);
  }
  else {
    FUN_802533f4(param_1,0xf,0xc,0xe,0);
    FUN_80253434(param_1,7,7,7,0);
  }
  FUN_80253474(param_1,0,0,0,1,0);
  FUN_802534cc(param_1,0,0,0,1,0);
  return;
}

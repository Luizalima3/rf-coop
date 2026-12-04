// ===== 801462d8 FUN_801462d8 =====

void FUN_801462d8(int *param_1)

{
  int iVar1;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_1[0x28f] != 0) {
    local_14 = FLOAT_805745d8;
    local_18 = FLOAT_805745d8;
    local_1c = FLOAT_805745d8;
    FUN_8019fbdc(param_1,&local_1c);
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_8015811c((int *)param_1[0x28f],&local_28);
  }
  iVar1 = param_1[0x289];
  if (iVar1 == 3) {
    if (param_1[0x44] != 0) {
      FUN_801428b4();
    }
  }
  else if (iVar1 < 3) {
    if (((1 < iVar1) && (iVar1 = FUN_801428f0(), iVar1 != 0)) && (param_1[0x40] == 0x32)) {
      (**(code **)(*param_1 + 0x54))((double)FLOAT_805745d0,param_1,0x33,1,0);
    }
  }
  else if ((iVar1 == 8) && (param_1[0x44] != 0)) {
    FUN_801428a4(7);
    if (param_1[0x28b] != 0) {
      FUN_800d6150(param_1[0x28b]);
      if (param_1[0x292] == 0) {
        param_1[0x292] = param_1[0x28b];
        FUN_800d612c(param_1[0x28b],param_1,0x15);
        param_1[0x28b] = 0;
      }
      else {
        (**(code **)(*(int *)param_1[0x28b] + 0x18))();
        param_1[0x28b] = 0;
      }
    }
    if ((int *)param_1[0x28f] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x28f]);
      param_1[0x28f] = 0;
    }
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
  }
  return;
}

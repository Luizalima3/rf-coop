// ===== 802f2f98 FUN_802f2f98 =====

void FUN_802f2f98(int *param_1,undefined2 *param_2)

{
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_1[5] == 3) {
      local_18 = *param_2;
      local_16 = param_2[1];
      local_14 = param_2[2];
    }
    else {
      local_18 = 0;
      local_16 = 0;
      local_14 = 0;
    }
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      FUN_80004338(*param_1 + 0xdc,(uint)&local_18,6);
      param_1[1] = param_1[1] | 0x40000;
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}

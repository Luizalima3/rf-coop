// ===== 802f2d28 FUN_802f2d28 =====

void FUN_802f2d28(int *param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_38 [32];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    iVar1 = param_1[5];
    if (iVar1 == 2) {
      FUN_8000443c((int)auStack_38,0,0x20);
      local_18 = 0x100;
      local_16 = 0;
      local_14 = 0;
      local_12 = 0;
    }
    else if (iVar1 < 2) {
      if (0 < iVar1) {
        FUN_8000443c((int)auStack_38,0,0x20);
        local_18 = 0x800;
        local_16 = 0;
        local_14 = 0;
        local_12 = 0;
      }
    }
    else if (iVar1 < 4) {
      FUN_80004338((uint)auStack_38,param_2,0x20);
      local_18 = *(undefined2 *)(param_2 + 0x20);
      local_16 = *(undefined2 *)(param_2 + 0x22);
      local_14 = *(undefined2 *)(param_2 + 0x24);
      local_12 = *(undefined2 *)(param_2 + 0x26);
    }
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      FUN_80004338(*param_1 + 0xa6,(uint)auStack_38,0x28);
      param_1[1] = param_1[1] | 0x8000;
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  return;
}

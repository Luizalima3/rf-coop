// ===== 802f2724 FUN_802f2724 =====

void FUN_802f2724(int *param_1)

{
  short local_38 [3];
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  
  FUN_8022c2b0();
  if (*param_1 == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (*param_1 == 0) {
      FUN_8022c2d8();
    }
    else {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + *(short *)(*param_1 + 0x94) * 0x60;
      *(undefined2 *)(*param_1 + 0x92) = *(undefined2 *)(param_1 + 2);
      *(undefined2 *)(*param_1 + 0x94) = 0;
      *(uint *)(*param_1 + 0x1c) = *(uint *)(*param_1 + 0x1c) | 0x100;
      FUN_8022c2d8();
    }
    local_38[0] = *(short *)((int)param_1 + 0x1e);
    local_38[1] = 0;
    local_38[2] = *(short *)(param_1 + 8);
    local_32 = 0;
    local_30 = *(undefined2 *)(param_1 + 9);
    local_2e = 0;
    local_2c = *(undefined2 *)((int)param_1 + 0x26);
    local_2a = 0;
    local_28 = *(undefined2 *)((int)param_1 + 0x2a);
    local_26 = 0;
    local_24 = *(undefined2 *)(param_1 + 0xb);
    local_22 = 0;
    local_20 = *(undefined2 *)(param_1 + 0xc);
    local_1e = 0;
    local_1c = *(undefined2 *)((int)param_1 + 0x32);
    local_1a = 0;
    local_18 = *(undefined2 *)((int)param_1 + 0x22);
    local_16 = 0;
    local_14 = *(undefined2 *)(param_1 + 10);
    local_12 = 0;
    local_10 = *(undefined2 *)((int)param_1 + 0x2e);
    local_e = 0;
    local_c = *(undefined2 *)(param_1 + 0xd);
    local_a = 0;
    FUN_802f3ff0(param_1,local_38,1);
    FUN_8022c2d8();
  }
  return;
}

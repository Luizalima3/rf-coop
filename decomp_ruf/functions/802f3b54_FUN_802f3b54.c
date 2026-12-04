// ===== 802f3b54 FUN_802f3b54 =====

void FUN_802f3b54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,uint param_10)

{
  undefined4 in_r10;
  undefined8 uVar1;
  undefined2 auStackY_4c [2];
  uint in_stack_ffffffb8;
  ushort local_44;
  ushort local_42;
  ushort local_40 [2];
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined2 local_28 [14];
  
  FUN_8022c2b0();
  if (*param_9 == 0) {
    FUN_8022c2d8();
  }
  else {
    if (param_10 == 0) {
      local_28[0] = 0;
      FUN_8022c2b0();
      if (*param_9 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_9 + 0x13c,(uint)local_28,0x14);
        param_9[1] = param_9[1] | 0x10000000;
        FUN_8022c2d8();
      }
    }
    else if (*(short *)(*param_9 + 0x13c) == 2) {
      uVar1 = FUN_8030e8c4(param_10,local_40,&local_42,&local_44,auStackY_4c + 3,auStackY_4c + 2);
      FUN_802f4534(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,2,
                   (uint)local_40[0],(uint)local_42,(uint)local_44,in_stack_ffffffb8 & 0xffff,
                   in_stack_ffffffb8 >> 0x10,in_r10,in_stack_ffffffb8);
    }
    else {
      local_3c = 2;
      local_3a = 0;
      local_38 = 0;
      local_36 = 0;
      local_34 = 0;
      FUN_8030e8c4(param_10,&uStack_32,&uStack_30,&uStack_2e,&uStack_2c,&uStack_2a);
      FUN_8022c2b0();
      if (*param_9 == 0) {
        FUN_8022c2d8();
      }
      else {
        FUN_80004338(*param_9 + 0x13c,(uint)&local_3c,0x14);
        param_9[1] = param_9[1] | 0x10000000;
        FUN_8022c2d8();
      }
    }
    FUN_8022c2d8();
  }
  return;
}

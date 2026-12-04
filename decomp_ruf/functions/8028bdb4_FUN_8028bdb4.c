// ===== 8028bdb4 FUN_8028bdb4 =====

undefined4
FUN_8028bdb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined2 *param_9)

{
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar1;
  undefined1 auStack_18 [4];
  undefined2 local_14;
  ushort local_12;
  ushort local_10;
  undefined1 local_d;
  
  local_d = 0;
  local_14 = *param_9;
  local_12 = param_9[1];
  local_10 = (ushort)DAT_80539ba7;
  DAT_80539ba6 = 2;
  uVar1 = FUN_8028c498(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_18,
                       (uint)DAT_80539ba7,&DAT_80539b88,(uint)local_12,in_r7,in_r8,in_r9,in_r10);
  FUN_8028c6a0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_18,
               &LAB_8028b820);
  return 1;
}

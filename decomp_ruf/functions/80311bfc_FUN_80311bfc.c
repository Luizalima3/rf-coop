// ===== 80311bfc FUN_80311bfc =====

void FUN_80311bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 extraout_r4;
  undefined *puVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  undefined4 in_stack_ffffffe8;
  
  puVar1 = &DAT_8039db8c;
  DAT_80571df8 = &DAT_8039d7a8;
  DAT_80571dfc = &DAT_8039db8c;
  DAT_80571e00 = &DAT_8039daf4;
  FUN_80233740((float *)&DAT_80563e28);
  FUN_80233740((float *)&DAT_80563e58);
  DAT_80563e88 = 0;
  DAT_80563e8c = 0;
  DAT_80563e90 = 0;
  DAT_80563e94 = 1;
  DAT_80563e98 = 0;
  DAT_80563e9c = FLOAT_80577870;
  DAT_80563ea0 = FLOAT_80577874;
  DAT_80563ea4 = FLOAT_80577870;
  DAT_80563ea8 = FLOAT_80577874;
  DAT_80563eb0 = FLOAT_80577870;
  DAT_80563eb4 = FLOAT_80577870;
  DAT_80563eb8 = FLOAT_80577870;
  DAT_80563ebc = FLOAT_80577870;
  DAT_80563ec2 = 0xff;
  DAT_80563ec1 = 0xff;
  DAT_80563ec0 = 0xff;
  DAT_80563ec3 = 0xff;
  DAT_80563ec6 = 0;
  DAT_80563ec5 = 0;
  DAT_80563ec4 = 0;
  DAT_80563ec7 = 0xff;
  uVar2 = FUN_803215ec((undefined4 *)&DAT_80563ee8);
  if (DAT_80571e04 == 0) {
    DAT_80571e04 = 1;
    FUN_80226610(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570f50,
                 extraout_r4,puVar1,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  DAT_80563ed8 = 0;
  DAT_8056feec = 0;
  DAT_8056ff3c = 0;
  FUN_802551b8(&DAT_80563ed8,FUN_803114cc,(undefined4 *)&DAT_80563ec8);
  return;
}

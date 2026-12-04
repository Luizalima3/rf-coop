// ===== 8003cd10 FUN_8003cd10 =====

void FUN_8003cd10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  uVar1 = FUN_80225d74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_80273694(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x70007,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_8023dc80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_80235088(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_802422a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80040f88();
  FUN_8003cce0();
  thunk_FUN_80040ca4();
  uVar1 = FUN_8004252c();
  uVar1 = FUN_8003cbb0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_8003a9e0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8003cc68(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800365dc();
  FUN_80043074(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8004b8b0();
  FUN_80035aec();
  FUN_80043cbc();
  uVar1 = FUN_80043e8c(1);
  FUN_80036cb0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_80038b94();
  uVar1 = FUN_800455e4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8004122c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800388b4();
  FUN_8003c1cc();
  return;
}

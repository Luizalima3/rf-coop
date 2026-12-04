// ===== 8010bda4 FUN_8010bda4 =====

undefined4
FUN_8010bda4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if ((iVar1 < 0) ||
     (iVar1 = FUN_800a6dcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           0x13,iVar1 + 10,in_r6,in_r7,in_r8,in_r9,in_r10), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_8010bd38();
    uVar2 = 1;
  }
  return uVar2;
}

// ===== 8004fa84 FUN_8004fa84 =====

void FUN_8004fa84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 in_stack_ffffffe8;
  
  DAT_803c6da8 = 0;
  DAT_80571098 = &DAT_803c6a80;
  DAT_803c6a8c = param_10;
  iRam8057109c = param_9;
  iVar1 = FUN_803053a8(-0x7fc39a30,param_10);
  uVar2 = FUN_8004f9ac(param_9);
  if ((int)uVar2 < iVar1) {
    FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsSoundLib_cpp_803364f8,0x65b,&DAT_8033652a,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffe8);
  }
  iVar1 = FUN_8022f550(&DAT_803c6a90,FUN_8004fa28,&DAT_80571098,0x803c7e10,0x1000,5,1);
  if (iVar1 == 0) {
    DAT_803c6da8 = 1;
  }
  else {
    FUN_8022fbb8(-0x7fc39570);
  }
  return;
}

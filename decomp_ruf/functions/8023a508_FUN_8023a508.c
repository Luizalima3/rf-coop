// ===== 8023a508 FUN_8023a508 =====

void FUN_8023a508(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  if (param_9 == 1) {
    DAT_804e5e90 = FUN_8023cac8();
  }
  else {
    DAT_804e5e90 = 0xffffffff;
  }
  iVar1 = FUN_802714e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s__shared2_test2_80387364,0x3f,0,FUN_8023a474,-0x7fb1a254,in_r8,in_r9,in_r10)
  ;
  if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
    (*DAT_80571660)(2,0);
  }
  return;
}

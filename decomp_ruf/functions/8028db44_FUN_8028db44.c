// ===== 8028db44 FUN_8028db44 =====

void FUN_8028db44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  
  FUN_802a6020(-0x7fa88c78,0);
  uVar2 = FUN_8028d7a0();
  uVar2 = FUN_8029703c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0,in_r6,
                       in_r7,in_r8,in_r9,in_r10);
  FUN_802974b8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,0,in_r6,in_r7,in_r8
               ,in_r9,in_r10);
  FUN_802903a4();
  cVar1 = FUN_8029407c();
  if (cVar1 == '\0') {
    DAT_8053d670 = (code *)&LAB_8028f764;
    FUN_8028d76c((int *)&DAT_8053d668,0,1000);
  }
  else {
    DAT_8053d666 = 1;
    DAT_8053d670 = FUN_8028dbf4;
    FUN_8028d76c((int *)&DAT_8053d668,0,5000);
  }
  return;
}

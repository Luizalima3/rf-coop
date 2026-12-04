// ===== 8005aa0c FUN_8005aa0c =====

void FUN_8005aa0c(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,int param_9,uint param_10)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined4 extraout_r4_01;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  FUN_8005b08c(param_9);
  FUN_80053ff4();
  puVar5 = &DAT_805710f4;
  if (DAT_805710f8 != 0) {
    puVar5 = &DAT_805706dc;
  }
  uVar4 = (uint)DAT_805723d0;
  local_15 = DAT_805723d3;
  local_18 = *puVar5;
  local_17 = puVar5[1];
  local_16 = puVar5[2];
  FUN_80051e9c((double)FLOAT_805723d4,&local_18);
  FUN_8005ab74(param_9,param_10,1);
  FUN_8005ab74(param_9,param_10,2);
  uVar3 = 4;
  FUN_8005ab74(param_9,param_10,4);
  if ((param_10 & 0x10) != 0) {
    uVar1 = FUN_80082730(0x10);
    if (uVar1 != 0) {
      FUN_8018a4e8(-0x7fb8e5a8);
    }
  }
  if (((param_10 & 0x40) != 0) && (uVar1 = FUN_80082730(0x40), uVar1 != 0)) {
    FUN_8017c288();
    FUN_800d875c();
    FUN_80044f70();
  }
  uVar6 = FUN_8004a4fc((float *)0x0);
  uVar2 = extraout_r4;
  if (*(int *)(param_9 + 0xbc) != 0) {
    uVar6 = FUN_8004eac0();
    uVar2 = extraout_r4_00;
  }
  if ((param_10 & 0x80) != 0) {
    uVar1 = FUN_80082730(0x80);
    if (uVar1 != 0) {
      uVar6 = FUN_8005ad9c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           uVar2,uVar3,uVar4,puVar5,in_r8,in_r9,in_r10);
      uVar2 = extraout_r4_01;
    }
  }
  if ((param_10 & 0x4000) != 0) {
    FUN_80097010(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,uVar2,
                 uVar3,uVar4,puVar5,in_r8,in_r9,in_r10);
  }
  return;
}

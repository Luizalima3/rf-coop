// ===== 8024cbdc FUN_8024cbdc =====

void FUN_8024cbdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ushort uVar1;
  undefined4 extraout_r4;
  char *pcVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  undefined4 in_stack_fffffff8;
  
  pcVar2 = s_01_59_06_8038dd34;
  uVar3 = FUN_8024ce10();
  if (DAT_80571930 != 1) {
    FUN_80226610(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b80,
                 extraout_r4,pcVar2,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
    FUN_8022c2b0();
    FUN_8022c2fc(7,FUN_8024ce60);
    FUN_8022c6c0(0x1000000);
    uVar1 = DAT_cc00500a;
    DAT_cc00500a = uVar1 & 0xff57 | 0x800;
    uVar1 = DAT_cc00500a;
    DAT_cc00500a = uVar1 & 0xff53;
    DAT_80571940 = 0;
    DAT_8057194c = 0;
    DAT_80571944 = 0;
    DAT_80571948 = 0;
    DAT_80571930 = 1;
    FUN_8022c2d8();
  }
  return;
}

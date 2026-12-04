// ===== 80232774 FUN_80232774 =====

void FUN_80232774(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 in_r6;
  int iVar3;
  undefined4 in_r7;
  code *pcVar4;
  undefined4 in_r8;
  uint uVar5;
  undefined4 in_r9;
  undefined4 uVar6;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined4 in_stack_fffffec8;
  int iStack_120;
  uint auStack_11c [7];
  undefined1 auStack_100 [252];
  
  DAT_8057158c = 0;
  DAT_80571588 = 0;
  DAT_80571580 = 0;
  DAT_8057157c = 1;
  iVar2 = FUN_802de0e8();
  if (iVar2 == 0) {
    iVar2 = FUN_802de330(0,(uint)auStack_100);
    if ((iVar2 != -0x3f9) && (iVar2 == 0)) {
      iVar2 = FUN_802325ac(auStack_100,&iStack_120,(int *)auStack_11c);
      param_1 = extraout_f1;
    }
    if (((iVar2 == 0) && (iStack_120 != 0)) && (iStack_120 == 1)) {
      if (auStack_11c[0] == 0) {
        FUN_802285e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_OSPlayTime_c_80386c54,0x307,s_Expired_80570aa8,in_r6,in_r7,in_r8,in_r9,in_r10
                     ,in_stack_fffffec8);
      }
      FUN_8022671c((undefined4 *)&DAT_804e1000);
      uVar6 = 0;
      uVar1 = DAT_800000f8 >> 2;
      uVar5 = auStack_11c[0] + 1;
      pcVar4 = FUN_80232490;
      iVar2 = (int)((ulonglong)uVar5 * (ulonglong)uVar1 >> 0x20) +
              (0xfffffffe < auStack_11c[0]) * uVar1;
      iVar3 = uVar5 * uVar1;
      uVar7 = FUN_8022697c(&DAT_804e1000,iVar2,iVar2,iVar3,FUN_80232490);
      DAT_80571588 = DAT_804e1008;
      DAT_8057158c = DAT_804e100c;
      FUN_80228554(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_PlayTime___d_seconds_left_80386c64,auStack_11c[0],DAT_804e100c,iVar3,pcVar4,
                   uVar5,uVar6,in_r10,in_stack_fffffec8);
    }
  }
  FUN_802de13c();
  return;
}

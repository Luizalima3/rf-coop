// ===== 8020a20c FUN_8020a20c =====

void FUN_8020a20c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  wchar_t *pwVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar2;
  undefined1 auStackY_20c [4];
  undefined4 in_stack_fffffdf8;
  
  thunk_FUN_80212554(1);
  DAT_80571124 = FUN_8003c20c();
  uVar2 = FUN_80035b6c((-DAT_80571124 | DAT_80571124) >> 0x1f);
  if ((param_9 & 4) == 0) {
    if ((param_9 & 8) == 0) {
      pwVar1 = FUN_801412f8(0x12,0x26,(int *)0x0);
      FUN_801f8638(DAT_805713f0,(int)pwVar1,-1);
      FUN_801f89b0(DAT_805713f0,0);
      DAT_805709f4 = 3;
      FUN_80209b40(9,0xd,0xd);
    }
    else {
      pwVar1 = FUN_801412f8(0x12,0x17,(int *)0x0);
      FUN_801f8638(DAT_805713f0,(int)pwVar1,-1);
      DAT_805709f4 = 4;
      FUN_80209b40(8,0xb,0xd);
    }
  }
  else {
    pwVar1 = FUN_801412f8(0x12,0x14,(int *)0x0);
    FUN_8025e640(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(auStackY_20c + 4),0x100,(ushort *)pwVar1,2,in_r7,in_r8,in_r9,in_r10,
                 in_stack_fffffdf8);
    FUN_801f8638(DAT_805713f0,(int)(auStackY_20c + 4),-1);
    DAT_805709f4 = 4;
    FUN_80209b40(8,0xb,0xd);
  }
  return;
}

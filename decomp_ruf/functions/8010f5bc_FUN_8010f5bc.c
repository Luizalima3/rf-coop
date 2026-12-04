// ===== 8010f5bc FUN_8010f5bc =====

uint FUN_8010f5bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_800a6fcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0xc,
                       FUN_8010f0c4,1,param_10,in_r8,in_r9,in_r10,in_stack_fffffff8);
  if (iVar1 == 0) {
    uVar2 = FUN_800a6fcc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0xd,
                         FUN_8010f124,0,param_10,in_r8,in_r9,in_r10,in_stack_fffffff8);
    uVar2 = (-uVar2 | uVar2) >> 0x1f;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

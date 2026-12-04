// ===== 8010bea8 FUN_8010bea8 =====

uint FUN_8010bea8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  uVar1 = FUN_800a7460();
  uVar2 = extraout_f1;
  uVar1 = FUN_800a51f8(1,uVar1);
  uVar1 = FUN_800a6fcc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x15,
                       &LAB_8010ba00,1,uVar1,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return (-uVar1 | uVar1) >> 0x1f;
}

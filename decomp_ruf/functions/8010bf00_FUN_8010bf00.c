// ===== 8010bf00 FUN_8010bf00 =====

uint FUN_8010bf00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_fffffff8;
  
  iVar1 = FUN_800a7488();
  uVar2 = FUN_800a7228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,0x16,
                       &LAB_8010ba28,1,iVar1,in_r8,in_r9,in_r10,in_stack_fffffff8);
  return (-uVar2 | uVar2) >> 0x1f;
}

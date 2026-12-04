// ===== 80267074 FUN_80267074 =====

void FUN_80267074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  char acStackY_1c [4];
  uint in_stack_ffffffe8;
  
  while( true ) {
    cVar1 = *param_9;
    param_9 = param_9 + 1;
    if (cVar1 == '\0') break;
    uVar2 = FUN_80268310();
    in_stack_ffffffe8 = CONCAT13(cVar1,(int3)in_stack_ffffffe8) & 0xff00ffff;
    uVar3 = FUN_80268304(0);
    FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,acStackY_1c + 4,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8
                );
    FUN_80268304(uVar2);
  }
  return;
}

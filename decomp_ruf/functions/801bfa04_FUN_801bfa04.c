// ===== 801bfa04 FUN_801bfa04 =====

void FUN_801bfa04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(2);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,param_10,1,0,
               0xffffffff,in_r8,in_r9,in_r10);
  thunk_FUN_80045be0((int)piVar3);
  *(int **)(&DAT_804dc608 + param_9 * 8) = piVar3;
  *(int *)(&DAT_804dc60c + param_9 * 8) = param_10;
  return;
}

// ===== 80037b5c FUN_80037b5c =====

void FUN_80037b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint auStack_48 [17];
  
  FUN_8027293c(auStack_48);
  iVar1 = FUN_8027287c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_48);
  if (param_9 != (int *)0x0) {
    *param_9 = iVar1;
  }
  return;
}

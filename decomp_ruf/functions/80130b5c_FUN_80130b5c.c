// ===== 80130b5c FUN_80130b5c =====

void FUN_80130b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_80130bd4(param_9,param_10,iVar2);
    if (iVar1 != 0) {
      FUN_800ff574(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}

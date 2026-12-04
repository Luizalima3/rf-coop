// ===== 80193a00 FUN_80193a00 =====

void FUN_80193a00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10)

{
  int iVar1;
  
  if ((*(int *)(param_9 + 0xc) != 0) &&
     (iVar1 = FUN_800fe848(*(int *)(param_9 + 0xc),param_10,(char *)0x0), iVar1 != 0)) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}

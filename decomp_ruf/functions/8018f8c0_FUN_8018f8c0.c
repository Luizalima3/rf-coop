// ===== 8018f8c0 FUN_8018f8c0 =====

void FUN_8018f8c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 1;
  iVar1 = param_9;
  do {
    if (param_10 == *(int *)(iVar1 + 0x9c)) {
      iVar2 = FUN_80190050(param_9,*(int *)(iVar1 + 8));
      if (iVar2 != 0) {
        param_1 = FUN_8018f214(param_9,*(undefined4 *)(iVar1 + 8),*(int *)(iVar1 + 0xac));
      }
      iVar2 = ((int)~(*(int *)(iVar1 + 0x9c) - 1U | 1U - *(int *)(iVar1 + 0x9c)) >> 0x1f) + 4;
      if (iVar2 != -1) {
        param_1 = FUN_8018fb18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,iVar3,iVar2,1,0);
      }
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar3 < 4);
  return;
}

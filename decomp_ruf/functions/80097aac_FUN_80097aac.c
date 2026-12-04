// ===== 80097aac FUN_80097aac =====

void FUN_80097aac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_8009a64c(param_9,1);
  iVar1 = 0;
  do {
    FUN_8014db70(iVar1,1,0x21);
    FUN_8014db70(iVar1,2,0x21);
    FUN_8014db70(iVar1,3,0x21);
    uVar2 = FUN_8014db70(iVar1,4,1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  FUN_800a730c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x22);
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x10) = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x4c) + 0x48) = 1;
  FUN_8009a64c(param_9,0);
  return;
}

// ===== 801bc4a4 FUN_801bc4a4 =====

void FUN_801bc4a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_801bc40c(param_9);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801bc40c(param_9);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  iVar1 = FUN_801c09d4(DAT_80571398,0);
  uVar2 = FUN_8014b838(*(int *)(param_9 + 0x1c) + 0x44c,iVar1);
  FUN_801bdc30(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x28));
  return;
}

// ===== 800f7c84 FUN_800f7c84 =====

undefined4
FUN_800f7c84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  double dVar4;
  
  uVar2 = 0;
  uVar3 = FUN_801e6900();
  FUN_801e5998(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*(int *)(param_9 + 0x10) != 0) {
    iVar1 = FUN_80059e38();
    if ((iVar1 != 0) &&
       (iVar1 = (**(code **)(*(int *)(*(int *)(param_9 + 0x10) + 0x40) + 0x10))(), iVar1 == 0)) {
      (**(code **)(*(int *)(*(int *)(param_9 + 0x10) + 0x40) + 0x14))();
      iVar1 = *(int *)(param_9 + 0x10);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x40) + 8))(iVar1,1);
      }
      dVar4 = (double)FLOAT_80573be0;
      *(undefined4 *)(param_9 + 0x10) = 0;
      FUN_80059c9c(dVar4,(double)FLOAT_80573be4);
    }
    if (*(int *)(param_9 + 0x10) != 0) {
      (**(code **)(*(int *)(*(int *)(param_9 + 0x10) + 0x40) + 0x18))();
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ===== 802bf164 FUN_802bf164 =====

undefined4 FUN_802bf164(undefined8 param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r8;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = (**(code **)(*param_3 + 0x58))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_3 + 0x5c))(param_1,param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
      if (iVar1 != 0) {
        (**(code **)(*param_3 + 0x28))(param_3,param_4,0);
        (**(code **)(*param_3 + 0x30))(param_3);
        uVar2 = (**(code **)(*param_3 + 0x20))(param_3);
        (**(code **)(*(int *)param_3[10] + 0x34))((int *)param_3[10],uVar2,2,in_r8);
      }
    }
    else {
      iVar1 = (**(code **)(*param_3 + 0x24))(param_3,param_4);
      if (iVar1 == 0) {
        (**(code **)(*param_3 + 0x28))(param_3,param_4,1);
        (**(code **)(*param_3 + 0x2c))(param_3);
        uVar3 = (**(code **)(*param_3 + 0x20))(param_3);
        (**(code **)(*(int *)param_3[10] + 0x34))((int *)param_3[10],uVar3,1,in_r8);
      }
      else {
        (**(code **)(*param_3 + 0x38))(param_1,param_2,param_3);
        uVar3 = (**(code **)(*param_3 + 0x20))(param_3);
        (**(code **)(*(int *)param_3[10] + 0x34))((int *)param_3[10],uVar3,3,in_r8);
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}

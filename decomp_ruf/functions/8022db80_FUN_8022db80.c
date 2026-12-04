// ===== 8022db80 FUN_8022db80 =====

undefined4
FUN_8022db80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18 [5];
  
  iVar1 = FUN_80239710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 2) {
    if (((param_9 == 1) && (uVar3 = FUN_8022eaa0(local_18), uVar3 != 0)) && (local_18[0] == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 3;
  }
  return uVar2;
}

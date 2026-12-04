// ===== 80058d20 FUN_80058d20 =====

undefined4
FUN_80058d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_9 + param_10 * 0x14);
  iVar1 = piVar5[3];
  piVar5[3] = iVar1 + 1;
  if (iVar1 + 1 < 2) {
    if (piVar5[1] == 0) {
      piVar3 = (int *)FUN_800ce4c0(param_10);
      piVar4 = (int *)FUN_8005885c();
      iVar1 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,
                           *piVar3,1,0,0xffffffff);
      *piVar5 = iVar1;
      uVar2 = FUN_80058e84(param_9,iVar1,param_10);
    }
    else {
      if ((param_11 != piVar5[4]) && (param_11 == 0)) {
        piVar5[4] = 0;
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

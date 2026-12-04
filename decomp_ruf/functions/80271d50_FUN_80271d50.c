// ===== 80271d50 FUN_80271d50 =====

int FUN_80271d50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else if (*(char *)((int)param_9 + 0x8a) == '\x01') {
    *(undefined4 *)(param_11 + 4) = param_10;
    *(undefined4 **)(param_11 + 8) = param_9;
    iVar2 = FUN_8026eb68(*param_9,FUN_80271dd8,param_11);
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  else {
    iVar2 = -8;
  }
  return iVar2;
}

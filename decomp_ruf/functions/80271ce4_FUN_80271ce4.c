// ===== 80271ce4 FUN_80271ce4 =====

int FUN_80271ce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else if (*(char *)((int)param_9 + 0x8a) == '\x01') {
    iVar2 = thunk_FUN_8026f7d8(*param_9);
    if (iVar2 == 0) {
      *(undefined1 *)((int)param_9 + 0x8a) = 2;
    }
    iVar2 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  else {
    iVar2 = -8;
  }
  return iVar2;
}

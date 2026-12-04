// ===== 80271308 FUN_80271308 =====

void FUN_80271308(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 int param_13)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  uVar1 = FUN_802721a4();
  if (uVar1 != 0) {
    *(undefined4 *)(param_13 + 4) = param_12;
    uVar3 = 0xffffffff;
    if (param_11 == 1) {
      uVar3 = 1;
    }
    else if (param_11 < 1) {
      if (-1 < param_11) {
        uVar3 = 0;
      }
    }
    else if (param_11 < 3) {
      uVar3 = 2;
    }
    iVar2 = FUN_8026e950(*(undefined4 *)((ulonglong)uVar4 >> 0x20),(int)uVar4,uVar3,FUN_80272990,
                         param_13);
    FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  FUN_80255a58();
  return;
}

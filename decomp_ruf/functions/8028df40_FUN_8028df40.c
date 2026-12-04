// ===== 8028df40 FUN_8028df40 =====

void FUN_8028df40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar2;
  int *piVar1;
  undefined4 extraout_r4;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80297d20();
  uVar3 = extraout_r4;
  bVar2 = FUN_80297640();
  if (bVar2 == 0) {
    if (DAT_8053d580 == 0) {
      FUN_802979f4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8053d578,uVar3
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  else {
    FUN_80297650(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar2,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    (*DAT_8053d578)(4,0);
    piVar1 = FUN_8028a0d4(0x110);
    if (piVar1 != (int *)0x0) {
      *(undefined2 *)piVar1 = 0x207;
      FUN_8028d750((int)piVar1);
    }
  }
  return;
}

// ===== 80236cc4 FUN_80236cc4 =====

int * FUN_80236cc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  int *piVar2;
  bool bVar3;
  undefined8 uVar4;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  piVar2 = (int *)FUN_8022c2d8();
  puVar1 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar3 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar3;
  }
  else if (param_9 == 0x20) {
    bVar3 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar3;
  }
  else if ((param_9 & 1) == 0) {
    uVar4 = FUN_80234fd0(0x27,0,0);
    bVar3 = FUN_8023bff4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    piVar2 = (int *)(uint)bVar3;
  }
  else {
    DAT_805715d8 = 0;
    if (DAT_805715d0 == 0) {
      bVar3 = false;
    }
    else {
      DAT_805715d4 = 0;
      DAT_805715d0 = 0;
      DAT_80571650 = &DAT_804e5b60;
      *(undefined4 *)(puVar1 + 0xc) = 10;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
      }
      if (DAT_80571640 != (code *)0x0) {
        param_1 = (*DAT_80571640)(0,puVar1);
      }
      piVar2 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      bVar3 = true;
    }
    if (!bVar3) {
      *(undefined4 *)(DAT_80571650 + 0xc) = 1;
      piVar2 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return piVar2;
}

// ===== 80235fac FUN_80235fac =====

int * FUN_80235fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  int *piVar2;
  bool bVar4;
  uint uVar3;
  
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
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar4;
  }
  else if (param_9 == 0x20) {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar2 = (int *)(uint)bVar4;
  }
  else if ((param_9 & 2) == 0) {
    DAT_805715d8 = 0;
    if ((((((DAT_80571644 == 4) || (DAT_80571644 == 5)) || (DAT_80571644 == 0xd)) ||
         ((DAT_80571644 == 0x21 || (DAT_80571644 == 0x22)))) ||
        ((DAT_80571644 == 0x29 || ((DAT_80571644 == 0x2a || (DAT_80571644 == 0xf)))))) ||
       (DAT_80571644 == 0x25)) {
      DAT_80571634 = 1;
    }
    if (DAT_805715d0 == 0) {
      bVar4 = false;
    }
    else {
      DAT_805715d4 = 2;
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
      bVar4 = true;
    }
    if (!bVar4) {
      piVar2 = (int *)0x1;
      *(undefined4 *)(DAT_80571650 + 0xc) = 0xb;
      DAT_80571630 = 1;
      if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
        DAT_805715e4 = 1;
        FUN_8022671c((undefined4 *)&DAT_804e5bc0);
        uVar3 = FUN_802302b4();
        piVar2 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar3,0,(DAT_800000f8 / 4000) * 100,
                                     &LAB_80237c5c);
      }
    }
  }
  else {
    bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
    piVar2 = (int *)(uint)bVar4;
  }
  return piVar2;
}

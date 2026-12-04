// ===== 802354dc FUN_802354dc =====

int * FUN_802354dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  undefined4 extraout_r4;
  
  uVar2 = FUN_8023a81c();
  if (uVar2 == 0) {
    *(undefined4 *)(DAT_80571650 + 0xc) = 0xffffffff;
    puVar1 = DAT_80571650;
    if (param_9 == 0x10) {
      bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568
                           ,FUN_80235600);
      piVar3 = (int *)(uint)bVar4;
    }
    else if (param_9 == 0x20) {
      bVar4 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569
                           ,FUN_80235600);
      piVar3 = (int *)(uint)bVar4;
    }
    else {
      DAT_805715cc = 1;
      DAT_80571650 = &DAT_804e5b60;
      if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
        param_1 = (**(code **)(puVar1 + 0x28))(0xffffffff,puVar1);
      }
      if (DAT_805715d0 != 0) {
        DAT_805715d0 = 0;
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar1);
        }
      }
      piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  else {
    FUN_8022671c((undefined4 *)&DAT_804e5b90);
    piVar3 = (int *)FUN_8022697c(&DAT_804e5b90,extraout_r4,0,1,&LAB_802354d8);
  }
  return piVar3;
}

// ===== 802f4890 FUN_802f4890 =====

void FUN_802f4890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined8 uVar6;
  int *local_58;
  undefined4 *local_54;
  int *local_50;
  int *local_4c [19];
  
  uVar6 = FUN_802559e0();
  piVar1 = (int *)((ulonglong)uVar6 >> 0x20);
  FUN_8022c2b0();
  FUN_8022c2b0();
  if (piVar1[6] != 0) {
    while (piVar1[6] != 0) {
      piVar3 = (int *)piVar1[7];
      piVar5 = piVar3 + -0x10;
      if ((code *)piVar3[-2] != (code *)0x0) {
        (*(code *)piVar3[-2])(piVar5,1,piVar3[-1]);
      }
      if (DAT_80571d78 == '\0') {
        DAT_8054837c = 0;
        DAT_80548380 = &DAT_80548380;
        DAT_80548384 = &DAT_80548380;
        DAT_80548388 = 0;
        DAT_8054838c = &DAT_8054838c;
        DAT_80548390 = &DAT_8054838c;
        DAT_80548394 = 0;
        DAT_80548398 = &DAT_80548398;
        DAT_8054839c = &DAT_80548398;
        DAT_805483a0 = 0;
        FUN_802551b8(&DAT_8054837c,FUN_802f475c,(undefined4 *)&DAT_80548370);
        DAT_80571d78 = '\x01';
      }
      FUN_8022c2b0();
      if ((int *)*piVar5 != (int *)0x0) {
        FUN_802434b8((int *)*piVar5);
      }
      FUN_802f1c60((int)piVar5,-1);
      FUN_8022c2b0();
      if (*(char *)((int)piVar3 + -0x23) == '\0') {
        FUN_802debd0(&DAT_8054837c,piVar3);
      }
      else {
        FUN_802debd0(&DAT_80548394,piVar3);
      }
      local_54 = &DAT_8054838c;
      FUN_802deba4(&DAT_80548388,(int *)&local_54,piVar3);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
  }
  if (piVar1[3] == 0) {
    FUN_8022c2d8();
    puVar4 = (undefined4 *)0x0;
  }
  else {
    piVar3 = (int *)piVar1[4];
    local_50 = piVar3;
    FUN_802deab0(piVar1 + 3,&local_50);
    puVar4 = (undefined4 *)0x0;
    if (piVar3 + -0x10 != (int *)0x0) {
      puVar4 = (undefined4 *)FUN_802f1c1c(piVar3 + -0x10);
    }
    local_4c[0] = piVar1 + 1;
    FUN_802deba4(piVar1,(int *)local_4c,piVar3);
    FUN_8022c2d8();
  }
  if (puVar4 == (undefined4 *)0x0) {
    FUN_8022c2d8();
  }
  else {
    iVar2 = FUN_80243534((int)uVar6,FUN_802f258c,(int)puVar4);
    if (iVar2 == 0) {
      FUN_802f1c60((int)puVar4,-1);
      FUN_8022c2b0();
      if (*(char *)((int)puVar4 + 0x1d) == '\0') {
        FUN_802debd0(piVar1,puVar4 + 0x10);
      }
      else {
        FUN_802debd0(piVar1 + 6,puVar4 + 0x10);
      }
      local_58 = piVar1 + 4;
      FUN_802deba4(piVar1 + 3,(int *)&local_58,puVar4 + 0x10);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
    else {
      FUN_802f3fc4(puVar4,iVar2);
      puVar4[0xe] = param_3;
      puVar4[0xf] = param_4;
      FUN_8022c2d8();
    }
  }
  FUN_80255a2c();
  return;
}

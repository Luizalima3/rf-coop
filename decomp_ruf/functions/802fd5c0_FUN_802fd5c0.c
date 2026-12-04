// ===== 802fd5c0 FUN_802fd5c0 =====

void FUN_802fd5c0(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  
  uVar9 = FUN_80255a00();
  piVar1 = (int *)((ulonglong)uVar9 >> 0x20);
  piVar6 = (int *)uVar9;
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  if (*(char *)((int)piVar1 + 0xe9) != '\0') {
    piVar7 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar7 = piVar1 + 0x37;
    }
    puVar2 = FUN_80306860();
    FUN_80306c94((int)puVar2,piVar7);
    *(undefined1 *)((int)piVar1 + 0xe9) = 0;
  }
  if (*(char *)(piVar1 + 0x3a) != '\0') {
    piVar7 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar7 = piVar1 + 0x34;
    }
    piVar3 = FUN_802f85a0();
    thunk_FUN_802debd0(piVar3,piVar7);
    *(undefined1 *)(piVar1 + 0x3a) = 0;
  }
  iVar8 = 0;
  piVar7 = piVar1;
  do {
    puVar2 = FUN_80306860();
    FUN_8022d56c((int *)(puVar2 + 0x354));
    if (iVar8 < 0x10) {
      iVar4 = piVar7[0x47];
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 == 0) {
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
    }
    else {
      FUN_802ff138(iVar4);
      (**(code **)(*(int *)piVar1[0x44] + 0x10))((int *)piVar1[0x44],piVar7[0x47]);
      piVar7[0x47] = 0;
      puVar2 = FUN_80306860();
      FUN_8022d648((int *)(puVar2 + 0x354));
    }
    iVar8 = iVar8 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar8 < 0x10);
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  FUN_802fd4a0((int)piVar1,param_4,param_5);
  uVar10 = FUN_8022c2b0();
  iVar8 = 0;
  uVar5 = param_3;
  while( true ) {
    if (uVar5 == 0) break;
    if ((uVar5 & 1) != 0) {
      iVar8 = iVar8 + 1;
    }
    uVar5 = uVar5 >> 1;
  }
  iVar4 = (**(code **)(*piVar6 + 0x14))(piVar6,(int)uVar10);
  if (iVar4 < iVar8) {
    FUN_8022c2d8();
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  else {
    iVar8 = 0;
    piVar7 = piVar1;
    while( true ) {
      if (param_3 == 0) break;
      if ((param_3 & 1) != 0) {
        iVar4 = (**(code **)(*piVar6 + 0xc))(piVar6,piVar1);
        puVar2 = FUN_80306860();
        FUN_8022d56c((int *)(puVar2 + 0x354));
        if (iVar8 < 0x10) {
          piVar7[0x47] = iVar4;
          FUN_802fedc4(iVar4,(char)iVar8);
          puVar2 = FUN_80306860();
          FUN_8022d648((int *)(puVar2 + 0x354));
        }
        else {
          puVar2 = FUN_80306860();
          FUN_8022d648((int *)(puVar2 + 0x354));
        }
      }
      param_3 = param_3 >> 1;
      piVar7 = piVar7 + 1;
      iVar8 = iVar8 + 1;
    }
    FUN_8022c2d8();
    piVar7 = piVar1;
    if (piVar1 != (int *)0x0) {
      piVar7 = piVar1 + 0x34;
    }
    piVar3 = FUN_802f85a0();
    FUN_802f8684(piVar3,piVar7);
    piVar1[0x44] = (int)piVar6;
    *(undefined1 *)(piVar1 + 0x3a) = 1;
    puVar2 = FUN_80306860();
    FUN_8022d648((int *)(puVar2 + 0x354));
  }
  FUN_80255a4c();
  return;
}

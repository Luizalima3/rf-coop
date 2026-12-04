// ===== 80307c78 FUN_80307c78 =====

void FUN_80307c78(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a08();
  piVar2 = (int *)((ulonglong)uVar7 >> 0x20);
  puVar3 = FUN_80306860();
  FUN_8022d56c((int *)(puVar3 + 0x354));
  if (*(char *)(piVar2 + 0x47) != '\0') {
    (**(code **)(*piVar2 + 0x10))(piVar2);
    puVar3 = FUN_80306860();
    FUN_8022d56c((int *)(puVar3 + 0x354));
    if (*(char *)(piVar2 + 0x47) == '\0') {
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
    }
    else {
      piVar2[0x208] = 0;
      FUN_802fabdc(piVar2 + 0x67,piVar2 + 0x68,0x680);
      *(undefined1 *)(piVar2 + 0x47) = 0;
      puVar3 = FUN_80306860();
      FUN_8022d648((int *)(puVar3 + 0x354));
    }
  }
  FUN_803085c0((int)piVar2);
  iVar6 = 0x10;
  if (param_3 < 0x11) {
    iVar6 = param_3;
  }
  piVar2[0x20b] = iVar6;
  iVar6 = 0;
  piVar5 = piVar2;
  while( true ) {
    if (param_4 == 0) break;
    if ((param_4 & 1) != 0) {
      if (7 < iVar6) break;
      *(undefined1 *)(piVar5 + 0x2dd) = 1;
    }
    param_4 = param_4 >> 1;
    piVar5 = piVar5 + 0xe;
    iVar6 = iVar6 + 1;
  }
  iVar4 = 8;
  if (iVar6 < 9) {
    iVar4 = iVar6;
  }
  piVar2[0x20a] = iVar4;
  if (iVar4 == 0) {
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
  else {
    piVar2[0x20c] = param_5;
    piVar2[0x208] = (int)uVar7;
    FUN_8022c2b0();
    if (0 < piVar2[0x20b]) {
      iVar6 = 0;
      piVar5 = piVar2;
LAB_80307e1c:
      if (iVar6 < piVar2[0x20b]) {
        iVar4 = FUN_80306ec4((int *)piVar2[0x208]);
        if (iVar4 != 0) goto LAB_80307e10;
        piVar5 = piVar2;
        for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
          FUN_80306fa8((int *)piVar2[0x208],piVar5[0x20d]);
          piVar5[0x20d] = 0;
          piVar5 = piVar5 + 0xd;
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_8022c2d8();
        puVar3 = FUN_80306860();
        FUN_8022d648((int *)(puVar3 + 0x354));
        goto LAB_80307e78;
      }
      *(undefined1 *)((int)piVar2 + 299) = 1;
    }
    FUN_8022c2d8();
    *(undefined1 *)(piVar2 + 0x47) = 1;
    puVar3 = FUN_80306860();
    FUN_8022d648((int *)(puVar3 + 0x354));
  }
LAB_80307e78:
  FUN_80255a54();
  return;
LAB_80307e10:
  piVar5[0x20d] = iVar4;
  piVar5 = piVar5 + 0xd;
  iVar6 = iVar6 + 1;
  goto LAB_80307e1c;
}

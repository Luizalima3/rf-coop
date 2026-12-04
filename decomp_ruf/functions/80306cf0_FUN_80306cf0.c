// ===== 80306cf0 FUN_80306cf0 =====

void FUN_80306cf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  int local_28 [10];
  
  iVar1 = FUN_80255a0c();
  do {
    while( true ) {
      FUN_8022cb74((int *)(iVar1 + 800),local_28,1);
      if (local_28[0] != 1) break;
      FUN_8022d56c((int *)(iVar1 + 0x354));
      puVar3 = *(undefined4 **)(iVar1 + 0x37c);
      while (puVar3 != (undefined4 *)(iVar1 + 0x37c)) {
        puVar6 = (undefined4 *)*puVar3;
        (**(code **)(puVar3[2] + 0xc))();
        puVar3 = puVar6;
      }
      iVar2 = FUN_802302b4();
      FUN_802f46b8();
      FUN_802f4cc0();
      puVar3 = FUN_802f08cc();
      FUN_802f0ae8((int)puVar3);
      puVar3 = *(undefined4 **)(iVar1 + 0x388);
      while (puVar3 != (undefined4 *)(iVar1 + 0x388)) {
        puVar6 = (undefined4 *)*puVar3;
        (**(code **)(puVar3[2] + 0xc))();
        puVar3 = puVar6;
      }
      puVar3 = FUN_802f74ec();
      uVar7 = FUN_802f7668((int)puVar3);
      FUN_8030e918();
      puVar4 = FUN_8030de70();
      FUN_8030e26c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar4);
      iVar5 = FUN_802302b4();
      *(int *)(iVar1 + 0x390) = iVar5 - iVar2;
      puVar3 = *(undefined4 **)(iVar1 + 0x37c);
      while (puVar3 != (undefined4 *)(iVar1 + 0x37c)) {
        puVar6 = (undefined4 *)*puVar3;
        (**(code **)(puVar3[2] + 0x10))();
        puVar3 = puVar6;
      }
      FUN_8022d648((int *)(iVar1 + 0x354));
    }
  } while (local_28[0] != 2);
  puVar3 = *(undefined4 **)(iVar1 + 0x388);
  while (puVar3 != (undefined4 *)(iVar1 + 0x388)) {
    puVar6 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0x14))();
    puVar3 = puVar6;
  }
  FUN_80255a58();
  return;
}

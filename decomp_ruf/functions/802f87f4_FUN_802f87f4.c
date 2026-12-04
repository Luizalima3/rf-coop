// ===== 802f87f4 FUN_802f87f4 =====

void FUN_802f87f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  int extraout_r4;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_802559f4();
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  FUN_8022c2b0();
  if (DAT_80571d98 == '\0') {
    DAT_805483e4 = 0;
    DAT_805483e8 = &DAT_805483e8;
    DAT_805483ec = &DAT_805483e8;
    FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
    DAT_80571d98 = '\x01';
  }
  FUN_8022c2d8();
  puVar3 = DAT_805483e8;
  while( true ) {
    FUN_8022c2b0();
    if (DAT_80571d98 == '\0') {
      DAT_805483e4 = 0;
      DAT_805483e8 = &DAT_805483e8;
      DAT_805483ec = &DAT_805483e8;
      FUN_802551b8(&DAT_805483e4,FUN_802f8628,(undefined4 *)&DAT_805483d8);
      DAT_80571d98 = '\x01';
    }
    FUN_8022c2d8();
    if ((undefined4 **)puVar3 == &DAT_805483e8) break;
    puVar2 = (undefined4 *)*puVar3;
    (**(code **)(puVar3[2] + 0x10))(puVar3,extraout_r4,extraout_r4 + param_3);
    puVar3 = puVar2;
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  FUN_80255a40();
  return;
}

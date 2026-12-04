// ===== 80244e78 FUN_80244e78 =====

void FUN_80244e78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *local_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  
  DAT_80571890 = 0;
  puVar1 = &DAT_804e9fe0;
  DAT_8057188c = 0;
  DAT_80571878 = 0;
  iVar2 = 0x20;
  DAT_80571868 = param_9;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80227738(0x804e9fe0,0x480);
  puVar1 = &DAT_804e9ce0;
  iVar2 = 0x18;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1 = puVar1 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80227738(0x804e9ce0,0x300);
  puVar1 = &DAT_804e9740;
  iVar2 = 0x24;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_80227738(0x804e9740,0x5a0);
  FUN_80244d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80242bc0(FUN_80244c64);
  local_18 = &DAT_804e9740;
  local_14 = &DAT_804e98a8;
  local_10 = &DAT_804e9a10;
  local_c = &DAT_804e9b78;
  DAT_8057185c = 0x12;
  DAT_80571860 = 0x12;
  DAT_80571864 = 0xb4;
  if (DAT_80571868 == 1) {
    FUN_80243fb4(&DAT_804e9ce0,&DAT_804ea2e0,&local_18);
  }
  else {
    FUN_80243fb4(&DAT_804e9ce0,&DAT_804ea160,&local_18);
  }
  DAT_80571888 = 1;
  DAT_80571884 = 0;
  if (DAT_80571868 == 1) {
    FUN_80242c04(&DAT_804e9fe0 + DAT_8057188c * 0x60,0x180);
    DAT_8057188c = DAT_8057188c + 1;
  }
  else {
    FUN_80242c04(&DAT_804e9fe0 + DAT_80571890 * 0x60,0x180);
  }
  FUN_80242c80();
  DAT_80571858 = 0;
  return;
}

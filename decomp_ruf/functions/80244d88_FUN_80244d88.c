// ===== 80244d88 FUN_80244d88 =====

void FUN_80244d88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  DAT_804ea470 = (uint)DAT_80570b74;
  DAT_804ea464 = 0;
  DAT_80571880 = 0;
  DAT_804ea46c = &DAT_8038a500;
  DAT_804ea474 = 0;
  DAT_804ea478 = &DAT_804ea4c0;
  DAT_804ea47c = 0x40;
  DAT_804ea480 = 0xcd2;
  DAT_804ea484 = DAT_80570b70;
  DAT_804ea486 = DAT_80570b72;
  DAT_804ea488 = &LAB_80244d14;
  DAT_804ea48c = FUN_80244d20;
  DAT_804ea490 = &LAB_80244d74;
  DAT_804ea494 = &DAT_80244d84;
  DAT_8057187c = 0;
  uVar2 = FUN_8022efd4((undefined4 *)&DAT_80571870);
  iVar1 = FUN_8024cc9c();
  if (iVar1 == 0) {
    FUN_8024cbdc(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8024cca4((undefined4 *)&DAT_804ea460);
  do {
  } while (DAT_80571880 == 0);
  return;
}

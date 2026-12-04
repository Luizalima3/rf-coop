// ===== 8013eee8 FUN_8013eee8 =====

void FUN_8013eee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  
  DAT_804beac0 = (uint *)&DAT_804bead8;
  DAT_804beac4 = (uint *)&DAT_804beae8;
  DAT_804beac8 = (uint *)&DAT_804beaf8;
  DAT_804beacc = (uint *)&DAT_804beb08;
  DAT_804bead0 = (uint *)&DAT_804beb18;
  piVar1 = (int *)FUN_800545e4();
  DAT_805712b0 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1
                              ,0x377,-1,0,0xffffffff);
  DAT_805712b0 = FUN_80037914(DAT_805712b0);
  uVar2 = FUN_80037988(DAT_805712b0,0);
  FUN_8013ed28(DAT_804beac0,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,1);
  FUN_8013ed28(DAT_804beac4,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,2);
  FUN_8013ed28(DAT_804beac8,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,3);
  FUN_8013ed28(DAT_804beacc,uVar2);
  uVar2 = FUN_80037988(DAT_805712b0,4);
  FUN_8013ed28(DAT_804bead0,uVar2);
  DAT_804beac0[2] = 0;
  uVar2 = DAT_804beac0[1];
  DAT_804beac4[2] = uVar2;
  uVar2 = uVar2 + DAT_804beac4[1];
  DAT_804beac8[2] = uVar2;
  uVar2 = uVar2 + DAT_804beac8[1];
  DAT_804beacc[2] = uVar2;
  uVar2 = uVar2 + DAT_804beacc[1];
  DAT_804bead0[2] = uVar2;
  DAT_805712b4 = uVar2 + DAT_804bead0[1];
  FUN_8013f04c();
  return;
}

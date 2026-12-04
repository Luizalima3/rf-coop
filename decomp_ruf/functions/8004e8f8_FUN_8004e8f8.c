// ===== 8004e8f8 FUN_8004e8f8 =====

void FUN_8004e8f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  FUN_8004b024();
  uVar1 = FUN_800497e4();
  FUN_80253644(uVar1,0xc);
  local_18 = *(undefined1 *)(param_1 + 8);
  local_17 = *(undefined1 *)(param_1 + 9);
  local_16 = *(undefined1 *)(param_1 + 10);
  local_15 = *(undefined1 *)(param_1 + 0xb);
  FUN_802535e8(0,(uint *)&local_18);
  uVar2 = FUN_80049874(param_1 + 0x18);
  uVar3 = FUN_800499e4((float *)0x0,1,4);
  FUN_802533f4(uVar1,0xf,0xe,8,0xf);
  FUN_80253434(uVar1,7,7,7,6);
  FUN_80253474(uVar1,0,0,0,1,0);
  FUN_802534cc(uVar1,0,0,0,1,0);
  FUN_80253860(uVar1,uVar3,uVar2,0xff);
  uVar1 = FUN_800497e4();
  uVar2 = FUN_80049874(param_1 + 0x58);
  uVar3 = FUN_800499e4((float *)0x0,1,4);
  FUN_802533f4(uVar1,0xf,10,8,0);
  FUN_80253434(uVar1,7,7,7,6);
  FUN_80253474(uVar1,0,0,0,1,0);
  FUN_802534cc(uVar1,0,0,0,1,0);
  FUN_80253860(uVar1,uVar3,uVar2,4);
  FUN_8004b0d0();
  return;
}

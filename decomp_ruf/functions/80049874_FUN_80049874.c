// ===== 80049874 FUN_80049874 =====

uint FUN_80049874(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_803c6243;
  DAT_803c6243 = DAT_803c6243 + 1;
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    uVar1 = FUN_80049814(*(uint **)(param_1 + 0x18));
    FUN_802524a8(param_1 + 0x20,uVar1);
  }
  FUN_80252720((uint *)(param_1 + 0x20),uVar2);
  return uVar2;
}
